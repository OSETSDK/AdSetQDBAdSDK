//
//  XAdEnumClass.h
//  AdWangMaiSDK
//
//  Created by xiang shi on 2026/6/3.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

#define TIME_INTERVAL 500 // 广告点击时间间隔，单位毫秒


/// 广告渲染状态
typedef NS_ENUM(NSInteger, AdSetQDB_AdRenderStatus) {
    AdRenderStatusInit = 0,
    AdRenderStatusFailed = 1,
    AdRenderStatusSuccess = 2
};

/// 广告实例首次加载后固定的加载模式。
typedef NS_ENUM(NSInteger, AdSetQDB_XAdLoadMode) {
    XAdLoadModeUnset = 0,  // 尚未接受加载
    XAdLoadModeNormal,     // 普通聚合加载
    XAdLoadModeS2S         // S2S Response 加载
};

/// 广告素材下载状态
typedef NS_ENUM(NSInteger, AdSetQDB_XAdMaterialDownloadState) {
    XAdMaterialDownloadStateInitial = 1,
    XAdMaterialDownloadStateSuccess = 2,
    XAdMaterialDownloadStateFailed = 3
};

/// 广告请求对象中素材下载状态字段
#define XAdMaterialDownloadStateKey @"adMaterialDownloadState"

/// 广告请求对象中素材下载错误字段
#define XAdMaterialDownloadErrorKey @"adMaterialDownloadState_error"

/// 交互类型（摇一摇 / 滑动 / 扭一扭）
typedef NS_ENUM(NSInteger, AdSetQDB_InteractiveType) {
    InteractiveTypeShake = 1,   // 摇一摇
    InteractiveTypePan = 2,     // 滑动
    InteractiveTypeTwist = 4,   // 扭一扭
};

/// H5模版广告类型
typedef NS_ENUM(NSInteger, AdSetQDB_XAdH5AdType) {
    XAdH5AdTypeUnknown = 0,       // 未知类型
    XAdH5AdTypeSplash = 1,        // 开屏广告
    XAdH5AdTypeInterstitial = 2   // 插屏广告
};

/// H5模板加载结果相对广告展示的阶段
typedef NS_ENUM(NSInteger, AdSetQDB_XAdH5TemplateLoadResultStage) {
    XAdH5TemplateLoadResultStageUnknown = 0,          // 仅作为内部初始态，不允许上报
    XAdH5TemplateLoadResultStageBeforeAdDisplay = 1,  // 广告展示前确定加载结果
    XAdH5TemplateLoadResultStageAfterAdDisplay = 2    // 广告展示后确定加载结果
};

/// 点击事件来源，用于避免H5点击再次回传H5
typedef NS_ENUM(NSInteger, AdSetQDB_XAdClickOrigin) {
    XAdClickOriginNative = 0,
    XAdClickOriginH5 = 1
};

/// 任务优先级
typedef NS_ENUM(NSInteger, AdSetQDB_XAdTaskPriority) {
    XAdTaskPriorityLow = 0,      // 低优先级：数据上报等
    XAdTaskPriorityNormal = 1,   // 普通优先级：一般异步任务等
    XAdTaskPriorityHigh = 2,     // 高优先级：配置获取  初始化等
    XAdTaskPriorityCritical = 3  // 关键优先级：广告请求，价格等
};

/// 任务类型
typedef NS_ENUM(NSInteger, AdSetQDB_XAdTaskType) {
    XAdTaskTypeNetwork = 0,       // 网络请求任务
    XAdTaskTypeAsync = 1,         // 普通异步任务
    XAdTaskTypeFile = 2,          // 文件操作任务
    XAdTaskTypeOther = 3          // 其他类型任务
};

/// 网络状态
typedef NS_ENUM(NSInteger, AdSetQDB_XAdNetworkStatus) {
    XAdNetworkStatusNotReachable = 0,
    XAdNetworkStatusReachableViaWiFi,
    XAdNetworkStatusReachableViaWWAN
};

/// 通用互动宏的取值策略；旺脉私有宏在三种模式下均保留真实值
typedef NS_ENUM(NSInteger, AdSetQDB_XAdInteractionConfigType) {
    XAdInteractionConfigTypeNormal = 0,   // 通用宏使用真实值
    XAdInteractionConfigTypeCompliance,   // 通用宏使用合规值
    XAdInteractionConfigTypeCustom        // 通用宏已由服务端替换，客户端不再二次处理
};

NS_ASSUME_NONNULL_END
