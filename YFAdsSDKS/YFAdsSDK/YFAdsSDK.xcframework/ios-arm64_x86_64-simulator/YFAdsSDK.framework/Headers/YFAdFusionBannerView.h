//
//  YFAdFusionBannerView.h
//  YFAdsSDK
//
//  Created by Erik on 2024/10/23.
//

#import <UIKit/UIKit.h>
#import <YFAdsSDK/YFAdMedia.h>

NS_ASSUME_NONNULL_BEGIN
/// 融合banner返回广告所属平台
typedef enum : NSUInteger {
    // 穿山甲
    YFAdFusionBannerPlatform_CSJ,
    // 优量汇
    YFAdFusionBannerPlatform_YLH,
    // 百度
    YFAdFusionBannerPlatform_BD,
    // 快手
    YFAdFusionBannerPlatform_KS,
    // 京东
    YFAdFusionBannerPlatform_JD,
    // 亿帆
    YFAdFusionBannerPlatform_YF,
    // Gromore
    YFAdFusionBannerPlatform_GM,
    // Tanx
    YFAdFusionBannerPlatform_Tanx,
    // GE
    YFAdFusionBannerPlatform_GE,
    // XU
    YFAdFusionBannerPlatform_XU,
    // IN
    YFAdFusionBannerPlatform_IN,
    // JC
    YFAdFusionBannerPlatform_JC,
    // NAL
    YFAdFusionBannerPlatform_NAL,
    // KY
    YFAdFusionBannerPlatform_KY,
    // KF
    YFAdFusionBannerPlatform_KF,
    // ZD
    YFAdFusionBannerPlatform_ZD,
    // IE
    YFAdFusionBannerPlatform_IE,
    // NC
    YFAdFusionBannerPlatform_NC,
    // Sigmob
    YFAdFusionBannerPlatform_DZ,
    // CA
    YFAdFusionBannerPlatform_CA,
    // AZ
    YFAdFusionBannerPlatform_AZ,
} YFAdFusionBannerPlatform;

/// 融合Banner返回的广告类型
typedef enum : NSUInteger {
    // 横幅
    YFAdFusionBannerAdType_Banner,
    // SDK模板信息流
    YFAdFusionBannerAdType_CustomNative,
    // 模板信息流
    YFAdFusionBannerAdType_Express,
    // 开发者自渲染
    YFAdFusionBannerAdType_SelfRender
} YFAdFusionBannerAdType;

@interface YFAdFusionBannerView : UIView
/// 所属联盟平台
@property (nonatomic, assign) YFAdFusionBannerPlatform platform;
/// 融合banner返回的广告类型
@property (nonatomic, assign) YFAdFusionBannerAdType adType;
/// 广告视图 adType == YFAdFusionBannerAdType_SelfRender时为空
@property (nonatomic, strong, nullable) UIView *adView;
/// 开发者自渲染素材数据，adType  != YFAdFusionBannerAdType_SelfRender为空
@property (nonatomic, strong, nullable) YFAdMedia *mediaData;
/// 请使用 isValid 校验有效性，该属性无法判断
@property (nonatomic, assign) BOOL valid;
/// 是否渲染成功（素材加载完成，图片可以显示或视频可以播放）
@property (nonatomic, assign) BOOL isReady;
/// 渲染广告；调用该方法后开始渲染广告，成功回调 fcAdFusionBannerOnAdRenderSuccess: 渲染失败回调 fcAdFusionBannerOnAdRenderFail
- (void)render;
/// 广告是否有效(广告无效时不建议再次展示，建议请求新的广告)
- (BOOL)isValid;
@end

NS_ASSUME_NONNULL_END
