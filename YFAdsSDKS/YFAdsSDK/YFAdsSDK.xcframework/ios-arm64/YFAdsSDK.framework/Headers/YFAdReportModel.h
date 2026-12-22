//
//  YFAdParameterModel.h
//  YFAdsSDK
//
//  Created by aiken on 2023/5/9.
//

#import <Foundation/Foundation.h>

#import <YFAdsSDK/NSObject+YFAdModel.h>
@class YFAdReportModel;
@class YFAdEventModel;
@class YFAdAuthModel;
//1-应用打开；2-请求(聚合向广告网络发送请求)；3-填充(聚合向广告网络发送请求)；4-展示(聚合向广告网络发送请求)；5-点击(聚合统计的广告)；6-流量请求(应用向聚合发送请求)；7-流量填充(应用向聚合发送请求)|
//2. 初始化SDK（app初始化SDK时候上报该事件）
//3. 请求（聚合SDK向ADN发送请求时上报该事件）
//4. 填充（发送请求有填充时上报该事件）
//5. 展示（展示广告时上报该事件）
//6. 点击（当用户点击广告时，上报该事件）
//7. 流量请求（APP向聚合SDK发送请求时，上报该事件）
//8. 流量填充（当聚合SDK有填充时，完成比价后上报该事件。注意：需要填写选取填充的耗时，在比价之后show之前上报该事件）

typedef NS_ENUM(NSUInteger, YFAdSDKReportEventType) {
    
    YFAdSDKReportEventTypeNone = 0,
    /// 应用打开
    YFAdSDKReportEventTypeOpen = 1,
    /// 聚合向广告网络发送请求
    YFAdSDKReportEventTypeRequest = 2,
    /// 填充
    YFAdSDKReportEventTypeFill = 3,
    /// 联盟曝光展示
    YFAdSDKReportEventTypeShow = 4,
    /// 点击
    YFAdSDKReportEventTypeClicked = 5,
    /// 流量请求
    YFAdSDKReportEventTypeFlowRequest = 6,
    /// 流量填充
    YFAdSDKReportEventTypeFlowFill = 7,
    /// 资源就位
    YFAdSDKReportEventTypeReady = 8,
    /// 失败
    YFAdSDKReportEventTypeFail = 9,
    /// 自动点击
    YFAdSDKReportEventTypeAuto = 10,
    /// 发放激励
    YFAdSDKReportEventTypeReward = 11,
    /// ECPM过滤成功
    YFAdSDKReportEventTypeECPMFilterSuccess = 12,
    /// ECPM过滤失败
    YFAdSDKReportEventTypeECPMFilterFail = 13,
    /// crash
    YFAdSDKReportEventTypeCrashUpload = 14,
    
    /// 模版关闭按钮广告
    YFAdSDKReportEventTypeCloseBTNAd = 15,
    /// 关闭广告
    YFAdSDKReportEventTypeCloseAd = 16,
    /// 媒体调用展示当前已填充广告的最优层接口，无需等待亿帆SDK执行完成整体逻辑
    YFAdSDKReportEventTypeForceReturn = 17,
    /// 媒体调用展示当前已填充广告的最优层接口，请求失败
    YFAdSDKReportEventTypeForceReturnFail = 19,
    /// 插屏轮播
    YFAdSDKReportEventTypeInterstitalCarousel = 20,
    /// 有填充但是ECPM过低被过滤
    YFAdSDKReportEventTypeLowECPMFill = 33,
    /// 填充失败
    YFAdSDKReportEventTypeFillFail = 109,
    /// 自渲染SDK展示 亿帆统计
    YFAdSDKReportEventTypeCustomSDKShow = 100,
    /// 亿帆监测的展示，以自渲染广告在手机屏幕中展示50%面积为准，同一个广告重复展示的情况只上报第一次展示
    YFAdSDKReportEventTypeExposure = 101,
    /// 亿帆权限上报
    YFAdSDKReportEventTypeAuthList = 111,
    /// 实时初始化
    YFAdSDKReportEventTypeRealTimeInit = 112,
    /// 实时流量请求
    YFAdSDKReportEventTypeRealTimeAdRequest = 116,
    /// 实时流量填充
    YFAdSDKReportEventTypeRealTimeAdFill = 117,
    /// 实时展示
    YFAdSDKReportEventTypeRealTimeAdShow = 114,
    /// 实时点击
    YFAdSDKReportEventTypeRealTimeAdClick = 115,
    /// 实时填充上报
    YFAdSDKReportEventTypeRealTimeAdFillFail = 119,
    /// app 配置同步
    YFAdSDKReportEventTypeAppRquestStart = 10001,
    YFAdSDKReportEventTypeAppRquestSuccess = 10002,
    YFAdSDKReportEventTypeAppRquestFail = 10003,
    
    /// adn sdk  初始化
    YFAdSDKReportEventTypeAdnInitStart = 10101,
    YFAdSDKReportEventTypeAdnInitSuccess = 10102,
    YFAdSDKReportEventTypeAdnInitFail = 10103,
    
    /// 媒体调用load接口
    YFAdSDKReportEventTypeAdsLoadStart = 10601,
    
    /// ads  配置同步
    YFAdSDKReportEventTypeAdsRquestStart = 10201,
    YFAdSDKReportEventTypeAdsRquestSuccess = 10202,
    YFAdSDKReportEventTypeAdsRquestFail = 10203,
    /// 使用配置缓存
    YFAdSDKReportEventTypeAdsUseConfCache = 10204,
    
    
    /// 开始获取广告缓存
    YFAdSDKReportEventTypeAdsReadConfCache = 10301,
    /// 获取广告缓存成功
    YFAdSDKReportEventTypeAdsReadConfCacheSuccess = 10302,
    /// 广告缓存为空
    YFAdSDKReportEventTypeAdsReadConfCacheFail = 10303,
    /// 广告缓存未启用
    YFAdSDKReportEventTypeAdsNoUseConfCache = 10304,
    
    /// 开始缓存ecpm截断
    YFAdSDKReportEventTypeCacheCutOffStart = 10401,
    /// 获取广告缓存成功
    YFAdSDKReportEventTypeCacheCutOffEnd = 10402,
    
    
    /// adn sdk  初始化
    YFAdSDKReportEventTypeAdnRevealInitStart = 10501,
    YFAdSDKReportEventTypeAdnRevealInitSuccess = 10502,
    YFAdSDKReportEventTypeAdnRevealInitFail = 10503,

    /// 缓存
    YFAdSDKReportEventTypeCacheStart = 10801,
    YFAdSDKReportEventTypeCacheSuccess = 10802,
    YFAdSDKReportEventTypeCacheFail = 10803,


};

/// 广告商枚举ID 1 穿山甲；2 优量汇；3 百度; 4快手;  5 亿帆;  9 京东; 11 gromore 12 adx;  14 Tanx; 15 AY;  16 XU;  17 GE
typedef NS_ENUM(NSUInteger, YFAdnType) {
    YFAdnTypeUnknow,
    YFAdnTypeCSJ       = 1,
    YFAdnTypeGDT       = 2,
    YFAdnTypeBD        = 3,
    YFAdnTypeKS        = 4,
//    YFAdnTypeYF        = 5,
    YFAdnTypeJD        = 9,
    YFAdnTypeGM        = 11,
    YFAdnTypeADX       = 12,
    YFAdnTypeTX        = 14,
    YFAdnTypeAY        = 15,
    YFAdnTypeXU        = 16,
    YFAdnTypeGE        = 17,
//    YFAdnTypeIN        = 19,
    YFAdnTypeJC        = 20,
    YFAdnTypeNAL        = 21,
    YFAdnTypeNC        = 22,
    YFAdnTypeUW        = 23,
    YFAdnTypeKY        = 24,
    YFAdnTypeKF        = 25,
    YFAdnTypeZD        = 26,
    YFAdnTypeIE        = 27,
    YFAdnTypeIN        = 28,
    YFAdnTypeDZ        = 30,
    YFAdnTypeYFUW      = 101,
    YFAdnTypeYFZD      = 102,
    YFAdnTypeYFNAL     = 103,
    YFAdnTypeYFNCA     = 104,
    YFAdnTypeYFNAZ     = 105

};

/// 穿山甲悬浮红包位置
typedef NS_ENUM(NSUInteger, YFMallIconAdPostion) {
    YFMallIconAdPostionTopLeft       = 1,
    YFMallIconAdPostionBottomLeft    = 2,
    YFMallIconAdPostionTopRight      = 3,
    YFMallIconAdPostionBottomRight   = 4,
};


/// 关联顶推请求时机
typedef NS_ENUM(NSUInteger, TopPushRequestTime) {
    /// 关联广告请求时
    TopPushRequestTimeAtLoad = 1,
    /// 关联广告展示时
    TopPushRequestTimeAtShow = 2
};

/// 关联顶推展示时机
typedef NS_ENUM(NSUInteger, TopPushShowTime) {
    /// 请求成功后
    TopPushShowTimeAfterSucceed = 1,
    /// 关联广告展示后
    TopPushShowTimeAfterShow = 2,
    /// 关联广告关闭后
    TopPushShowTimeAfterClose = 3
};

/// 关联商城请求时机
typedef NS_ENUM(NSUInteger, MallRequestTime) {
    /// 关联广告请求时
    MallRequestTimeAtLoad = 1,
    /// 关联广告展示时
    MallRequestTimeAtShow = 2
};
/// 关联商城展示时机
typedef NS_ENUM(NSUInteger, MallShowTime) {
    /// 关联广告关闭时
    MallShowTimeAtClose = 1,
};

/// 关联商城展示时机
typedef NS_ENUM(NSUInteger, GMPriceFunction) {
    /// gromore价格
    GMPriceFunctionDefault = 0,
    GMPriceFunctionWhitelist = 1,
};

NS_ASSUME_NONNULL_BEGIN

@interface YFAdReportModel : NSObject
/// 应用ID
@property (nonatomic, copy) NSString *appID;
/// 应用版本
@property (nonatomic, copy) NSString *appVer;
/// 激活时间
@property (nonatomic, assign) NSInteger at;
/// 应用buldle名称
@property (nonatomic, copy) NSString *buldle;
/// 设备ID
@property (nonatomic, copy) NSString *devID;
/// 设备类型，0表示安卓，1表示IPhone
@property (nonatomic, assign) NSInteger devType;
/// 事件
@property (nonatomic, copy) NSArray<YFAdEventModel *> *events;
/// idfa状态  是 1  否 0
@property (nonatomic, assign) NSInteger idfa;
/// sdk版本
@property (nonatomic, copy) NSString *sdkVer;
/// idfa
@property (nonatomic, copy) NSString * ia;
/// 品牌
@property (nonatomic, copy) NSString * db;
/// 设备型号
@property (nonatomic, copy) NSString * dm;
/// 拓展字段
@property (nonatomic, copy) NSDictionary *ex;
/// 拓展字段2
@property (nonatomic, copy) NSDictionary *ud;
@end

/// ADX 智能摇扭灵敏度规则。
@interface YFAdDynamicSensitivityRule : NSObject
/// ECPM 门槛，单位：分。
@property (nonatomic, assign) NSInteger e;
/// 扭一扭角度阈值，单位：度；大于 0 生效，否则使用 SDK 默认 35。
@property (nonatomic, assign) float agf;
/// 摇一摇加速度阈值，单位：m/s²；大于 0 生效，否则使用 SDK 默认 15。
@property (nonatomic, assign) float accf;
/// 摇一摇/扭一扭操作时长，单位：毫秒；默认 0，不限制时长，负值按 0 处理。
@property (nonatomic, assign) NSInteger ot;
@end


@interface YFAdSubAdDelayRange : NSObject<NSCopying>
@property (nonatomic, assign, readonly) NSInteger minimumMilliseconds;
@property (nonatomic, assign, readonly) NSInteger maximumMilliseconds;
/// 只接受 "非负整数-非负整数"；缺失、越界、逆序或非法值返回 nil。
+ (nullable instancetype)rangeWithString:(nullable NSString *)value;
/// 从字符串区间均匀随机取值，包含两端；非法或缺失区间返回 nil，"0-0" 返回 @0。
+ (nullable NSNumber *)randomMillisecondsWithString:(nullable NSString *)value;
/// 在当前闭区间均匀随机取整数毫秒数；不缓存结果，每次调用独立采样。
- (NSInteger)randomMilliseconds;
- (instancetype)init NS_UNAVAILABLE;
+ (instancetype)new NS_UNAVAILABLE;
@end

/// sac / subAdConfig：只解析配置，不定义计时起点，也不自动触发广告行为。
@interface YFAdSubAdConfig : NSObject<NSCopying>
/// 展示时机区间原文，单位：毫秒。
@property (nonatomic, copy, nullable) NSString *s;
/// 点击相关区间原文，单位：毫秒；不代表自动点击指令。
@property (nonatomic, copy, nullable) NSString *c;
/// 销毁时机区间原文，单位：毫秒。
@property (nonatomic, copy, nullable) NSString *d;
@property (nonatomic, strong, readonly, nullable) YFAdSubAdDelayRange *displayDelayRange;
@property (nonatomic, strong, readonly, nullable) YFAdSubAdDelayRange *clickDelayRange;
@property (nonatomic, strong, readonly, nullable) YFAdSubAdDelayRange *destroyDelayRange;
@end

@interface YFAdEventModel : NSObject<NSCopying>

/// 广告位ID
@property (nonatomic, copy) NSString *adID;
/// 广告商广告位ID
@property (nonatomic, copy) NSString *adnAdID;
/// 广告商appID
@property (nonatomic, copy) NSString *adnAppID;
/// 广告商appID
@property (nonatomic, copy) NSString *adnAppKey;

@property (nonatomic, copy) NSString *appSecret;

@property (nonatomic, copy) NSString *appToken;

/// 广告商枚举ID 1 穿山甲；2 优量汇；3 百度; 4快手;  5 亿帆;  9 京东; 11 gromore 12 adx;  14 Tanx;
@property (nonatomic, assign) YFAdnType adnID;
/// 广告商名称
@property (nonatomic, copy) NSString *adnName;
/// 广告类型
/// 1 开屏广告;2 信息流广告;3 插屏广告;4 banner横幅广告;5 draw视频信息流广告;6 全屏视频广告;7 激励视频广告
@property (nonatomic, assign) NSInteger aType;
/// 广告位类型
/// 1 开屏广告;2 信息流广告;3 插屏广告;4 banner横幅广告;5 draw视频信息流广告;6 全屏视频广告;7 激励视频广告 10顶推广告
@property (nonatomic, assign) NSInteger pt;
/// 底价
@property (nonatomic, assign) NSInteger ecpm;
/// 事件ID
@property (nonatomic, copy) NSString *eID;
//1-应用打开；2-请求(聚合向广告网络发送请求)；3-填充(聚合向广告网络发送请求)；4-展示(聚合向广告网络发送请求)；5-点击(聚合统计的广告)；6-流量请求(应用向聚合发送请求)；7-流量填充(应用向聚合发送请求)|
/// 事件类型
@property (nonatomic, assign)YFAdSDKReportEventType eType;

@property (nonatomic, copy) NSDictionary *od;
///
@property (nonatomic, copy) NSString * abID;
/// group ID
@property (nonatomic, copy) NSString *gID;
/// 是否bidding
@property (nonatomic, assign) NSInteger isBid;
/// layer ID
@property (nonatomic, copy) NSString *lID;
/// section ID
@property (nonatomic, copy) NSString *sID;
/// 事件触发时间
@property (nonatomic, assign) NSInteger t;
/// 总瀑布流耗时
@property (nonatomic, assign) double tCost;
/// 流量请求时间
@property (nonatomic, assign) double frt;
/// 流量填充时间
@property (nonatomic, assign) double fft;
/// 单层请求时间
@property (nonatomic, assign) double st;
/// 单层填充时间
@property (nonatomic, assign) double et;
/// 激活时间
@property (nonatomic, assign) double at;

/// 进入后台开始时间
@property (nonatomic, assign) double bst;
/// 进入后台结束时间
@property (nonatomic, assign) double bet;

/// 超时时间
@property (nonatomic, assign) NSInteger timeout;
/// 标识
@property (nonatomic, assign) NSInteger index;
/// 展示模版 自渲染可用
@property (nonatomic, copy) NSString * tpid;
/// 请求ID
@property (nonatomic, copy) NSString * rID;
/// 模版ID 1模板渲染  2自渲染banner、3信息流
@property (nonatomic, assign) NSInteger renderID;

@property (nonatomic, copy) NSString *sdkVer;


/// skipBtnStyle 跳过按钮样式
/*
1：联盟默认按钮
2：亿帆胶囊按钮
 */
@property (nonatomic, assign) NSInteger sbs;

/// 关闭按钮尺寸
/*
 1、最小
 2、小
 3、标准
 4、大
 5、最大
 */
@property (nonatomic, assign) NSInteger cbs;
/// 点击热区   1: 全屏可点   2: 仅按钮 3: 文案区域可点 4: 75%可点   5: 50%可点   6: 25%可点
@property (nonatomic, assign) NSInteger cha;
/// 返回物料数量
@property (nonatomic, assign) NSInteger rmc;
/// 视频静音  1静音 0否
@property (nonatomic, assign) NSInteger vm;
/// 跳转后关闭广告 1关闭广告  0是不关闭
@property (nonatomic, assign) NSInteger jc;
/// 模板尺寸
@property (nonatomic, assign) NSInteger ts;
/// 关闭按钮位置。根据布局需求实现其中几种，剩余的默认即可
//1: 左上角
//2: 右上角
//3: 底部
//4: 素材左上角
//5: 素材右上角
//6: 左下角
//7: 右下角
//8：中上
//9：中下
@property (nonatomic, assign) NSInteger cbp;

/// 按钮样式  1：常规样式  2：通底大面积样式
@property (nonatomic, assign) NSInteger bs;
/// 关闭按钮出现时间
@property (nonatomic, assign) NSInteger cbst;
/// 物理键返回(安卓)
@property (nonatomic, assign) NSInteger pkb;
// 互动样式
/*
 0: 无互动按钮
 1: 点击跳转(手指)
 2: 摇一摇
 3: 点击+摇一摇
 4: 扭一扭
 5: 点击+扭一扭
 6: 滑动跳转
 7: 点击跳转(无手指)
 8：点击+滑动
 9：点击(有手指)
 */
@property (nonatomic, assign) NSInteger is;
/// 点停跳转：仅为 2 时关闭。
@property (nonatomic, assign) NSInteger csj;

/// 仅摇一次 0： 否 ，1： 是
@property (nonatomic, assign) NSInteger tc;

///  重设交互为点击
@property (nonatomic) BOOL resetIsToClick;
/// 是否 自动跳转 0关闭 1是开启
@property (nonatomic, assign) NSInteger ac;
/// 平台错误码。上报一次事件后，会被置空，下次需要重新设置
@property (nonatomic, copy) NSString *cd;

/// 1;单向跳转
/// 2: 双向跳转
@property (nonatomic, assign) NSInteger isd;

/// 摇一摇加速度配置，单位：m/s²；解析时仅 > 0 覆盖 SDK 默认 15。
@property (nonatomic, assign) float accf;
/// 扭一扭角度配置，单位：度；解析时仅 > 0 覆盖 SDK 默认 35。
@property (nonatomic, assign) float agf;
/// 摇一摇/扭一扭操作时长，单位：毫秒；默认 0，支持显式配置 0。
@property (nonatomic, assign) NSInteger ot;
/// ADX 智能摇扭灵敏度开关，1：开启，0：关闭。
@property (nonatomic, assign) NSInteger dss;
/// ADX 智能摇扭灵敏度规则。
@property (nonatomic, copy, nullable) NSArray<YFAdDynamicSensitivityRule *> *dsr;

@property (nonatomic, assign) NSInteger mn;

@property (nonatomic, copy, nullable) YFAdSubAdConfig *sac;
- (NSInteger)yf_resolvedAdxMaterialNumber;

/// 根据当前 ECPM 和智能灵敏度规则解析后的摇一摇加速度；未配置或 <= 0 时返回 15 m/s²。
- (float)yf_resolvedMotionAcceleration;
/// 根据当前 ECPM 和智能灵敏度规则解析后的扭一扭角度；未配置或 <= 0 时返回 35 度。
- (float)yf_resolvedMotionAngle;
/// 根据当前 ECPM 和智能灵敏度规则解析后的操作时长（毫秒）；默认 0，允许显式配置 0。
- (NSInteger)yf_resolvedMotionDuration;

//新增字段istvp 描述 0~100
//1 = 100%
@property (nonatomic, assign) float istvp;

/// 设备型号
@property (nonatomic, copy) NSString * dm;

/// 设备类型
@property (nonatomic, assign) NSInteger dt;

/// 额外信息。上报一次事件后，会被置空，下次需要重新设置
@property (nonatomic, nullable ,copy) NSString *msg;

/// 融合Banner广告源比例尺寸，值：宽*高
@property (nonatomic, copy) NSString *ss;
/// 1 hidden
@property (nonatomic, assign) BOOL haal;
@property (nonatomic, assign) YFAdnType sal;
/// 快手滑动跳转
@property (nonatomic, assign) BOOL sj;
// 落地页兜底唤起
@property (nonatomic, assign) BOOL lpaa;
// 京东优惠券
@property (nonatomic, assign) NSInteger sjdc;
/// 文案替换开关
@property (nonatomic, assign) BOOL rcs;
@property (nonatomic, copy) NSString *rt;
@property (nonatomic, copy) NSString *rc;

@property (nonatomic, assign) NSInteger bannerCarouselInterval;
// 倒计时结束自动关闭 1：是 0：否
@property (nonatomic, assign) NSInteger oac;
// 倒计时时间 插屏自渲染 5-30秒，开屏 3-5秒
@property (nonatomic, assign) NSInteger oat;

// 展示点击按钮 1：展示 0：不展示
@property (nonatomic, assign) NSInteger sb;

// open sdk appid
@property (nonatomic, copy) NSString *wxAppID;

@property (nonatomic, copy) NSString *universalLink;

@property (nonatomic, assign) BOOL isValid;
// 展示开始时间
@property (nonatomic, assign) double cst;
// 展示结束时间
@property (nonatomic, assign) double cet;
// 动画效果:[ae](0:无动画; 1:上下浮动*3;)
@property (nonatomic, assign) NSInteger ae;
// 启用倒计时关闭  0:否 1:是
@property (nonatomic, assign) NSInteger ecbc;
// 关闭按钮延迟生效 ms
@property (nonatomic, assign) NSInteger cbde;

/// INT_V_2 / INT_V_3 点击非广告区域关闭：仅 1 开启，默认关闭。
@property (nonatomic, assign) NSInteger coce;
// 亿帆关闭按钮[新增]:cbm(0不使用，1倒计时关闭，2手动关闭)
@property (nonatomic, assign) NSInteger cbm;
// 缓存
@property (nonatomic, assign) NSInteger cacheTimeout;
/// 激励视频点击5s样式是否开启 0关闭 1开启
@property (nonatomic, assign) NSInteger cte;
///
@property (nonatomic, copy) NSArray<NSString *> *wURL;
/// 同一次请求使用相同ua
@property(nonatomic, copy) NSString *ua;
///是否已经记录过本地请求限制，主要用于过滤信息流等存在多次曝光的广告
@property (nonatomic) BOOL reqLimitRecorded;

/// 穿山甲商城页配置
/// 自定义文案
@property (nonatomic, copy) NSString *cc;
/// 自定义文案展示时长
@property (nonatomic, assign) NSInteger ccst;
/// 悬浮icon初始位置
@property (nonatomic, assign) YFMallIconAdPostion ip;
/// 商城页SH3图片地址
@property (nonatomic, copy) NSString *si;
/// 商城页图片地址
@property (nonatomic, copy) NSString *lupu;
/// 开屏关联商城id
@property (nonatomic, copy) NSString *shAdId;
// 关联商城请求时机
@property (nonatomic, assign) MallRequestTime shr;
// 关联商城展示时机
@property (nonatomic, assign) MallShowTime shs;
// 关联商城展示延迟
@property (nonatomic, assign) NSInteger sht;

/// 激励视频服务端验证 0关闭 1开启
@property (nonatomic, assign) NSInteger sv;
/// 关联顶推配置
/// 关联顶推广告配置接口
@property (nonatomic, copy) NSString *tpAdId;
/// 关联顶推请求时机
@property (nonatomic, assign) TopPushRequestTime dtr;
/// 关联顶推展示时机
@property (nonatomic, assign) TopPushShowTime dts;
/// 关联顶推展示延时时间
@property (nonatomic, assign) NSInteger dtt;
/// 顶推展示方向 1、顶部 2、底部
@property (nonatomic, assign) NSInteger dtsp;
/// 展示应用icon 1：展示 0：不展示
@property (nonatomic, assign) NSInteger sai;
/// 按钮文案 点 + 滑
@property (nonatomic, copy) NSString *sc;

@property (nonatomic, assign) GMPriceFunction gmpf;

@property (nonatomic, assign) NSInteger hcb;

@end
NS_ASSUME_NONNULL_END
