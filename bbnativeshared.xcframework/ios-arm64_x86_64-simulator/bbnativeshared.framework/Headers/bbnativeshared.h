#import <Foundation/NSArray.h>
#import <Foundation/NSDictionary.h>
#import <Foundation/NSError.h>
#import <Foundation/NSObject.h>
#import <Foundation/NSSet.h>
#import <Foundation/NSString.h>
#import <Foundation/NSValue.h>

@class BbnativesharedAction, BbnativesharedActionCompanion, BbnativesharedAdMacroHelperCompanion, BbnativesharedAdSchedulingControllerCompanion, BbnativesharedAdSchedulingData, BbnativesharedAdSchedulingDataCompanion, BbnativesharedAdUnit, BbnativesharedAdUnitCompanion, BbnativesharedAdobeTagLoggerCompanion, BbnativesharedApiMethod, BbnativesharedApiProperty, BbnativesharedAppConfig, BbnativesharedAppConfigCompanion, BbnativesharedAudiotrack, BbnativesharedAudiotrackCompanion, BbnativesharedAutoPlayNextTimerCompanion, BbnativesharedBBModel, BbnativesharedBlueBillywigLoggerCompanion, BbnativesharedBuildVersion, BbnativesharedCapabilitiesCompanion, BbnativesharedChapter, BbnativesharedChapterCompanion, BbnativesharedCondition, BbnativesharedConditionCompanion, BbnativesharedContentAuth, BbnativesharedContentAuthCompanion, BbnativesharedContentAuthHolder, BbnativesharedContentItem, BbnativesharedContentItemCompanion, BbnativesharedContentItemFactoryCompanion, BbnativesharedContentLoaderCompanion, BbnativesharedContextFrame, BbnativesharedCustomField, BbnativesharedCustomFieldCompanion, BbnativesharedCustomFields, BbnativesharedCustomFieldsCompanion, BbnativesharedDates, BbnativesharedDatesCompanion, BbnativesharedEmbedControllerCompanion, BbnativesharedEmbedData, BbnativesharedEmbedDataCompanion, BbnativesharedEmbedObject, BbnativesharedEmbedObjectCompanion, BbnativesharedEventHandler, BbnativesharedEventHandlerCompanion, BbnativesharedEventName, BbnativesharedFitMode, BbnativesharedFontAsset, BbnativesharedFontAssetCompanion, BbnativesharedFontClip, BbnativesharedFontClipCompanion, BbnativesharedFontFace, BbnativesharedFontFile, BbnativesharedFontFileEntry, BbnativesharedFontResolution, BbnativesharedFontResolutionLoaded, BbnativesharedFontResolutionSystem, BbnativesharedFontResolutionUnavailable, BbnativesharedFontResolutionUnusable, BbnativesharedFontResolverCompanion, BbnativesharedFontRole, BbnativesharedFontSpec, BbnativesharedFontSpecClip, BbnativesharedFontSpecCompanion, BbnativesharedFontSpecNamed, BbnativesharedFontSpecNone, BbnativesharedGA4TagLoggerCompanion, BbnativesharedGTMTagLoggerCompanion, BbnativesharedHighlight, BbnativesharedHighlightCompanion, BbnativesharedInstantFactoryCompanion, BbnativesharedKotlinAbstractCoroutineContextElement, BbnativesharedKotlinAbstractCoroutineContextKey<B, E>, BbnativesharedKotlinArray<T>, BbnativesharedKotlinByteArray, BbnativesharedKotlinByteIterator, BbnativesharedKotlinEnum<E>, BbnativesharedKotlinEnumCompanion, BbnativesharedKotlinException, BbnativesharedKotlinIllegalStateException, BbnativesharedKotlinInstant, BbnativesharedKotlinInstantCompanion, BbnativesharedKotlinNothing, BbnativesharedKotlinRuntimeException, BbnativesharedKotlinThrowable, BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher, BbnativesharedKotlinx_coroutines_coreCoroutineDispatcherKey, BbnativesharedKotlinx_serialization_coreSerialKind, BbnativesharedKotlinx_serialization_coreSerializersModule, BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode, BbnativesharedKotlinx_serialization_jsonJson, BbnativesharedKotlinx_serialization_jsonJsonConfiguration, BbnativesharedKotlinx_serialization_jsonJsonDefault, BbnativesharedKotlinx_serialization_jsonJsonElement, BbnativesharedKotlinx_serialization_jsonJsonElementCompanion, BbnativesharedLanguage, BbnativesharedLanguages, BbnativesharedLanguagesCompanion, BbnativesharedLineItem_, BbnativesharedLineItem_Companion, BbnativesharedLogger, BbnativesharedMasterController, BbnativesharedMasterControllerCompanion, BbnativesharedMatomoLoggerVariant, BbnativesharedMatomoTagLoggerCompanion, BbnativesharedMediaAsset, BbnativesharedMediaAssetCompanion, BbnativesharedMediaClip, BbnativesharedMediaClipCompanion, BbnativesharedMediaClipList, BbnativesharedMediaClipListCompanion, BbnativesharedMsasController, BbnativesharedMsasControllerCompanion, BbnativesharedOverlayFontsScript, BbnativesharedParameter, BbnativesharedParameterCompanion, BbnativesharedPhase, BbnativesharedPlatformCompanion, BbnativesharedPlayer, BbnativesharedPlayerCompanion, BbnativesharedPlayerSettings, BbnativesharedPlayerSettingsCompanion, BbnativesharedPlayout, BbnativesharedPlayoutCompanion, BbnativesharedPosType, BbnativesharedProcedure, BbnativesharedProcedureCompanion, BbnativesharedProgramController, BbnativesharedProgramControllerCompanion, BbnativesharedProject, BbnativesharedProjectCompanion, BbnativesharedPublication, BbnativesharedPublicationCompanion, BbnativesharedQuality, BbnativesharedRelatedItemsHelperCompanion, BbnativesharedRequestParams, BbnativesharedRequestParamsCompanion, BbnativesharedShortsEngineCompanion, BbnativesharedShortsFontFields, BbnativesharedSoftEmbargoTimerCompanion, BbnativesharedState, BbnativesharedStep, BbnativesharedStepCompanion, BbnativesharedSubtitle, BbnativesharedSubtitleCompanion, BbnativesharedThumbnail, BbnativesharedThumbnailCompanion, BbnativesharedTimeline, BbnativesharedTimelineCompanion, BbnativesharedTrackerWebSessionCompanion, BbnativesharedTypedObject, BbnativesharedTypedObjectCompanion, BbnativesharedVersioningData, BbnativesharedVersioningDataCompanion, BbnativesharedVideoTrack, BbnativesharedVideoTrackCompanion;

@protocol BbnativesharedAdControllerInterface, BbnativesharedContentItemInterface, BbnativesharedEventBusInterface, BbnativesharedEventListenerInterface, BbnativesharedFontFileStoreInterface, BbnativesharedKotlinAnnotation, BbnativesharedKotlinComparable, BbnativesharedKotlinContinuation, BbnativesharedKotlinContinuationInterceptor, BbnativesharedKotlinCoroutineContext, BbnativesharedKotlinCoroutineContextElement, BbnativesharedKotlinCoroutineContextKey, BbnativesharedKotlinIterator, BbnativesharedKotlinKAnnotatedElement, BbnativesharedKotlinKClass, BbnativesharedKotlinKClassifier, BbnativesharedKotlinKDeclarationContainer, BbnativesharedKotlinTimeMark, BbnativesharedKotlinTimeSource, BbnativesharedKotlinx_coroutines_coreCoroutineScope, BbnativesharedKotlinx_coroutines_coreFlow, BbnativesharedKotlinx_coroutines_coreFlowCollector, BbnativesharedKotlinx_coroutines_coreMutableSharedFlow, BbnativesharedKotlinx_coroutines_coreMutableStateFlow, BbnativesharedKotlinx_coroutines_coreRunnable, BbnativesharedKotlinx_coroutines_coreSharedFlow, BbnativesharedKotlinx_coroutines_coreStateFlow, BbnativesharedKotlinx_serialization_coreCompositeDecoder, BbnativesharedKotlinx_serialization_coreCompositeEncoder, BbnativesharedKotlinx_serialization_coreDecoder, BbnativesharedKotlinx_serialization_coreDeserializationStrategy, BbnativesharedKotlinx_serialization_coreEncoder, BbnativesharedKotlinx_serialization_coreKSerializer, BbnativesharedKotlinx_serialization_coreSerialDescriptor, BbnativesharedKotlinx_serialization_coreSerialFormat, BbnativesharedKotlinx_serialization_coreSerializationStrategy, BbnativesharedKotlinx_serialization_coreSerializersModuleCollector, BbnativesharedKotlinx_serialization_coreStringFormat, BbnativesharedKotlinx_serialization_jsonJsonNamingStrategy, BbnativesharedMediaControllerInterface, BbnativesharedNetworkInterface, BbnativesharedPosterControllerInterface, BbnativesharedTrackerWebViewInterface;

NS_ASSUME_NONNULL_BEGIN
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunknown-warning-option"
#pragma clang diagnostic ignored "-Wincompatible-property-type"
#pragma clang diagnostic ignored "-Wnullability"

#pragma push_macro("_Nullable_result")
#if !__has_feature(nullability_nullable_result)
#undef _Nullable_result
#define _Nullable_result _Nullable
#endif

__attribute__((swift_name("KotlinBase")))
@interface BbnativesharedBase : NSObject
- (instancetype)init __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (void)initialize __attribute__((objc_requires_super));
@end

@interface BbnativesharedBase (BbnativesharedBaseCopying) <NSCopying>
@end

__attribute__((swift_name("KotlinMutableSet")))
@interface BbnativesharedMutableSet<ObjectType> : NSMutableSet<ObjectType>
@end

__attribute__((swift_name("KotlinMutableDictionary")))
@interface BbnativesharedMutableDictionary<KeyType, ObjectType> : NSMutableDictionary<KeyType, ObjectType>
@end

@interface NSError (NSErrorBbnativesharedKotlinException)
@property (readonly) id _Nullable kotlinException;
@end

__attribute__((swift_name("KotlinNumber")))
@interface BbnativesharedNumber : NSNumber
- (instancetype)initWithChar:(char)value __attribute__((unavailable));
- (instancetype)initWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
- (instancetype)initWithShort:(short)value __attribute__((unavailable));
- (instancetype)initWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
- (instancetype)initWithInt:(int)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
- (instancetype)initWithLong:(long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
- (instancetype)initWithLongLong:(long long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
- (instancetype)initWithFloat:(float)value __attribute__((unavailable));
- (instancetype)initWithDouble:(double)value __attribute__((unavailable));
- (instancetype)initWithBool:(BOOL)value __attribute__((unavailable));
- (instancetype)initWithInteger:(NSInteger)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
+ (instancetype)numberWithChar:(char)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
+ (instancetype)numberWithShort:(short)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
+ (instancetype)numberWithInt:(int)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
+ (instancetype)numberWithLong:(long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
+ (instancetype)numberWithLongLong:(long long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
+ (instancetype)numberWithFloat:(float)value __attribute__((unavailable));
+ (instancetype)numberWithDouble:(double)value __attribute__((unavailable));
+ (instancetype)numberWithBool:(BOOL)value __attribute__((unavailable));
+ (instancetype)numberWithInteger:(NSInteger)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
@end

__attribute__((swift_name("KotlinByte")))
@interface BbnativesharedByte : BbnativesharedNumber
- (instancetype)initWithChar:(char)value;
+ (instancetype)numberWithChar:(char)value;
@end

__attribute__((swift_name("KotlinUByte")))
@interface BbnativesharedUByte : BbnativesharedNumber
- (instancetype)initWithUnsignedChar:(unsigned char)value;
+ (instancetype)numberWithUnsignedChar:(unsigned char)value;
@end

__attribute__((swift_name("KotlinShort")))
@interface BbnativesharedShort : BbnativesharedNumber
- (instancetype)initWithShort:(short)value;
+ (instancetype)numberWithShort:(short)value;
@end

__attribute__((swift_name("KotlinUShort")))
@interface BbnativesharedUShort : BbnativesharedNumber
- (instancetype)initWithUnsignedShort:(unsigned short)value;
+ (instancetype)numberWithUnsignedShort:(unsigned short)value;
@end

__attribute__((swift_name("KotlinInt")))
@interface BbnativesharedInt : BbnativesharedNumber
- (instancetype)initWithInt:(int)value;
+ (instancetype)numberWithInt:(int)value;
@end

__attribute__((swift_name("KotlinUInt")))
@interface BbnativesharedUInt : BbnativesharedNumber
- (instancetype)initWithUnsignedInt:(unsigned int)value;
+ (instancetype)numberWithUnsignedInt:(unsigned int)value;
@end

__attribute__((swift_name("KotlinLong")))
@interface BbnativesharedLong : BbnativesharedNumber
- (instancetype)initWithLongLong:(long long)value;
+ (instancetype)numberWithLongLong:(long long)value;
@end

__attribute__((swift_name("KotlinULong")))
@interface BbnativesharedULong : BbnativesharedNumber
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value;
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value;
@end

__attribute__((swift_name("KotlinFloat")))
@interface BbnativesharedFloat : BbnativesharedNumber
- (instancetype)initWithFloat:(float)value;
+ (instancetype)numberWithFloat:(float)value;
@end

__attribute__((swift_name("KotlinDouble")))
@interface BbnativesharedDouble : BbnativesharedNumber
- (instancetype)initWithDouble:(double)value;
+ (instancetype)numberWithDouble:(double)value;
@end

__attribute__((swift_name("KotlinBoolean")))
@interface BbnativesharedBoolean : BbnativesharedNumber
- (instancetype)initWithBool:(BOOL)value;
+ (instancetype)numberWithBool:(BOOL)value;
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdMacroHelper")))
@interface BbnativesharedAdMacroHelper : BbnativesharedBase

/**
 * @suppress
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * @suppress
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) BbnativesharedAdMacroHelperCompanion *companion __attribute__((swift_name("companion")));

/**
 * Resolve a bracket macro to its value
 *
 * @param {string} macro - the macro, including leading and trailing brackets
 * @return {string|Object} the resolved value, which might be an empty string, or NULL
 * @suppress
 */
- (NSString * _Nullable)resolveBracketMacroMacro:(NSString *)macro __attribute__((swift_name("resolveBracketMacro(macro:)")));
- (NSString * _Nullable)resolveMacroMacro:(NSString *)macro __attribute__((swift_name("resolveMacro(macro:)")));

/**
 * Resolve a percent macro to its value
 *
 * @param {String} macro - the macro, including leading and trailing %% markers
 * @return {String} the resolved value, which might be an empty string, or NULL
 * @suppress
 */
- (NSString * _Nullable)resolvePercentMacroMacro:(NSString *)macro __attribute__((swift_name("resolvePercentMacro(macro:)")));
- (void)updateSettingsSettings:(NSDictionary<NSString *, id> *)settings __attribute__((swift_name("updateSettings(settings:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdMacroHelper.Companion")))
@interface BbnativesharedAdMacroHelperCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAdMacroHelperCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("EventListenerInterface")))
@protocol BbnativesharedEventListenerInterface
@required
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreCoroutineScope")))
@protocol BbnativesharedKotlinx_coroutines_coreCoroutineScope
@required
@property (readonly) id<BbnativesharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@end


/**
 * AutoPlayNextTimer to automatically go to the next video in the list
 *
 * This class has no useful logic; it's just a documentation example.
 *
 * @suppress
 *
 * @param EventBusInterface? I need it
 * @param ProgramController? I need it
 * @property name the name of this group.
 * @constructor Creates an empty group.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AutoPlayNextTimer")))
@interface BbnativesharedAutoPlayNextTimer : BbnativesharedBase <BbnativesharedEventListenerInterface, BbnativesharedKotlinx_coroutines_coreCoroutineScope>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus pc:(BbnativesharedProgramController * _Nullable)pc __attribute__((swift_name("init(eventBus:pc:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedAutoPlayNextTimerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)cancel __attribute__((swift_name("cancel()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
- (void)pause __attribute__((swift_name("pause()")));
- (void)resume __attribute__((swift_name("resume()")));
- (void)start __attribute__((swift_name("start()")));
@property (readonly) id<BbnativesharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AutoPlayNextTimer.Companion")))
@interface BbnativesharedAutoPlayNextTimerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAutoPlayNextTimerCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BuildVersion")))
@interface BbnativesharedBuildVersion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)buildVersion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedBuildVersion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *versionTag __attribute__((swift_name("versionTag")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Capabilities")))
@interface BbnativesharedCapabilities : BbnativesharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) BbnativesharedCapabilitiesCompanion *companion __attribute__((swift_name("companion")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Capabilities.Companion")))
@interface BbnativesharedCapabilitiesCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedCapabilitiesCompanion *shared __attribute__((swift_name("shared")));
- (BOOL)canPlayTypeType:(NSString *)type __attribute__((swift_name("canPlayType(type:)")));
@end


/**
 * Resolves a playout's font settings into something the platform can render with
 * (#20287 / #19065).
 *
 * A role is stored on the playout as an Id plus a name - `skin_fontHeadingId` + `skin_fontHeading`
 * for the heading, `skin_fontBodyId` + `skin_fontBody` for the body - and [FontSpec.from]
 * classifies that pair. A [FontSpec.Clip] goes to `/json/mediaclip/<id>` for a family name and the
 * first ttf/otf asset, which is then downloaded, validated and cached; a [FontSpec.Named] resolves
 * to [FontResolution.System] with no i/o at all; [FontSpec.None] is [FontResolution.Unusable].
 *
 * A [FontSpec.Named] font touches neither cache nor network - the platform asks the OS for it by
 * name and falls back to the built-in Lato when the device does not have it - so only a
 * [FontSpec.Clip] side can time out.
 *
 * One clip id is one file: a font mediaclip holds a single uploaded font, converted to several web
 * formats, so there is nothing to match on - the first asset a native platform can register wins.
 *
 * The two roles resolve independently and neither covers for the other: a role that is cleared or
 * unusable renders in the built-in Lato while the other role keeps its font.
 *
 * The parts that need no i/o are pure functions on the companion object; of those the platforms
 * need only [cacheKey] and [clipCacheKey], to manage the cache directory themselves.
 *
 * **One resolver serves exactly one publication.** [baseUrl] and [defaultMediaAssetPath] are fixed
 * at construction, so every url, cache key and memo entry belongs to that one publication by
 * construction - which is what lets the in-memory maps key on the bare clip id. Point a live
 * resolver at a second publication and one publication's clip id answers for another's font. The
 * SDKs build one once the embed's urls are known; when those urls change they [__destruct] it and
 * build a new one.
 *
 * The same invariant is what makes [__destruct] safe while a platform writer is still running: it
 * drops the resolver's `downloads` slots, so its successor never sees them, and a different
 * publication produces different cache keys - [cacheKey] hashes the absolute url the file comes
 * from - so the loose writer cannot collide with any key the successor asks for.
 *
 * @property baseUrl               publication base url without a trailing slash, e.g.
 *                                 `https://demo.bbvms.com`.
 * @property defaultMediaAssetPath `Publication.defaultMediaAssetPath`; `assets[].src` values are
 *                                 relative to it, so it decides which origin a face comes from.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontResolver")))
@interface BbnativesharedFontResolver : BbnativesharedBase <BbnativesharedKotlinx_coroutines_coreCoroutineScope>
- (instancetype)initWithNetwork:(id<BbnativesharedNetworkInterface> _Nullable)network fileStore:(id<BbnativesharedFontFileStoreInterface> _Nullable)fileStore baseUrl:(NSString *)baseUrl defaultMediaAssetPath:(NSString *)defaultMediaAssetPath __attribute__((swift_name("init(network:fileStore:baseUrl:defaultMediaAssetPath:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedFontResolverCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));

/**
 * Full resolution of one spec. Returns a [FontResolution] for every outcome; the caller decides
 * between "use it" and "fall back to Lato".
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)resolveSpec:(BbnativesharedFontSpec *)spec completionHandler:(void (^)(BbnativesharedFontResolution * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("resolve(spec:completionHandler:)")));

/**
 * [resolveAsync] with [DEFAULT_TIMEOUT_MS]. Exists because Kotlin default arguments are
 * invisible to Objective-C, so Swift cannot omit `timeoutMs` on the call above.
 */
- (void)resolveAsyncSpec:(BbnativesharedFontSpec *)spec onResult:(void (^)(BbnativesharedFontResolution *resolution))onResult __attribute__((swift_name("resolveAsync(spec:onResult:)")));

/**
 * Fire-and-forget resolution of one spec. Calls [onResult] immediately, on the calling thread,
 * when [resolveCached] can answer; otherwise on [callbackDispatcher] after resolution or after
 * [timeoutMs], whichever comes first. A timeout does not cancel the download.
 *
 * [onResult] can arrive *after* [__destruct], carrying [REASON_DESTROYED]: teardown is what
 * produces that verdict, so its delivery outlives teardown by design. The callback has to
 * survive its owner being gone - both SDKs check the view is still attached before they
 * register a font.
 */
- (void)resolveAsyncSpec:(BbnativesharedFontSpec *)spec timeoutMs:(int64_t)timeoutMs onResult:(void (^)(BbnativesharedFontResolution *resolution))onResult __attribute__((swift_name("resolveAsync(spec:timeoutMs:onResult:)")));

/**
 * [resolveBoth] with [DEFAULT_TIMEOUT_MS]. Exists because Kotlin default arguments are
 * invisible to Objective-C, so Swift cannot omit `timeoutMs` on the call above.
 */
- (void)resolveBothHeading:(BbnativesharedFontSpec *)heading body:(BbnativesharedFontSpec *)body onResult:(void (^)(BbnativesharedFontResolution *heading, BbnativesharedFontResolution *body))onResult __attribute__((swift_name("resolveBoth(heading:body:onResult:)")));

/**
 * Both roles at once: [heading] and [body] resolve concurrently and are reported in a single
 * [onResult] call, exactly once - synchronously on the calling thread when [resolveCached] can
 * answer both sides, otherwise on [callbackDispatcher].
 *
 * The two sides are independent. Each gets its own [timeoutMs] window and both windows open at
 * the same moment, so a slow or dead heading font falls back to Lato while the body font still
 * arrives as [FontResolution.Loaded].
 *
 * The same clip id in both roles is fetched once: the two sides share one resolution instead
 * of racing each other into the memo.
 *
 * [onResult] can arrive after [__destruct], carrying [REASON_DESTROYED] for whichever side the
 * cancelled scope still owed an answer - see [resolveAsync]. This is the entry point both SDKs
 * use, so the guard belongs to the caller: check the view is still attached before registering
 * a font.
 */
- (void)resolveBothHeading:(BbnativesharedFontSpec *)heading body:(BbnativesharedFontSpec *)body timeoutMs:(int64_t)timeoutMs onResult:(void (^)(BbnativesharedFontResolution *heading, BbnativesharedFontResolution *body))onResult __attribute__((swift_name("resolveBoth(heading:body:timeoutMs:onResult:)")));

/**
 * The resolution for [spec] if it can be answered without any i/o beyond a synchronous cache
 * read, else null. Null is not a verdict - call [resolveAsync] for that.
 *
 * Both [FontSpec.None] and an uncached [FontSpec.Clip] return null and the return value does
 * not say which: the caller tells them apart by the spec it passed in. A cleared role is a
 * verdict [resolve] produces ([FontResolution.Unusable]), not a cache miss, and answering it
 * here would make it indistinguishable from a cold clip.
 */
- (BbnativesharedFontResolution * _Nullable)resolveCachedSpec:(BbnativesharedFontSpec *)spec __attribute__((swift_name("resolveCached(spec:)")));
@property (readonly) NSString *baseUrl __attribute__((swift_name("baseUrl")));

/**
 * Dispatcher the [resolveAsync] / [resolveBoth] callbacks are delivered on. Defaults to the
 * main thread, which is where a font has to be registered on both platforms. A host without a
 * main run loop - a unit test, a headless embedding - must set its own before the first call.
 */
@property BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher *callbackDispatcher __attribute__((swift_name("callbackDispatcher")));

/**
 * The app's jwt / rpcToken: a font clip json is a `/json/mediaclip` request like any other
 * (#20857). Set by the SDK on the main thread, read on [workDispatcher].
 */
@property BbnativesharedContentAuth * _Nullable contentAuth __attribute__((swift_name("contentAuth")));
@property (readonly) id<BbnativesharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@property (readonly) NSString *defaultMediaAssetPath __attribute__((swift_name("defaultMediaAssetPath")));
@property id<BbnativesharedFontFileStoreInterface> _Nullable fileStore __attribute__((swift_name("fileStore")));
@property id<BbnativesharedNetworkInterface> _Nullable network __attribute__((swift_name("network")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontResolver.Companion")))
@interface BbnativesharedFontResolverCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedFontResolverCompanion *shared __attribute__((swift_name("shared")));

/**
 * Cache key for one face: asset id plus the **absolute url** it is downloaded from, so a
 * re-pointed src is a different key and re-downloads instead of serving a stale file, and
 * two publications sharing an asset id and a relative path on different CDNs do not share
 * one file. Two faces that really are the same url are the same bytes and do share it.
 */
- (NSString *)cacheKeyFace:(BbnativesharedFontFace *)face __attribute__((swift_name("cacheKey(face:)")));

/**
 * Cache key for one font clip's json, namespaced by [baseUrl]'s origin: clip id 2495 is a
 * different font on every publication and two resolvers can share one cache directory.
 * Falls back to the same `noid` placeholder as [cacheKey] when the id is blank, so the key
 * is never `bbfont-clip-<scope>-.json`, which every blank id would collide on.
 */
- (NSString *)clipCacheKeyFontId:(NSString *)fontId baseUrl:(NSString *)baseUrl __attribute__((swift_name("clipCacheKey(fontId:baseUrl:)")));

/** How long the SDKs wait before drawing with Lato. Tunable per call. */
@property (readonly) int64_t DEFAULT_TIMEOUT_MS __attribute__((swift_name("DEFAULT_TIMEOUT_MS")));

/**
 * Safety net on one font file download: how long the shared resolution waits for a
 * platform store that has not called back. It is there for a store that breaks the
 * "exactly one callback" contract, not for a slow connection, and it is far longer than
 * [DEFAULT_TIMEOUT_MS] because nothing waits on it but the resolver - the store cannot be
 * called off and the SDK is already drawing in Lato. See [download].
 *
 * A platform that schedules its own retry must **derive** its window from this constant -
 * read it, do not copy the number. A retry that fires while the first download is still
 * running learns nothing the running one would not have told it, and a hard-coded copy
 * next to this becomes wrong the moment this changes, silently and on one platform only.
 */
@property (readonly) int64_t DOWNLOAD_TIMEOUT_MS __attribute__((swift_name("DOWNLOAD_TIMEOUT_MS")));

/**
 * Upper bound on `numTables` before the offset table is nonsense rather than a font.
 *
 * The verdict this feeds is permanent, so the bound is deliberately loose: shipped fonts
 * carry ten to twenty-odd tables and the fattest CJK and variable fonts about thirty, so
 * 64 is double the worst real case and still an order of magnitude below the
 * 32-odd-thousand a garbage header produces. Not a spec limit, which is 65535.
 */
@property (readonly) int32_t MAX_SFNT_TABLES __attribute__((swift_name("MAX_SFNT_TABLES")));

/**
 * The smallest a font can possibly be: a 12-byte sfnt offset table plus one 16-byte table
 * record. See the OpenType spec, "Table Directory".
 */
@property (readonly) int64_t MIN_SFNT_BYTES __attribute__((swift_name("MIN_SFNT_BYTES")));

/** Formats the native platforms can register. woff/woff2/eot/svg/swf are ignored. */
@property (readonly) NSSet<NSString *> *NATIVE_FORMATS __attribute__((swift_name("NATIVE_FORMATS")));
@property (readonly) NSString *REASON_BAD_TABLE_COUNT __attribute__((swift_name("REASON_BAD_TABLE_COUNT")));

/** [__destruct] already ran: there is no scope left to resolve on. */
@property (readonly) NSString *REASON_DESTROYED __attribute__((swift_name("REASON_DESTROYED")));
@property (readonly) NSString *REASON_DOWNLOAD_FAILED __attribute__((swift_name("REASON_DOWNLOAD_FAILED")));
@property (readonly) NSString *REASON_EMPTY_FILE __attribute__((swift_name("REASON_EMPTY_FILE")));
@property (readonly) NSString *REASON_FETCH_FAILED __attribute__((swift_name("REASON_FETCH_FAILED")));
@property (readonly) NSString *REASON_NOT_SFNT __attribute__((swift_name("REASON_NOT_SFNT")));
@property (readonly) NSString *REASON_NO_FAMILY_NAME __attribute__((swift_name("REASON_NO_FAMILY_NAME")));
@property (readonly) NSString *REASON_NO_FILE_STORE __attribute__((swift_name("REASON_NO_FILE_STORE")));
@property (readonly) NSString *REASON_NO_FONT_ID __attribute__((swift_name("REASON_NO_FONT_ID")));
@property (readonly) NSString *REASON_NO_NATIVE_FACE __attribute__((swift_name("REASON_NO_NATIVE_FACE")));
@property (readonly) NSString *REASON_PARSE_FAILED __attribute__((swift_name("REASON_PARSE_FAILED")));
@property (readonly) NSString *REASON_SIZE_MISMATCH __attribute__((swift_name("REASON_SIZE_MISMATCH")));
@property (readonly) NSString *REASON_TIMEOUT __attribute__((swift_name("REASON_TIMEOUT")));
@property (readonly) NSString *REASON_TOO_SHORT __attribute__((swift_name("REASON_TOO_SHORT")));

/** A platform implementation threw where the contract says it should call back. */
@property (readonly) NSString *REASON_UNEXPECTED __attribute__((swift_name("REASON_UNEXPECTED")));

/**
 * How long one clip json request may take before it counts as a failed attempt. Two fit
 * inside a resolution ([fetchClipJson] retries once) and both together stay far shorter
 * than [DOWNLOAD_TIMEOUT_MS].
 */
@property (readonly) int64_t REQUEST_TIMEOUT_MS __attribute__((swift_name("REQUEST_TIMEOUT_MS")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InstantFactory")))
@interface BbnativesharedInstantFactory : BbnativesharedBase

/**
 * @suppress
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * @suppress
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) BbnativesharedInstantFactoryCompanion *companion __attribute__((swift_name("companion")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InstantFactory.Companion")))
@interface BbnativesharedInstantFactoryCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedInstantFactoryCompanion *shared __attribute__((swift_name("shared")));

/**
 * @param {String} str , e.g. "2024-05-25T23:59:00" or "Sat, 25 May 2024 23:59:00 +0200"
 * @suppress
 */
- (BbnativesharedKotlinInstant * _Nullable)tryCreateOfDateTimeStr:(NSString *)str __attribute__((swift_name("tryCreateOfDateTime(str:)")));

/**
 * @param {String} str , e.g. "Sat, 25 May 2024 23:59:00 +0200"
 * @suppress
 */
- (BbnativesharedKotlinInstant * _Nullable)tryCreateOfFullDateTimeStr:(NSString *)str __attribute__((swift_name("tryCreateOfFullDateTime(str:)")));

/**
 * @param {String} str , e.g. "2024-05-25T23:59:00Z"
 * @suppress
 */
- (BbnativesharedKotlinInstant * _Nullable)tryCreateOfIso8601DateTimeStr:(NSString *)str __attribute__((swift_name("tryCreateOfIso8601DateTime(str:)")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KMMTimer")))
@interface BbnativesharedKMMTimer : BbnativesharedBase
- (instancetype)initWithName:(NSString * _Nullable)name interval:(int64_t)interval delay:(int64_t)delay action:(void (^)(void))action __attribute__((swift_name("init(name:interval:delay:action:)"))) __attribute__((objc_designated_initializer));
- (void)cancel __attribute__((swift_name("cancel()")));
- (BOOL)isRunning __attribute__((swift_name("isRunning()")));
- (void)start __attribute__((swift_name("start()")));
@property (readonly) int64_t delay __attribute__((swift_name("delay")));
@property (readonly) int64_t interval __attribute__((swift_name("interval")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Logger")))
@interface BbnativesharedLogger : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @suppress
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)logger __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedLogger *shared __attribute__((swift_name("shared")));
- (void)dTag:(NSString *)tag message:(NSString *)message __attribute__((swift_name("d(tag:message:)")));
- (void)eTag:(NSString *)tag message:(NSString *)message __attribute__((swift_name("e(tag:message:)")));
- (void)wTag:(NSString *)tag message:(NSString *)message __attribute__((swift_name("w(tag:message:)")));
@end


/**
 * The font script of the Content Protection overlay page, compiled from
 * webview/cp-overlay/overlay-fonts.js by the generateOverlayFontsScript task (#21294). Both
 * native SDKs embed [source] verbatim in the overlay HTML. Edit the file, never this constant.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OverlayFontsScript")))
@interface BbnativesharedOverlayFontsScript : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * The font script of the Content Protection overlay page, compiled from
 * webview/cp-overlay/overlay-fonts.js by the generateOverlayFontsScript task (#21294). Both
 * native SDKs embed [source] verbatim in the overlay HTML. Edit the file, never this constant.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)overlayFontsScript __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedOverlayFontsScript *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *source __attribute__((swift_name("source")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Platform")))
@interface BbnativesharedPlatform : BbnativesharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) BbnativesharedPlatformCompanion *companion __attribute__((swift_name("companion")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Platform.Companion")))
@interface BbnativesharedPlatformCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedPlatformCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *platform __attribute__((swift_name("platform")));
@property (readonly) NSString *resolution __attribute__((swift_name("resolution")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RelatedItemsHelper")))
@interface BbnativesharedRelatedItemsHelper : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus pc:(BbnativesharedProgramController * _Nullable)pc __attribute__((swift_name("init(eventBus:pc:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedRelatedItemsHelperCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)loadMode:(NSString * _Nullable)mode __attribute__((swift_name("load(mode:)")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
- (BOOL)setItemsItems:(NSArray<id<BbnativesharedContentItemInterface>> * _Nullable)items __attribute__((swift_name("setItems(items:)")));
@property id<BbnativesharedNetworkInterface> _Nullable network __attribute__((swift_name("network")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RelatedItemsHelper.Companion")))
@interface BbnativesharedRelatedItemsHelperCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedRelatedItemsHelperCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * The ShortsEngine listens to various player events to try and automatically insert mainroll ad items
 * in a playlist based on where the player currently is in the playlist
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ShortsEngine")))
@interface BbnativesharedShortsEngine : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus opts:(BbnativesharedEmbedObject * _Nullable)opts options:(NSDictionary<NSString *, id> * _Nullable)options __attribute__((swift_name("init(eventBus:opts:options:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedShortsEngineCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
@property BbnativesharedMsasController * _Nullable msasController __attribute__((swift_name("msasController")));
@property BbnativesharedProgramController * _Nullable programController __attribute__((swift_name("programController")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ShortsEngine.Companion")))
@interface BbnativesharedShortsEngineCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedShortsEngineCompanion *shared __attribute__((swift_name("shared")));
- (int32_t)findIndexForItemIdList:(NSMutableArray<id<BbnativesharedContentItemInterface>> * _Nullable)list itemId:(NSString * _Nullable)itemId __attribute__((swift_name("findIndexForItemId(list:itemId:)")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * SoftEmbargoTimer to automatically go to the next video in the list
 *
 * @suppress
 *
 * @param EventBusInterface? I need it
 * @param ProgramController? I need it
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SoftEmbargoTimer")))
@interface BbnativesharedSoftEmbargoTimer : BbnativesharedBase <BbnativesharedKotlinx_coroutines_coreCoroutineScope>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus pc:(BbnativesharedProgramController * _Nullable)pc __attribute__((swift_name("init(eventBus:pc:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedSoftEmbargoTimerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)cancel __attribute__((swift_name("cancel()")));
- (void)startEndDate:(BbnativesharedKotlinInstant *)endDate __attribute__((swift_name("start(endDate:)")));
@property (readonly) id<BbnativesharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SoftEmbargoTimer.Companion")))
@interface BbnativesharedSoftEmbargoTimerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedSoftEmbargoTimerCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdSchedulingController")))
@interface BbnativesharedAdSchedulingController : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus opts:(BbnativesharedEmbedObject * _Nullable)opts options:(NSDictionary<NSString *, id> * _Nullable)options __attribute__((swift_name("init(eventBus:opts:options:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedAdSchedulingControllerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (id _Nullable)getPropertyName:(NSString *)propertyName __attribute__((swift_name("get(propertyName:)")));
- (BOOL)loadPhase:(BbnativesharedPhase *)phase __attribute__((swift_name("load(phase:)")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
- (BOOL)pause __attribute__((swift_name("pause()")));
- (BOOL)playPhase:(BbnativesharedPhase *)phase __attribute__((swift_name("play(phase:)")));
- (void)resetAdCounter_load __attribute__((swift_name("resetAdCounter_load()")));
- (BOOL)resume __attribute__((swift_name("resume()")));
- (BOOL)setPropertyName:(NSString *)propertyName propertyValue:(id _Nullable)propertyValue __attribute__((swift_name("set(propertyName:propertyValue:)")));
@property id<BbnativesharedAdControllerInterface> _Nullable adController __attribute__((swift_name("adController")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdSchedulingController.Companion")))
@interface BbnativesharedAdSchedulingControllerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAdSchedulingControllerCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EmbedController")))
@interface BbnativesharedEmbedController : BbnativesharedBase
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus jsonEmbedUrl:(NSString * _Nullable)jsonEmbedUrl __attribute__((swift_name("init(eventBus:jsonEmbedUrl:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedEmbedControllerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)loadJsonEmbedUrl:(NSString *)jsonEmbedUrl options:(NSDictionary<NSString *, id> * _Nullable)options __attribute__((swift_name("load(jsonEmbedUrl:options:)")));
@property NSString *appId __attribute__((swift_name("appId")));
@property NSString *appIndicator __attribute__((swift_name("appIndicator")));
@property NSString *baseUrl __attribute__((swift_name("baseUrl")));
@property BbnativesharedMediaClip * _Nullable clip __attribute__((swift_name("clip")));
@property BbnativesharedMediaClipList * _Nullable cliplist __attribute__((swift_name("cliplist")));
@property NSString * _Nullable contentId __attribute__((swift_name("contentId")));
@property NSString * _Nullable contentIndicator __attribute__((swift_name("contentIndicator")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@property id<BbnativesharedNetworkInterface> _Nullable network __attribute__((swift_name("network")));
@property BbnativesharedPlayout * _Nullable playout __attribute__((swift_name("playout")));
@property BbnativesharedProject * _Nullable project __attribute__((swift_name("project")));
@property BbnativesharedPublication * _Nullable publication __attribute__((swift_name("publication")));
@property NSString *publicationName __attribute__((swift_name("publicationName")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EmbedController.Companion")))
@interface BbnativesharedEmbedControllerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedEmbedControllerCompanion *shared __attribute__((swift_name("shared")));
- (NSString *)createJsonEmbedUrlBaseUrl:(NSString *)baseUrl appIndicator:(NSString *)appIndicator appId:(NSString *)appId __attribute__((swift_name("createJsonEmbedUrl(baseUrl:appIndicator:appId:)")));
- (NSString *)createJsonEmbedUrlBaseUrl:(NSString *)baseUrl appIndicator:(NSString *)appIndicator appId:(NSString *)appId contentIndicator:(NSString * _Nullable)contentIndicator contentId:(NSString * _Nullable)contentId __attribute__((swift_name("createJsonEmbedUrl(baseUrl:appIndicator:appId:contentIndicator:contentId:)")));
- (NSString *)publicationNameFromBaseUrlBaseUrl:(NSString *)baseUrl __attribute__((swift_name("publicationNameFromBaseUrl(baseUrl:)")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("InViewController")))
@interface BbnativesharedInViewController : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus pc:(BbnativesharedProgramController * _Nullable)pc mc:(BbnativesharedMasterController * _Nullable)mc __attribute__((swift_name("init(eventBus:pc:mc:)"))) __attribute__((objc_designated_initializer));
- (void)__destruct __attribute__((swift_name("__destruct()")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (void)_ingestOptsOpts:(BbnativesharedEmbedObject * _Nullable)opts __attribute__((swift_name("_ingestOpts(opts:)")));

/**
 * Get inView
 * @suppress
 */
- (BOOL)getInView __attribute__((swift_name("getInView()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));

/**
 * Set inView (forced)
 *
 * @param mixed inView TRUE, FALSE, or NULL (meaning unforced)
 * @suppress
 */
- (void)setInViewInView:(BbnativesharedBoolean * _Nullable)inView __attribute__((swift_name("setInView(inView:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property BOOL _autoPlay __attribute__((swift_name("_autoPlay")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property BOOL _autoPlay_override __attribute__((swift_name("_autoPlay_override")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property id<BbnativesharedEventBusInterface> _Nullable _eventBus __attribute__((swift_name("_eventBus")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property BOOL _inView __attribute__((swift_name("_inView")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property NSString *_inViewAction __attribute__((swift_name("_inViewAction")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property int32_t _inViewMargin __attribute__((swift_name("_inViewMargin")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property BbnativesharedBoolean * _Nullable _inView_forced __attribute__((swift_name("_inView_forced")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property NSString *_outViewAction __attribute__((swift_name("_outViewAction")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property BOOL _outViewOnce __attribute__((swift_name("_outViewOnce")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MasterController")))
@interface BbnativesharedMasterController : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus __attribute__((swift_name("init(eventBus:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedMasterControllerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
@property BOOL muted __attribute__((swift_name("muted")));
@property double volume __attribute__((swift_name("volume")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MasterController.Companion")))
@interface BbnativesharedMasterControllerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedMasterControllerCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MsasController")))
@interface BbnativesharedMsasController : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus opts:(BbnativesharedEmbedObject * _Nullable)opts options:(NSDictionary<NSString *, id> * _Nullable)options __attribute__((swift_name("init(eventBus:opts:options:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedMsasControllerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (id _Nullable)getPropertyName:(NSString *)propertyName __attribute__((swift_name("get(propertyName:)")));
- (BOOL)loadPhase:(BbnativesharedPhase *)phase __attribute__((swift_name("load(phase:)")));
- (void)loadContentContent:(NSArray<BbnativesharedAdUnit *> * _Nullable)content __attribute__((swift_name("loadContent(content:)")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
- (BOOL)pause __attribute__((swift_name("pause()")));
- (BOOL)playPhase:(BbnativesharedPhase *)phase shouldPause:(BOOL)shouldPause __attribute__((swift_name("play(phase:shouldPause:)")));
- (void)resetAdCounter_load __attribute__((swift_name("resetAdCounter_load()")));
- (BOOL)resume __attribute__((swift_name("resume()")));
- (BOOL)setPropertyName:(NSString *)propertyName propertyValue:(id _Nullable)propertyValue __attribute__((swift_name("set(propertyName:propertyValue:)")));
- (NSString *)test_preprocessVastUrlVastUrl:(NSString *)vastUrl __attribute__((swift_name("test_preprocessVastUrl(vastUrl:)")));
@property id<BbnativesharedAdControllerInterface> _Nullable adController __attribute__((swift_name("adController")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MsasController.Companion")))
@interface BbnativesharedMsasControllerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedMsasControllerCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ProgramController")))
@interface BbnativesharedProgramController : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus __attribute__((swift_name("init(eventBus:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedProgramControllerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (BOOL)autoPlayNextCancel __attribute__((swift_name("autoPlayNextCancel()")));
- (void)autoPlayNextPause __attribute__((swift_name("autoPlayNextPause()")));
- (void)autoPlayNextProceed __attribute__((swift_name("autoPlayNextProceed()")));
- (void)autoPlayNextResume __attribute__((swift_name("autoPlayNextResume()")));
- (NSArray<id<BbnativesharedContentItemInterface>> *)getContentList __attribute__((swift_name("getContentList()")));
- (int32_t)getContentListIndex __attribute__((swift_name("getContentListIndex()")));
- (NSString * _Nullable)getFirstFrameUrlContent:(id<BbnativesharedContentItemInterface> _Nullable)content __attribute__((swift_name("getFirstFrameUrl(content:)")));
- (float)getPlaybackRate __attribute__((swift_name("getPlaybackRate()")));
- (NSString * _Nullable)getPosterUrlContent:(id<BbnativesharedContentItemInterface> _Nullable)content __attribute__((swift_name("getPosterUrl(content:)")));
- (NSString * _Nullable)getRawJsonString __attribute__((swift_name("getRawJsonString()")));
- (BbnativesharedState *)getState __attribute__((swift_name("getState()")));

/**
 * load ad services data
 * @suppress
 */
- (void)loadAdServicesDataAdServicesData:(NSArray<BbnativesharedAdUnit *> *)adServicesData initiator:(NSString * _Nullable)initiator autoPlay:(BbnativesharedBoolean * _Nullable)autoPlay seekPosition:(id _Nullable)seekPosition context:(NSDictionary<NSString *, id> * _Nullable)context __attribute__((swift_name("loadAdServicesData(adServicesData:initiator:autoPlay:seekPosition:context:)")));

/**
 * load content data
 * @suppress
 */
- (void)loadContentContent:(id<BbnativesharedContentItemInterface>)content initiator:(NSString * _Nullable)initiator autoPlay:(BbnativesharedBoolean * _Nullable)autoPlay seekPosition:(id _Nullable)seekPosition context:(NSDictionary<NSString *, id> * _Nullable)context listOffset:(BbnativesharedInt * _Nullable)listOffset __attribute__((swift_name("loadContent(content:initiator:autoPlay:seekPosition:context:listOffset:)")));

/**
 * load content
 * @suppress
 */
- (void)loadContentByIdContentId:(NSString *)contentId contentIndicator:(NSString * _Nullable)contentIndicator initiator:(NSString * _Nullable)initiator autoPlay:(BbnativesharedBoolean * _Nullable)autoPlay seekPosition:(id _Nullable)seekPosition context:(NSDictionary<NSString *, id> * _Nullable)context listOffset:(BbnativesharedInt * _Nullable)listOffset __attribute__((swift_name("loadContentById(contentId:contentIndicator:initiator:autoPlay:seekPosition:context:listOffset:)")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
- (void)pause __attribute__((swift_name("pause()")));
- (void)playUserAction:(BOOL)userAction __attribute__((swift_name("play(userAction:)")));
- (void)seekPositionInSeconds:(id)positionInSeconds relativeToCurrentTime:(BOOL)relativeToCurrentTime __attribute__((swift_name("seek(positionInSeconds:relativeToCurrentTime:)")));
- (void)setAudiotrackId:(NSString *)id __attribute__((swift_name("setAudiotrack(id:)")));
- (void)setPlaybackRateRate:(float)rate __attribute__((swift_name("setPlaybackRate(rate:)")));
- (void)setQualityIndex:(int32_t)index __attribute__((swift_name("setQuality(index:)")));
- (void)setSubtitleId:(NSString *)id __attribute__((swift_name("setSubtitle(id:)")));
- (void)setVideoTrackVideoTrackId:(NSString *)videoTrackId __attribute__((swift_name("setVideoTrack(videoTrackId:)")));
- (void)skipAd __attribute__((swift_name("skipAd()")));
- (void)spliceIntoContentListSplicePosition:(int32_t)splicePosition items:(NSArray<id<BbnativesharedContentItemInterface>> *)items __attribute__((swift_name("spliceIntoContentList(splicePosition:items:)")));
- (void)spliceOutoffContentListSplicePosition:(int32_t)splicePosition __attribute__((swift_name("spliceOutoffContentList(splicePosition:)")));

/**
 * unload content
 *   NB it does NOT unload the context (nor the playout;)!
 * @suppress
 */
- (void)unload __attribute__((swift_name("unload()")));
@property id<BbnativesharedAdControllerInterface> _Nullable adController __attribute__((swift_name("adController")));
@property BbnativesharedMediaClip * _Nullable clipData __attribute__((swift_name("clipData")));

/** This player's credentials: the SDK sets them on a token change, every content request reads them (#21000). */
@property (readonly) BbnativesharedContentAuthHolder *contentAuthHolder __attribute__((swift_name("contentAuthHolder")));
@property NSString * _Nullable contentId __attribute__((swift_name("contentId")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@property id<BbnativesharedMediaControllerInterface> _Nullable mediaController __attribute__((swift_name("mediaController")));
@property id<BbnativesharedNetworkInterface> _Nullable network __attribute__((swift_name("network")));
@property id<BbnativesharedPosterControllerInterface> _Nullable posterController __attribute__((swift_name("posterController")));
@property NSArray<id<BbnativesharedContentItemInterface>> * _Nullable relatedItems __attribute__((swift_name("relatedItems")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ProgramController.Companion")))
@interface BbnativesharedProgramControllerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedProgramControllerCompanion *shared __attribute__((swift_name("shared")));
- (int32_t)assetCompareAudioAssetA:(BbnativesharedMediaAsset * _Nullable)assetA assetB:(BbnativesharedMediaAsset * _Nullable)assetB __attribute__((swift_name("assetCompareAudio(assetA:assetB:)")));
- (int32_t)assetCompareVisualAssetA:(BbnativesharedMediaAsset * _Nullable)assetA assetB:(BbnativesharedMediaAsset * _Nullable)assetB __attribute__((swift_name("assetCompareVisual(assetA:assetB:)")));
- (BOOL)assetIsExcludedAsset:(BbnativesharedMediaAsset * _Nullable)asset __attribute__((swift_name("assetIsExcluded(asset:)")));
- (BOOL)clipHasSignAssetAssets:(NSArray<BbnativesharedMediaAsset *> * _Nullable)assets __attribute__((swift_name("clipHasSignAsset(assets:)")));
- (NSString *)fakeModeClip:(BbnativesharedMediaClip * _Nullable)clip __attribute__((swift_name("fakeMode(clip:)")));
- (NSMutableArray<id<BbnativesharedContentItemInterface>> *)listSpliceTarget:(NSMutableArray<id<BbnativesharedContentItemInterface>> *)target position:(int32_t)position remove:(int32_t)remove items:(NSArray<id<BbnativesharedContentItemInterface>> *)items __attribute__((swift_name("listSplice(target:position:remove:items:)")));
- (BOOL)shouldDropMpdForNonSignShortlist:(NSArray<BbnativesharedMediaAsset *> *)shortlist hasSignAsset:(BOOL)hasSignAsset __attribute__((swift_name("shouldDropMpdForNonSign(shortlist:hasSignAsset:)")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StatsController")))
@interface BbnativesharedStatsController : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus network:(id<BbnativesharedNetworkInterface> _Nullable)network createTrackerWebView:(id<BbnativesharedTrackerWebViewInterface> (^ _Nullable)(void))createTrackerWebView __attribute__((swift_name("init(eventBus:network:createTrackerWebView:)"))) __attribute__((objc_designated_initializer));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
- (void)reset __attribute__((swift_name("reset()")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end


/**
 * The app's content-protection credentials: the player options `jwt` and `rpcToken` (#20857).
 *
 * cp-gatekeeper refuses a protected clip (`cpRuleViolations: ["SharedSecret"]`) unless the request
 * carries one of them, so every content request a [ContentLoader] makes sends them - as headers,
 * never in the url, so they stay out of logs and caches. They go to Blue Billywig origins only
 * ([isBbAuthOrigin], the same allowlist as the web channel's `isBbAuthOrigin`): ad, VAST and other
 * third-party requests never see them. A [NetworkInterface] that follows a redirect must apply the
 * same check to every hop.
 *
 * With both set, both headers go out, as on the web. cp-gatekeeper then validates the rpcToken
 * and ignores the jwt.
 *
 * Built by [fromOptions] only, which rejects values that are not safe in a header.
 *
 * Known limit: the dev hosts (localhost, 127.0.0.1, 10.0.2.2) are allowed over plain http, in release
 * builds too, as in the web twin. The SDK Networks re-check every redirect hop against the same
 * list, so a Blue Billywig origin that redirects to `http://10.0.2.2/...` (on a device just a LAN
 * address) gets the credentials sent in cleartext. Common code has no reliable debug-build flag to
 * gate this on; changing it means changing the web `isBbAuthOrigin` too.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentAuth")))
@interface BbnativesharedContentAuth : BbnativesharedBase
@property (class, readonly, getter=companion) BbnativesharedContentAuthCompanion *companion __attribute__((swift_name("companion")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** The headers to send with a request to [url]; empty unless [url] is a Blue Billywig origin. */
- (NSDictionary<NSString *, NSString *> *)headersForUrl:(NSString *)url __attribute__((swift_name("headersFor(url:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable jwt __attribute__((swift_name("jwt")));
@property (readonly) NSString * _Nullable rpcToken __attribute__((swift_name("rpcToken")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentAuth.Companion")))
@interface BbnativesharedContentAuthCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedContentAuthCompanion *shared __attribute__((swift_name("shared")));

/** The credentials in the player [options], or null when there are none. */
- (BbnativesharedContentAuth * _Nullable)fromOptionsOptions:(NSDictionary<NSString *, id> * _Nullable)options __attribute__((swift_name("fromOptions(options:)")));

/**
 * https on bluebillywig.com / bbvms.com or a subdomain, or http(s) on a local dev host.
 * Mirrors `isBbAuthOrigin` in the web channel (src/util/auth-tokens.ts); keep them in sync.
 */
- (BOOL)isBbAuthOriginUrl:(NSString *)url __attribute__((swift_name("isBbAuthOrigin(url:)")));

/**
 * The player [options] with the `jwt` / `rpcToken` that the load or updatePlayout [args] carry,
 * as on the web: a key in [args] replaces the option, also with null. Null when [args] carry
 * neither key: the credentials stay as they are (#21000).
 *
 * A key that is left out is kept. cp-gatekeeper validates the rpcToken and ignores the jwt
 * when both go out, so an app that moves from an rpcToken to a jwt sends `rpcToken: ""` too.
 */
- (NSDictionary<NSString *, id> * _Nullable)optionsWithCredentialsOfArgs:(NSDictionary<NSString *, id> * _Nullable)args options:(NSDictionary<NSString *, id> * _Nullable)options __attribute__((swift_name("optionsWithCredentialsOf(args:options:)")));

/** [url] with the value of any `jwt` / `rpctoken` query parameter replaced, for logging. */
- (NSString *)redactUrlUrl:(NSString *)url __attribute__((swift_name("redactUrl(url:)")));
@property (readonly) NSString *HEADER_AUTHORIZATION __attribute__((swift_name("HEADER_AUTHORIZATION")));
@property (readonly) NSString *HEADER_RPCTOKEN __attribute__((swift_name("HEADER_RPCTOKEN")));
@end


/**
 * The content-protection credentials of one player (#21000). The player's content loaders and its
 * CP overlay share one holder and read it when they make a request, so a token change applies to
 * all of them at once.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentAuthHolder")))
@interface BbnativesharedContentAuthHolder : BbnativesharedBase

/**
 * The content-protection credentials of one player (#21000). The player's content loaders and its
 * CP overlay share one holder and read it when they make a request, so a token change applies to
 * all of them at once.
 *
 * @suppress
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * The content-protection credentials of one player (#21000). The player's content loaders and its
 * CP overlay share one holder and read it when they make a request, so a token change applies to
 * all of them at once.
 *
 * @suppress
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property BbnativesharedContentAuth * _Nullable contentAuth __attribute__((swift_name("contentAuth")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentLoader")))
@interface BbnativesharedContentLoader : BbnativesharedBase <BbnativesharedKotlinx_coroutines_coreCoroutineScope>

/**
 * @suppress
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * @suppress
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) BbnativesharedContentLoaderCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)getContentFromJsonUrlJsonUrl:(NSString *)jsonUrl onSuccess:(void (^)(id<BbnativesharedContentItemInterface> contentItem))onSuccess onFailure:(void (^)(BbnativesharedKotlinException *error))onFailure __attribute__((swift_name("getContentFromJsonUrl(jsonUrl:onSuccess:onFailure:)")));
- (void)getJsonStringFromUrlJsonUrl:(NSString *)jsonUrl onSuccess:(void (^)(NSString *jsonString))onSuccess onFailure:(void (^)(BbnativesharedKotlinException *error))onFailure __attribute__((swift_name("getJsonStringFromUrl(jsonUrl:onSuccess:onFailure:)")));
- (void)getObjectFromJsonUrlJsonUrl:(NSString *)jsonUrl onSuccess:(void (^)(id _Nullable retObject))onSuccess onFailure:(void (^)(BbnativesharedKotlinException *error))onFailure __attribute__((swift_name("getObjectFromJsonUrl(jsonUrl:onSuccess:onFailure:)")));

/** The app's jwt / rpcToken, sent on every request of this loader to a Blue Billywig origin (#20857). */
@property BbnativesharedContentAuth * _Nullable contentAuth __attribute__((swift_name("contentAuth")));

/** Where [contentAuth] is kept; a player's loaders share one (#21000). */
@property BbnativesharedContentAuthHolder *contentAuthHolder __attribute__((swift_name("contentAuthHolder")));
@property (readonly) id<BbnativesharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@property id<BbnativesharedNetworkInterface> _Nullable network __attribute__((swift_name("network")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentLoader.Companion")))
@interface BbnativesharedContentLoaderCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedContentLoaderCompanion *shared __attribute__((swift_name("shared")));

/**
 * @suppress
 */
- (NSString *)fixDataInconsistenciesDataString:(NSString *)dataString __attribute__((swift_name("fixDataInconsistencies(dataString:)")));
- (BbnativesharedMediaClip * _Nullable)parseMediaClipJsonString:(NSString *)jsonString __attribute__((swift_name("parseMediaClip(jsonString:)")));
- (BbnativesharedMediaClipList * _Nullable)parseMediaClipListJsonString:(NSString *)jsonString __attribute__((swift_name("parseMediaClipList(jsonString:)")));
- (BbnativesharedPlayout * _Nullable)parsePlayoutJsonString:(NSString *)jsonString __attribute__((swift_name("parsePlayout(jsonString:)")));
- (BbnativesharedProject * _Nullable)parseProjectJsonString:(NSString *)jsonString __attribute__((swift_name("parseProject(jsonString:)")));
@property (readonly) BbnativesharedKotlinx_serialization_jsonJson *optimizedJsonParser __attribute__((swift_name("optimizedJsonParser")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Language")))
@interface BbnativesharedLanguage : BbnativesharedBase
- (instancetype)initWithIso:(NSString * _Nullable)iso translations:(BbnativesharedMutableDictionary<NSString *, NSString *> *)translations __attribute__((swift_name("init(iso:translations:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedLanguage *)doCopyIso:(NSString * _Nullable)iso translations:(BbnativesharedMutableDictionary<NSString *, NSString *> *)translations __attribute__((swift_name("doCopy(iso:translations:)")));

/**
 * @suppress
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @suppress
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @suppress
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property NSString * _Nullable iso __attribute__((swift_name("iso")));
@property BbnativesharedMutableDictionary<NSString *, NSString *> *translations __attribute__((swift_name("translations")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Languages")))
@interface BbnativesharedLanguages : BbnativesharedBase
@property (class, readonly, getter=companion) BbnativesharedLanguagesCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)translateIso:(NSString *)iso text:(NSString *)text __attribute__((swift_name("translate(iso:text:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Languages.Companion")))
@interface BbnativesharedLanguagesCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedLanguagesCompanion *shared __attribute__((swift_name("shared")));
- (BOOL)isSignLanguageIsoCodeIsoCode:(NSString * _Nullable)isoCode __attribute__((swift_name("isSignLanguageIsoCode(isoCode:)")));
- (NSString *)languageFromIsoCodeIsoCode:(NSString * _Nullable)isoCode __attribute__((swift_name("languageFromIsoCode(isoCode:)")));
- (NSString *)translateIso:(NSString *)iso text:(NSString *)text __attribute__((swift_name("translate(iso:text:)")));
@property (readonly) BbnativesharedLanguages *instance __attribute__((swift_name("instance")));
@end

__attribute__((swift_name("KotlinComparable")))
@protocol BbnativesharedKotlinComparable
@required
- (int32_t)compareToOther:(id _Nullable)other __attribute__((swift_name("compareTo(other:)")));
@end

__attribute__((swift_name("KotlinEnum")))
@interface BbnativesharedKotlinEnum<E> : BbnativesharedBase <BbnativesharedKotlinComparable>
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedKotlinEnumCompanion *companion __attribute__((swift_name("companion")));
- (int32_t)compareToOther:(E)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int32_t ordinal __attribute__((swift_name("ordinal")));
@end


/**
 * ApiMethod
 * *  load
 * *  play
 * *  pause
 * *  seek
 * *  autoPlayNextCancel
 * *  collapse
 * *  expand
 * *  enterFullScreen
 * *  exitFullScreen
 * *  handleWidgetEvent
 * *  setVolume
 * *  setMuted
 * *  skipAd
 * *  showInterfaceElement
 * *  hideInterfaceElement
 * *  enableInterfaceElement
 * *  disableInterfaceElement
 * *  doOpenUrl
 * *  doShare
 * *  setSubtitle
 * *  selectAudioTrack
 * *  selectVideoTrack
 * *  setSignLanguage
 * *  enableSignLanguage
 * *  disableSignLanguage
 * *  updatePlayout
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ApiMethod")))
@interface BbnativesharedApiMethod : BbnativesharedKotlinEnum<BbnativesharedApiMethod *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * ApiMethod
 * *  load
 * *  play
 * *  pause
 * *  seek
 * *  autoPlayNextCancel
 * *  collapse
 * *  expand
 * *  enterFullScreen
 * *  exitFullScreen
 * *  handleWidgetEvent
 * *  setVolume
 * *  setMuted
 * *  skipAd
 * *  showInterfaceElement
 * *  hideInterfaceElement
 * *  enableInterfaceElement
 * *  disableInterfaceElement
 * *  doOpenUrl
 * *  doShare
 * *  setSubtitle
 * *  selectAudioTrack
 * *  selectVideoTrack
 * *  setSignLanguage
 * *  enableSignLanguage
 * *  disableSignLanguage
 * *  updatePlayout
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedApiMethod *load_ __attribute__((swift_name("load_")));
@property (class, readonly) BbnativesharedApiMethod *play __attribute__((swift_name("play")));
@property (class, readonly) BbnativesharedApiMethod *pause __attribute__((swift_name("pause")));
@property (class, readonly) BbnativesharedApiMethod *seek __attribute__((swift_name("seek")));
@property (class, readonly) BbnativesharedApiMethod *autoplaynextcancel __attribute__((swift_name("autoplaynextcancel")));
@property (class, readonly) BbnativesharedApiMethod *collapse __attribute__((swift_name("collapse")));
@property (class, readonly) BbnativesharedApiMethod *expand __attribute__((swift_name("expand")));
@property (class, readonly) BbnativesharedApiMethod *enterfullscreen __attribute__((swift_name("enterfullscreen")));
@property (class, readonly) BbnativesharedApiMethod *exitfullscreen __attribute__((swift_name("exitfullscreen")));
@property (class, readonly) BbnativesharedApiMethod *handlewidgetevent __attribute__((swift_name("handlewidgetevent")));
@property (class, readonly) BbnativesharedApiMethod *setvolume __attribute__((swift_name("setvolume")));
@property (class, readonly) BbnativesharedApiMethod *setmuted __attribute__((swift_name("setmuted")));
@property (class, readonly) BbnativesharedApiMethod *skipad __attribute__((swift_name("skipad")));
@property (class, readonly) BbnativesharedApiMethod *showinterfaceelement __attribute__((swift_name("showinterfaceelement")));
@property (class, readonly) BbnativesharedApiMethod *hideinterfaceelement __attribute__((swift_name("hideinterfaceelement")));
@property (class, readonly) BbnativesharedApiMethod *enableinterfaceelement __attribute__((swift_name("enableinterfaceelement")));
@property (class, readonly) BbnativesharedApiMethod *disableinterfaceelement __attribute__((swift_name("disableinterfaceelement")));
@property (class, readonly) BbnativesharedApiMethod *doopenurl __attribute__((swift_name("doopenurl")));
@property (class, readonly) BbnativesharedApiMethod *doshare __attribute__((swift_name("doshare")));
@property (class, readonly) BbnativesharedApiMethod *setsubtitle __attribute__((swift_name("setsubtitle")));
@property (class, readonly) BbnativesharedApiMethod *selectaudiotrack __attribute__((swift_name("selectaudiotrack")));
@property (class, readonly) BbnativesharedApiMethod *selectvideotrack __attribute__((swift_name("selectvideotrack")));
@property (class, readonly) BbnativesharedApiMethod *setsignlanguage __attribute__((swift_name("setsignlanguage")));
@property (class, readonly) BbnativesharedApiMethod *enablesignlanguage __attribute__((swift_name("enablesignlanguage")));
@property (class, readonly) BbnativesharedApiMethod *disablesignlanguage __attribute__((swift_name("disablesignlanguage")));
@property (class, readonly) BbnativesharedApiMethod *updateplayout __attribute__((swift_name("updateplayout")));
+ (BbnativesharedKotlinArray<BbnativesharedApiMethod *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedApiMethod *> *entries __attribute__((swift_name("entries")));
@end


/**
 * ApiProperty
 * *  phase
 * *  state
 * *  mode
 * *  playoutData
 * *  projectData
 * *  clipData
 * *  relatedItems
 * *  volume
 * *  muted
 * *  controls
 * *  duration
 * *  adMediaWidth
 * *  adMediaHeight
 * *  inView
 * *  isCasting
 * *  videoTracks
 * *  currentVideoTrack
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ApiProperty")))
@interface BbnativesharedApiProperty : BbnativesharedKotlinEnum<BbnativesharedApiProperty *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * ApiProperty
 * *  phase
 * *  state
 * *  mode
 * *  playoutData
 * *  projectData
 * *  clipData
 * *  relatedItems
 * *  volume
 * *  muted
 * *  controls
 * *  duration
 * *  adMediaWidth
 * *  adMediaHeight
 * *  inView
 * *  isCasting
 * *  videoTracks
 * *  currentVideoTrack
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedApiProperty *phase __attribute__((swift_name("phase")));
@property (class, readonly) BbnativesharedApiProperty *state __attribute__((swift_name("state")));
@property (class, readonly) BbnativesharedApiProperty *mode __attribute__((swift_name("mode")));
@property (class, readonly) BbnativesharedApiProperty *playoutdata __attribute__((swift_name("playoutdata")));
@property (class, readonly) BbnativesharedApiProperty *projectdata __attribute__((swift_name("projectdata")));
@property (class, readonly) BbnativesharedApiProperty *clipdata __attribute__((swift_name("clipdata")));
@property (class, readonly) BbnativesharedApiProperty *relateditems __attribute__((swift_name("relateditems")));
@property (class, readonly) BbnativesharedApiProperty *volume __attribute__((swift_name("volume")));
@property (class, readonly) BbnativesharedApiProperty *muted __attribute__((swift_name("muted")));
@property (class, readonly) BbnativesharedApiProperty *controls __attribute__((swift_name("controls")));
@property (class, readonly) BbnativesharedApiProperty *duration __attribute__((swift_name("duration")));
@property (class, readonly) BbnativesharedApiProperty *admediawidth __attribute__((swift_name("admediawidth")));
@property (class, readonly) BbnativesharedApiProperty *admediaheight __attribute__((swift_name("admediaheight")));
@property (class, readonly) BbnativesharedApiProperty *inview __attribute__((swift_name("inview")));
@property (class, readonly) BbnativesharedApiProperty *iscasting __attribute__((swift_name("iscasting")));
@property (class, readonly) BbnativesharedApiProperty *videotracks __attribute__((swift_name("videotracks")));
@property (class, readonly) BbnativesharedApiProperty *currentvideotrack __attribute__((swift_name("currentvideotrack")));
+ (BbnativesharedKotlinArray<BbnativesharedApiProperty *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedApiProperty *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EventName")))
@interface BbnativesharedEventName : BbnativesharedKotlinEnum<BbnativesharedEventName *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedEventName *bbEmbedLoaded __attribute__((swift_name("bbEmbedLoaded")));
@property (class, readonly) BbnativesharedEventName *bbEmbedFailed __attribute__((swift_name("bbEmbedFailed")));
@property (class, readonly) BbnativesharedEventName *bbPlayoutChanged __attribute__((swift_name("bbPlayoutChanged")));
@property (class, readonly) BbnativesharedEventName *bbProjectLoaded __attribute__((swift_name("bbProjectLoaded")));
@property (class, readonly) BbnativesharedEventName *bbCliplistLoaded __attribute__((swift_name("bbCliplistLoaded")));
@property (class, readonly) BbnativesharedEventName *bbCliplistChanged __attribute__((swift_name("bbCliplistChanged")));
@property (class, readonly) BbnativesharedEventName *bbMediaclipLoaded __attribute__((swift_name("bbMediaclipLoaded")));
@property (class, readonly) BbnativesharedEventName *bbMediaclipFailed __attribute__((swift_name("bbMediaclipFailed")));
@property (class, readonly) BbnativesharedEventName *bbProgramAutopause __attribute__((swift_name("bbProgramAutopause")));
@property (class, readonly) BbnativesharedEventName *bbProgramAutopauseplay __attribute__((swift_name("bbProgramAutopauseplay")));
@property (class, readonly) BbnativesharedEventName *bbProgramPlay __attribute__((swift_name("bbProgramPlay")));
@property (class, readonly) BbnativesharedEventName *bbFullscreenChange __attribute__((swift_name("bbFullscreenChange")));
@property (class, readonly) BbnativesharedEventName *bbError __attribute__((swift_name("bbError")));
@property (class, readonly) BbnativesharedEventName *bbWarning __attribute__((swift_name("bbWarning")));
@property (class, readonly) BbnativesharedEventName *bbHeadSelected __attribute__((swift_name("bbHeadSelected")));
@property (class, readonly) BbnativesharedEventName *bbCommercialHeadSelected __attribute__((swift_name("bbCommercialHeadSelected")));
@property (class, readonly) BbnativesharedEventName *bbAssetsChanged __attribute__((swift_name("bbAssetsChanged")));
@property (class, readonly) BbnativesharedEventName *bbAssetSelected __attribute__((swift_name("bbAssetSelected")));
@property (class, readonly) BbnativesharedEventName *bbMediaStarted __attribute__((swift_name("bbMediaStarted")));
@property (class, readonly) BbnativesharedEventName *bbMediaFinished __attribute__((swift_name("bbMediaFinished")));
@property (class, readonly) BbnativesharedEventName *bbMediaPaused __attribute__((swift_name("bbMediaPaused")));
@property (class, readonly) BbnativesharedEventName *bbMediaPlay __attribute__((swift_name("bbMediaPlay")));
@property (class, readonly) BbnativesharedEventName *bbMediaPlaying __attribute__((swift_name("bbMediaPlaying")));
@property (class, readonly) BbnativesharedEventName *bbMediaFailed __attribute__((swift_name("bbMediaFailed")));
@property (class, readonly) BbnativesharedEventName *bbMediaResumed __attribute__((swift_name("bbMediaResumed")));
@property (class, readonly) BbnativesharedEventName *bbMediaSeeking __attribute__((swift_name("bbMediaSeeking")));
@property (class, readonly) BbnativesharedEventName *bbMediaSeeked __attribute__((swift_name("bbMediaSeeked")));
@property (class, readonly) BbnativesharedEventName *bbMediaStalled __attribute__((swift_name("bbMediaStalled")));
@property (class, readonly) BbnativesharedEventName *bbMediaProgress __attribute__((swift_name("bbMediaProgress")));
@property (class, readonly) BbnativesharedEventName *bbMediaPlaybackRateChange __attribute__((swift_name("bbMediaPlaybackRateChange")));
@property (class, readonly) BbnativesharedEventName *bbMediaLoadstart __attribute__((swift_name("bbMediaLoadstart")));
@property (class, readonly) BbnativesharedEventName *bbMediaCanplay __attribute__((swift_name("bbMediaCanplay")));
@property (class, readonly) BbnativesharedEventName *bbMediaDurationChange __attribute__((swift_name("bbMediaDurationChange")));
@property (class, readonly) BbnativesharedEventName *bbMediaTimeupdate __attribute__((swift_name("bbMediaTimeupdate")));
@property (class, readonly) BbnativesharedEventName *bbMediaCastInfo __attribute__((swift_name("bbMediaCastInfo")));
@property (class, readonly) BbnativesharedEventName *bbMediaCastStart __attribute__((swift_name("bbMediaCastStart")));
@property (class, readonly) BbnativesharedEventName *bbMsasPreFinished __attribute__((swift_name("bbMsasPreFinished")));
@property (class, readonly) BbnativesharedEventName *bbMsasMainFinished __attribute__((swift_name("bbMsasMainFinished")));
@property (class, readonly) BbnativesharedEventName *bbMsasPostFinished __attribute__((swift_name("bbMsasPostFinished")));
@property (class, readonly) BbnativesharedEventName *bbWidgetShown __attribute__((swift_name("bbWidgetShown")));
@property (class, readonly) BbnativesharedEventName *bbWidgetClicked __attribute__((swift_name("bbWidgetClicked")));
@property (class, readonly) BbnativesharedEventName *bbWidgetCustomAnalytics __attribute__((swift_name("bbWidgetCustomAnalytics")));
@property (class, readonly) BbnativesharedEventName *bbAdunitInitialized __attribute__((swift_name("bbAdunitInitialized")));
@property (class, readonly) BbnativesharedEventName *bbAdunitFailed __attribute__((swift_name("bbAdunitFailed")));
@property (class, readonly) BbnativesharedEventName *bbInview __attribute__((swift_name("bbInview")));
@property (class, readonly) BbnativesharedEventName *bbOutview __attribute__((swift_name("bbOutview")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemInitialized __attribute__((swift_name("bbAdsystemInitialized")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemLoadstart __attribute__((swift_name("bbAdsystemLoadstart")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemLoaded __attribute__((swift_name("bbAdsystemLoaded")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemBlocked __attribute__((swift_name("bbAdsystemBlocked")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemCanplay __attribute__((swift_name("bbAdsystemCanplay")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemStarted __attribute__((swift_name("bbAdsystemStarted")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemClicked __attribute__((swift_name("bbAdsystemClicked")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemSkipped __attribute__((swift_name("bbAdsystemSkipped")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemSkippable __attribute__((swift_name("bbAdsystemSkippable")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemNoad __attribute__((swift_name("bbAdsystemNoad")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemFailed __attribute__((swift_name("bbAdsystemFailed")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemFinished __attribute__((swift_name("bbAdsystemFinished")));
@property (class, readonly) BbnativesharedEventName *bbAdsystemQuartile __attribute__((swift_name("bbAdsystemQuartile")));
@property (class, readonly) BbnativesharedEventName *bbViewStarted __attribute__((swift_name("bbViewStarted")));
@property (class, readonly) BbnativesharedEventName *bbViewFinished __attribute__((swift_name("bbViewFinished")));
@property (class, readonly) BbnativesharedEventName *bbPhaseChange __attribute__((swift_name("bbPhaseChange")));
@property (class, readonly) BbnativesharedEventName *bbStateChange __attribute__((swift_name("bbStateChange")));
@property (class, readonly) BbnativesharedEventName *bbModeChange __attribute__((swift_name("bbModeChange")));
@property (class, readonly) BbnativesharedEventName *bbApiCalled __attribute__((swift_name("bbApiCalled")));
@property (class, readonly) BbnativesharedEventName *bbApiReady __attribute__((swift_name("bbApiReady")));
@property (class, readonly) BbnativesharedEventName *bbDvidChanged __attribute__((swift_name("bbDvidChanged")));
@property (class, readonly) BbnativesharedEventName *bbMovingthumbnailStarted __attribute__((swift_name("bbMovingthumbnailStarted")));
@property (class, readonly) BbnativesharedEventName *bbAdblockDetectionFinished __attribute__((swift_name("bbAdblockDetectionFinished")));
@property (class, readonly) BbnativesharedEventName *bbAutoplaynexttimerStarted __attribute__((swift_name("bbAutoplaynexttimerStarted")));
@property (class, readonly) BbnativesharedEventName *bbAutoplaynexttimerCancelled __attribute__((swift_name("bbAutoplaynexttimerCancelled")));
@property (class, readonly) BbnativesharedEventName *bbAutoplaynexttimerResumed __attribute__((swift_name("bbAutoplaynexttimerResumed")));
@property (class, readonly) BbnativesharedEventName *bbAutoplaynexttimerPaused __attribute__((swift_name("bbAutoplaynexttimerPaused")));
@property (class, readonly) BbnativesharedEventName *bbAutoplaynexttimerFinished __attribute__((swift_name("bbAutoplaynexttimerFinished")));
@property (class, readonly) BbnativesharedEventName *bbAutoplaynexttimerTick __attribute__((swift_name("bbAutoplaynexttimerTick")));
@property (class, readonly) BbnativesharedEventName *bbAutoplaynextItem __attribute__((swift_name("bbAutoplaynextItem")));
@property (class, readonly) BbnativesharedEventName *bbSoftembargotimerStarted __attribute__((swift_name("bbSoftembargotimerStarted")));
@property (class, readonly) BbnativesharedEventName *bbSoftembargotimerCancelled __attribute__((swift_name("bbSoftembargotimerCancelled")));
@property (class, readonly) BbnativesharedEventName *bbSoftembargotimerFinished __attribute__((swift_name("bbSoftembargotimerFinished")));
@property (class, readonly) BbnativesharedEventName *bbSoftembargotimerTick __attribute__((swift_name("bbSoftembargotimerTick")));
@property (class, readonly) BbnativesharedEventName *bbRelatedClipsChanged __attribute__((swift_name("bbRelatedClipsChanged")));
@property (class, readonly) BbnativesharedEventName *bbResized __attribute__((swift_name("bbResized")));
@property (class, readonly) BbnativesharedEventName *bbMasterMute __attribute__((swift_name("bbMasterMute")));
@property (class, readonly) BbnativesharedEventName *bbMasterUnmute __attribute__((swift_name("bbMasterUnmute")));
@property (class, readonly) BbnativesharedEventName *bbMasterVolume __attribute__((swift_name("bbMasterVolume")));
@property (class, readonly) BbnativesharedEventName *bbImaLoadFailed __attribute__((swift_name("bbImaLoadFailed")));
@property (class, readonly) BbnativesharedEventName *loadstart __attribute__((swift_name("loadstart")));
@property (class, readonly) BbnativesharedEventName *durationchange __attribute__((swift_name("durationchange")));
@property (class, readonly) BbnativesharedEventName *canplay __attribute__((swift_name("canplay")));
@property (class, readonly) BbnativesharedEventName *playing __attribute__((swift_name("playing")));
@property (class, readonly) BbnativesharedEventName *pause __attribute__((swift_name("pause")));
@property (class, readonly) BbnativesharedEventName *stalled __attribute__((swift_name("stalled")));
@property (class, readonly) BbnativesharedEventName *ended __attribute__((swift_name("ended")));
@property (class, readonly) BbnativesharedEventName *fullscreen __attribute__((swift_name("fullscreen")));
@property (class, readonly) BbnativesharedEventName *retractfullscreen __attribute__((swift_name("retractfullscreen")));
@property (class, readonly) BbnativesharedEventName *bbRequestCollapse __attribute__((swift_name("bbRequestCollapse")));
@property (class, readonly) BbnativesharedEventName *bbRequestExpand __attribute__((swift_name("bbRequestExpand")));
@property (class, readonly) BbnativesharedEventName *bbAsInitialized __attribute__((swift_name("bbAsInitialized")));
@property (class, readonly) BbnativesharedEventName *bbAsPlacementFailed __attribute__((swift_name("bbAsPlacementFailed")));
@property (class, readonly) BbnativesharedEventName *bbAsLoadstart __attribute__((swift_name("bbAsLoadstart")));
@property (class, readonly) BbnativesharedEventName *bbAsItemLoaded __attribute__((swift_name("bbAsItemLoaded")));
@property (class, readonly) BbnativesharedEventName *bbAsItemBlocked __attribute__((swift_name("bbAsItemBlocked")));
@property (class, readonly) BbnativesharedEventName *bbAsItemCanplay __attribute__((swift_name("bbAsItemCanplay")));
@property (class, readonly) BbnativesharedEventName *bbAsStarted __attribute__((swift_name("bbAsStarted")));
@property (class, readonly) BbnativesharedEventName *bbAsAdClicked __attribute__((swift_name("bbAsAdClicked")));
@property (class, readonly) BbnativesharedEventName *bbAsItemSkipped __attribute__((swift_name("bbAsItemSkipped")));
@property (class, readonly) BbnativesharedEventName *bbAsItemNoad __attribute__((swift_name("bbAsItemNoad")));
@property (class, readonly) BbnativesharedEventName *bbAsItemFailed __attribute__((swift_name("bbAsItemFailed")));
@property (class, readonly) BbnativesharedEventName *bbAsFinished __attribute__((swift_name("bbAsFinished")));
@property (class, readonly) BbnativesharedEventName *bbAsAdQuartile __attribute__((swift_name("bbAsAdQuartile")));
@property (class, readonly) BbnativesharedEventName *bbAsPreFinished __attribute__((swift_name("bbAsPreFinished")));
@property (class, readonly) BbnativesharedEventName *bbAsMainFinished __attribute__((swift_name("bbAsMainFinished")));
@property (class, readonly) BbnativesharedEventName *bbAsPostFinished __attribute__((swift_name("bbAsPostFinished")));
@property (class, readonly) BbnativesharedEventName *requestopenurl __attribute__((swift_name("requestopenurl")));
@property (class, readonly) BbnativesharedEventName *customstatistics __attribute__((swift_name("customstatistics")));
@property (class, readonly) BbnativesharedEventName *adinitialized __attribute__((swift_name("adinitialized")));
@property (class, readonly) BbnativesharedEventName *adfailed __attribute__((swift_name("adfailed")));
@property (class, readonly) BbnativesharedEventName *adnoad __attribute__((swift_name("adnoad")));
@property (class, readonly) BbnativesharedEventName *adloaded __attribute__((swift_name("adloaded")));
@property (class, readonly) BbnativesharedEventName *adcanplay __attribute__((swift_name("adcanplay")));
@property (class, readonly) BbnativesharedEventName *adclicked __attribute__((swift_name("adclicked")));
@property (class, readonly) BbnativesharedEventName *adskipped __attribute__((swift_name("adskipped")));
@property (class, readonly) BbnativesharedEventName *adfirstquartile __attribute__((swift_name("adfirstquartile")));
@property (class, readonly) BbnativesharedEventName *admidpoint __attribute__((swift_name("admidpoint")));
@property (class, readonly) BbnativesharedEventName *adthirdquartile __attribute__((swift_name("adthirdquartile")));
@property (class, readonly) BbnativesharedEventName *adcontentpausereq __attribute__((swift_name("adcontentpausereq")));
@property (class, readonly) BbnativesharedEventName *adcontentresumereq __attribute__((swift_name("adcontentresumereq")));
@property (class, readonly) BbnativesharedEventName *adstarted __attribute__((swift_name("adstarted")));
@property (class, readonly) BbnativesharedEventName *adcomplete __attribute__((swift_name("adcomplete")));
@property (class, readonly) BbnativesharedEventName *alladscompleted __attribute__((swift_name("alladscompleted")));
@property (class, readonly) BbnativesharedEventName *adpaused __attribute__((swift_name("adpaused")));
@property (class, readonly) BbnativesharedEventName *adresumed __attribute__((swift_name("adresumed")));
@property (class, readonly) BbnativesharedEventName *adprogress __attribute__((swift_name("adprogress")));
@property (class, readonly) BbnativesharedEventName *adcompanionshown __attribute__((swift_name("adcompanionshown")));
@property (class, readonly) BbnativesharedEventName *audiotrackschanged __attribute__((swift_name("audiotrackschanged")));
@property (class, readonly) BbnativesharedEventName *subtitletrackschanged __attribute__((swift_name("subtitletrackschanged")));
@property (class, readonly) BbnativesharedEventName *qualitytrackschanged __attribute__((swift_name("qualitytrackschanged")));
@property (class, readonly) BbnativesharedEventName *videotrackschanged __attribute__((swift_name("videotrackschanged")));
@property (class, readonly) BbnativesharedEventName *subtitletrackchanged __attribute__((swift_name("subtitletrackchanged")));
@property (class, readonly) BbnativesharedEventName *videotrackchanged __attribute__((swift_name("videotrackchanged")));
@property (class, readonly) BbnativesharedEventName *playbackspeedchanged __attribute__((swift_name("playbackspeedchanged")));
+ (BbnativesharedKotlinArray<BbnativesharedEventName *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedEventName *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FitMode")))
@interface BbnativesharedFitMode : BbnativesharedKotlinEnum<BbnativesharedFitMode *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedFitMode *fitSmart __attribute__((swift_name("fitSmart")));
@property (class, readonly) BbnativesharedFitMode *fitNative __attribute__((swift_name("fitNative")));
@property (class, readonly) BbnativesharedFitMode *fitVertical __attribute__((swift_name("fitVertical")));
@property (class, readonly) BbnativesharedFitMode *fitHorizontal __attribute__((swift_name("fitHorizontal")));
@property (class, readonly) BbnativesharedFitMode *fitBoth __attribute__((swift_name("fitBoth")));
@property (class, readonly) BbnativesharedFitMode *fitStretch __attribute__((swift_name("fitStretch")));
@property (class, readonly) BbnativesharedFitMode *fitOverscan __attribute__((swift_name("fitOverscan")));
+ (BbnativesharedKotlinArray<BbnativesharedFitMode *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedFitMode *> *entries __attribute__((swift_name("entries")));
@end


/**
 * The two font roles a playout can set (#20287 / #19065): one font for headings, one for body
 * text. Each role is stored as an id/name pair, exactly as Channels stores
 * `fontFamilyPrimaryId` / `fontFamilyPrimary` (#20288 decision 14), and falls back to the
 * built-in Lato on its own - an unusable heading font never drags the body font down with it.
 *
 * The absent-vs-cleared rule for partial playout payloads keys on [playoutKey] (the Id field):
 * a payload without that key leaves the role alone. The Shorts app config carries the same two
 * roles under camelCase keys ([appConfigKey] / [appConfigNameKey], #20286), and the same rule
 * applies there.
 *
 * The four key names are on the enum rather than spelled out at each call site because the SDKs
 * need them as *strings* - they inspect the raw payload map, which a parsed model cannot do.
 *
 * @property playoutKey       the `Playout` Id field of this role (`skin_fontHeadingId` / `skin_fontBodyId`)
 * @property playoutNameKey   the `Playout` name field of this role (`skin_fontHeading` / `skin_fontBody`)
 * @property appConfigKey     the `AppConfig` Id field of this role (`skinFontHeadingId` / `skinFontBodyId`)
 * @property appConfigNameKey the `AppConfig` name field of this role (`skinFontHeading` / `skinFontBody`)
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontRole")))
@interface BbnativesharedFontRole : BbnativesharedKotlinEnum<BbnativesharedFontRole *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * The two font roles a playout can set (#20287 / #19065): one font for headings, one for body
 * text. Each role is stored as an id/name pair, exactly as Channels stores
 * `fontFamilyPrimaryId` / `fontFamilyPrimary` (#20288 decision 14), and falls back to the
 * built-in Lato on its own - an unusable heading font never drags the body font down with it.
 *
 * The absent-vs-cleared rule for partial playout payloads keys on [playoutKey] (the Id field):
 * a payload without that key leaves the role alone. The Shorts app config carries the same two
 * roles under camelCase keys ([appConfigKey] / [appConfigNameKey], #20286), and the same rule
 * applies there.
 *
 * The four key names are on the enum rather than spelled out at each call site because the SDKs
 * need them as *strings* - they inspect the raw payload map, which a parsed model cannot do.
 *
 * @property playoutKey       the `Playout` Id field of this role (`skin_fontHeadingId` / `skin_fontBodyId`)
 * @property playoutNameKey   the `Playout` name field of this role (`skin_fontHeading` / `skin_fontBody`)
 * @property appConfigKey     the `AppConfig` Id field of this role (`skinFontHeadingId` / `skinFontBodyId`)
 * @property appConfigNameKey the `AppConfig` name field of this role (`skinFontHeading` / `skinFontBody`)
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedFontRole *heading __attribute__((swift_name("heading")));
@property (class, readonly) BbnativesharedFontRole *body __attribute__((swift_name("body")));
+ (BbnativesharedKotlinArray<BbnativesharedFontRole *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedFontRole *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *appConfigKey __attribute__((swift_name("appConfigKey")));
@property (readonly) NSString *appConfigNameKey __attribute__((swift_name("appConfigNameKey")));
@property (readonly) NSString *playoutKey __attribute__((swift_name("playoutKey")));
@property (readonly) NSString *playoutNameKey __attribute__((swift_name("playoutNameKey")));
@end


/**
 * Phase
 * *  INIT
 * *  PRE
 * *  MAIN
 * *  POST
 * *  EXIT
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Phase")))
@interface BbnativesharedPhase : BbnativesharedKotlinEnum<BbnativesharedPhase *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Phase
 * *  INIT
 * *  PRE
 * *  MAIN
 * *  POST
 * *  EXIT
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedPhase *theInit __attribute__((swift_name("theInit")));
@property (class, readonly) BbnativesharedPhase *pre __attribute__((swift_name("pre")));
@property (class, readonly) BbnativesharedPhase *main __attribute__((swift_name("main")));
@property (class, readonly) BbnativesharedPhase *post __attribute__((swift_name("post")));
@property (class, readonly) BbnativesharedPhase *exit __attribute__((swift_name("exit")));
+ (BbnativesharedKotlinArray<BbnativesharedPhase *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedPhase *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PosType")))
@interface BbnativesharedPosType : BbnativesharedKotlinEnum<BbnativesharedPosType *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedPosType *preroll __attribute__((swift_name("preroll")));
@property (class, readonly) BbnativesharedPosType *leader __attribute__((swift_name("leader")));
@property (class, readonly) BbnativesharedPosType *inarticle __attribute__((swift_name("inarticle")));
@property (class, readonly) BbnativesharedPosType *vmap __attribute__((swift_name("vmap")));
@property (class, readonly) BbnativesharedPosType *midroll __attribute__((swift_name("midroll")));
@property (class, readonly) BbnativesharedPosType *overlay __attribute__((swift_name("overlay")));
@property (class, readonly) BbnativesharedPosType *postroll __attribute__((swift_name("postroll")));
@property (class, readonly) BbnativesharedPosType *exitscreen __attribute__((swift_name("exitscreen")));
+ (BbnativesharedKotlinArray<BbnativesharedPosType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedPosType *> *entries __attribute__((swift_name("entries")));
@end


/**
 * State
 * *  IDLE
 * *  LOADING
 * *  PAUSED
 * *  PLAYING
 * *  ERROR
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("State")))
@interface BbnativesharedState : BbnativesharedKotlinEnum<BbnativesharedState *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * State
 * *  IDLE
 * *  LOADING
 * *  PAUSED
 * *  PLAYING
 * *  ERROR
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedState *idle __attribute__((swift_name("idle")));
@property (class, readonly) BbnativesharedState *loading __attribute__((swift_name("loading")));
@property (class, readonly) BbnativesharedState *paused __attribute__((swift_name("paused")));
@property (class, readonly) BbnativesharedState *playing __attribute__((swift_name("playing")));
@property (class, readonly) BbnativesharedState *error __attribute__((swift_name("error")));
+ (BbnativesharedKotlinArray<BbnativesharedState *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedState *> *entries __attribute__((swift_name("entries")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("AdControllerInterface")))
@protocol BbnativesharedAdControllerInterface
@required
- (id _Nullable)getPropertyName:(NSString *)propertyName __attribute__((swift_name("get(propertyName:)")));
- (BOOL)loadAdTagUrlVastUrl:(NSString * _Nullable)vastUrl position:(BbnativesharedPosType *)position __attribute__((swift_name("loadAdTagUrl(vastUrl:position:)")));
- (BOOL)loadAdsResponseResponseXML:(NSString * _Nullable)responseXML position:(BbnativesharedPosType *)position __attribute__((swift_name("loadAdsResponse(responseXML:position:)")));
- (BOOL)pause __attribute__((swift_name("pause()")));
- (BOOL)play __attribute__((swift_name("play()")));
- (BOOL)setPropertyName:(NSString *)propertyName propertyValue:(id _Nullable)propertyValue __attribute__((swift_name("set(propertyName:propertyValue:)")));
- (void)skipAd __attribute__((swift_name("skipAd()")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("ContentItemInterface")))
@protocol BbnativesharedContentItemInterface
@required
@property (readonly) NSString * _Nullable deeplink __attribute__((swift_name("deeplink")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("EventBusInterface")))
@protocol BbnativesharedEventBusInterface
@required
- (void)addEventlistenerListener:(id<BbnativesharedEventListenerInterface>)listener __attribute__((swift_name("addEventlistener(listener:)")));
- (void)removeEventlistenerListener:(id<BbnativesharedEventListenerInterface>)listener __attribute__((swift_name("removeEventlistener(listener:)")));
- (void)triggerEventType:(BbnativesharedEventName *)eventType __attribute__((swift_name("trigger(eventType:)")));
- (void)triggerEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> *)data __attribute__((swift_name("trigger(eventType:data:)")));
@property NSMutableArray<id<BbnativesharedEventListenerInterface>> *listeners __attribute__((swift_name("listeners")));
@end


/**
 * Platform file cache for downloaded font files (#20287).
 *
 * The shared module owns *what* to download, the key it lives under, and whether the bytes are a
 * real font; the platform owns the download and the directory. Callback-based on purpose:
 * Swift cannot implement a Kotlin interface with `suspend` members.
 *
 * Contract:
 * - Storage survives app launches (a caches directory is the right place; the OS may evict it and
 *   the shared module treats a miss as "download again").
 * - [cachedFile] and [cachedContents] must be cheap and synchronous - they sit on the path that
 *   answers "is this font already here?" before the first frame is drawn.
 * - Keys are opaque, filesystem-safe strings produced by `FontResolver.cacheKey` /
 *   `FontResolver.clipCacheKey`. They already encode the asset id and the download url, and the
 *   clip key the publication as well, so a changed src - or the same clip id on another
 *   publication - is a different key and re-downloads by itself. One store can therefore serve
 *   several publications.
 * - [download] must overwrite an existing entry for the same key and must report the byte count
 *   it wrote plus the `Content-Length` the server declared (null when absent). It must not
 *   validate anything; the shared module does that.
 * - Exactly one of the two callbacks of [download] must be called, exactly once.
 * - [download] itself must return as soon as the transfer is on its way: it reports through its
 *   callbacks. A [download] that transfers the whole file before returning would make the two font
 *   roles wait for each other.
 * - Calls for one key are serialised **within one resolver**, and that is as far as the shared
 *   module's guarantee goes. Two things routinely produce more than one resolver on one store:
 *   every player view owns its own resolver on the same directory, and a view that switches
 *   publication replaces its resolver while the predecessor's transfers are still running (they
 *   cannot be cancelled, see [download]). So a store must make each per-key write atomic itself -
 *   stage the bytes in a file unique to that download (a uuid, not `<key>.part`) and rename it
 *   onto the target - or two interleaved streams end up registered as one font.
 *
 * @suppress
 */
__attribute__((swift_name("FontFileStoreInterface")))
@protocol BbnativesharedFontFileStoreInterface
@required
- (void)__destruct __attribute__((swift_name("__destruct()")));

/** Full contents of the file cached under [key], or null when there is none. */
- (BbnativesharedKotlinByteArray * _Nullable)cachedContentsKey:(NSString *)key __attribute__((swift_name("cachedContents(key:)")));

/** Metadata + first bytes of the file cached under [key], or null when there is none. */
- (BbnativesharedFontFileEntry * _Nullable)cachedFileKey:(NSString *)key __attribute__((swift_name("cachedFile(key:)")));

/**
 * Download [url] into the cache under [key], replacing what was there.
 *
 * There is no cancel handle by design: once a key has been handed over, the transfer runs to
 * its end and fills the cache for the next launch. The shared module stops *waiting* long
 * before that, so the callback may well land after its resolver's `__destruct` - a store that
 * touches its owner from the callback must survive that, and the shared module simply drops
 * the bytes it has nobody left to hand them to.
 */
- (void)downloadKey:(NSString *)key url:(NSString *)url onSuccess:(void (^)(BbnativesharedFontFileEntry *entry))onSuccess onFailure:(void (^)(NSString *error))onFailure __attribute__((swift_name("download(key:url:onSuccess:onFailure:)")));

/** Write [contents] under [key], replacing what was there. Returns null when it failed. */
- (BbnativesharedFontFileEntry * _Nullable)putKey:(NSString *)key contents:(BbnativesharedKotlinByteArray *)contents __attribute__((swift_name("put(key:contents:)")));

/** Drop the entry for [key]. Called when its bytes failed validation. */
- (void)removeKey:(NSString *)key __attribute__((swift_name("remove(key:)")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("MediaControllerInterface")))
@protocol BbnativesharedMediaControllerInterface
@required
- (id _Nullable)getPropertyName:(NSString *)propertyName __attribute__((swift_name("get(propertyName:)")));
- (BOOL)loadMediaUrl:(NSString * _Nullable)mediaUrl seekPosition:(id _Nullable)seekPosition metadata:(NSDictionary<NSString *, id> * _Nullable)metadata __attribute__((swift_name("load(mediaUrl:seekPosition:metadata:)")));
- (BOOL)pauseRequested:(BOOL)requested __attribute__((swift_name("pause(requested:)")));
- (BOOL)playUserAction:(BOOL)userAction requested:(BOOL)requested __attribute__((swift_name("play(userAction:requested:)")));
- (BOOL)setPropertyName:(NSString *)propertyName propertyValue:(id _Nullable)propertyValue __attribute__((swift_name("set(propertyName:propertyValue:)")));
- (BOOL)setAudiotrackId:(NSString *)id __attribute__((swift_name("setAudiotrack(id:)")));
- (BOOL)setQualityIndex:(int32_t)index __attribute__((swift_name("setQuality(index:)")));
- (BOOL)setSubtitleId:(NSString *)id __attribute__((swift_name("setSubtitle(id:)")));
- (BOOL)setVideoTrackVideoTrackId:(NSString *)videoTrackId __attribute__((swift_name("setVideoTrack(videoTrackId:)")));
- (void)subtitlesOff __attribute__((swift_name("subtitlesOff()")));
- (void)subtitlesOn __attribute__((swift_name("subtitlesOn()")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("NetworkInterface")))
@protocol BbnativesharedNetworkInterface
@required
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)getJsonStringJsonUrl:(NSString *)jsonUrl onSuccess:(void (^)(NSString *retObject))onSuccess onFailure:(void (^)(BbnativesharedBoolean *error))onFailure __attribute__((swift_name("getJsonString(jsonUrl:onSuccess:onFailure:)")));
- (void)getJsonStringAndHeadersJsonUrl:(NSString *)jsonUrl onSuccess:(void (^)(NSString *retObject, NSDictionary<NSString *, NSArray<NSString *> *> *responseHeaders))onSuccess onFailure:(void (^)(BbnativesharedBoolean *error))onFailure __attribute__((swift_name("getJsonStringAndHeaders(jsonUrl:onSuccess:onFailure:)")));

/**
 * [getJsonStringAndHeaders] with the app's content-protection headers; see [getJsonStringWithAuth]
 * for the redirect rule. No default, for the same reason.
 */
- (void)getJsonStringAndHeadersWithAuthJsonUrl:(NSString *)jsonUrl authHeaders:(NSDictionary<NSString *, NSString *> *)authHeaders onSuccess:(void (^)(NSString *retObject, NSDictionary<NSString *, NSArray<NSString *> *> *responseHeaders))onSuccess onFailure:(void (^)(BbnativesharedBoolean *error))onFailure __attribute__((swift_name("getJsonStringAndHeadersWithAuth(jsonUrl:authHeaders:onSuccess:onFailure:)")));

/**
 * [getJsonString] with the app's content-protection headers (see
 * [ContentAuth][com.bluebillywig.bbnativeshared.data.ContentAuth]); [jsonUrl] has already been
 * checked. When following a redirect, send [authHeaders] on to a hop only if
 * `ContentAuth.isBbAuthOrigin(hopUrl)`, and strip them from any other hop.
 *
 * No default, unlike [getJsonStringAndHeaders]: a default can only fall back to [getJsonString],
 * which drops [authHeaders] without a trace and brings back the black player this exists for.
 * An implementation that does not override it must fail to compile.
 */
- (void)getJsonStringWithAuthJsonUrl:(NSString *)jsonUrl authHeaders:(NSDictionary<NSString *, NSString *> *)authHeaders onSuccess:(void (^)(NSString *retObject))onSuccess onFailure:(void (^)(BbnativesharedBoolean *error))onFailure __attribute__((swift_name("getJsonStringWithAuth(jsonUrl:authHeaders:onSuccess:onFailure:)")));
- (void)logStatsUrl:(NSString *)url onSuccess:(void (^)(void))onSuccess onFailure:(void (^)(BbnativesharedBoolean *error))onFailure __attribute__((swift_name("logStats(url:onSuccess:onFailure:)")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("PosterControllerInterface")))
@protocol BbnativesharedPosterControllerInterface
@required
- (BOOL)hide __attribute__((swift_name("hide()")));
- (BOOL)loadPosterUrl:(NSString * _Nullable)posterUrl posterMediaType:(NSString * _Nullable)posterMediaType __attribute__((swift_name("load(posterUrl:posterMediaType:)")));
- (BOOL)show __attribute__((swift_name("show()")));
@end


/**
 * A hidden WebView that runs one tracker page. It calls back on the main thread. After [load]'s
 * onTerminated it is dead: the caller destroys it and creates a new one.
 *
 * @suppress
 */
__attribute__((swift_name("TrackerWebViewInterface")))
@protocol BbnativesharedTrackerWebViewInterface
@required
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)evaluateScript:(NSString *)script __attribute__((swift_name("evaluate(script:)")));
- (void)loadHtml:(NSString *)html baseUrl:(NSString *)baseUrl onLoaded:(void (^)(void))onLoaded onTerminated:(void (^)(void))onTerminated __attribute__((swift_name("load(html:baseUrl:onLoaded:onTerminated:)")));
@end


/**
 * The standard player's AdobeStatisticsLogger: the same Adobe Experience Platform Web SDK (alloy) calls in manual media
 * tracking mode, run in a hidden WebView. Native sends the pings, from its time updates. The media session id stays in
 * the page, as the promise `bbMediaSession`. Opens no WebView while no datastream id and org id are configured.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdobeTagLogger")))
@interface BbnativesharedAdobeTagLogger : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus createWebView:(id<BbnativesharedTrackerWebViewInterface> (^)(void))createWebView timeSource:(id<BbnativesharedKotlinTimeSource>)timeSource __attribute__((swift_name("init(eventBus:createWebView:timeSource:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedAdobeTagLoggerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)disable __attribute__((swift_name("disable()")));
- (void)enable __attribute__((swift_name("enable()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdobeTagLogger.Companion")))
@interface BbnativesharedAdobeTagLoggerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAdobeTagLoggerCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("BlueBillywigLogger")))
@interface BbnativesharedBlueBillywigLogger : BbnativesharedBase <BbnativesharedEventListenerInterface, BbnativesharedKotlinx_coroutines_coreCoroutineScope>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus network:(id<BbnativesharedNetworkInterface> _Nullable)network __attribute__((swift_name("init(eventBus:network:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus network:(id<BbnativesharedNetworkInterface> _Nullable)network ioDispatcher:(BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher *)ioDispatcher __attribute__((swift_name("init(eventBus:network:ioDispatcher:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedBlueBillywigLoggerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)disable __attribute__((swift_name("disable()")));
- (void)enable __attribute__((swift_name("enable()")));
- (void)handleAutoPause __attribute__((swift_name("handleAutoPause()")));
- (void)ingestOptsOpts:(BbnativesharedEmbedObject * _Nullable)opts __attribute__((swift_name("ingestOpts(opts:)")));
- (void)logMediaClipEventEvent:(NSString *)event aux:(NSDictionary<NSString *, NSString *> *)aux __attribute__((swift_name("logMediaClipEvent(event:aux:)")));
- (void)onClipDataLoadedEventType:(BbnativesharedEventName *)eventType payload:(NSDictionary<NSString *, id> * _Nullable)payload __attribute__((swift_name("onClipDataLoaded(eventType:payload:)")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
- (void)reset __attribute__((swift_name("reset()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property BbnativesharedMutableDictionary<NSString *, id<BbnativesharedKotlinx_coroutines_coreMutableStateFlow>> *_debouncedEventListMap __attribute__((swift_name("_debouncedEventListMap")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property NSMutableArray<BbnativesharedMutableDictionary<NSString *, NSString *> *> *_enabledQueue __attribute__((swift_name("_enabledQueue")));
@property (readonly) id<BbnativesharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BlueBillywigLogger.Companion")))
@interface BbnativesharedBlueBillywigLoggerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedBlueBillywigLoggerCompanion *shared __attribute__((swift_name("shared")));
- (id _Nullable)getFromJsonArrayPath:(NSString *)path arr:(NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> *)arr __attribute__((swift_name("getFromJsonArray(path:arr:)")));
- (id _Nullable)getFromJsonObjectPath:(NSString *)path obj:(NSDictionary<NSString *, BbnativesharedKotlinx_serialization_jsonJsonElement *> *)obj __attribute__((swift_name("getFromJsonObject(path:obj:)")));

/**
 * The beacon host used when publicationData carries no statsIngestEndpoint.
 * Every existing integration depends on this staying exactly as it was.
 */
@property (readonly) NSString *DEFAULT_LOGGER_URL __attribute__((swift_name("DEFAULT_LOGGER_URL")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CustomStatistics")))
@interface BbnativesharedCustomStatistics : BbnativesharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)sendIdent:(NSString *)ident ev:(NSString *)ev aux:(NSDictionary<NSString *, NSString *> *)aux __attribute__((swift_name("send(ident:ev:aux:)")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end


/**
 * The standard player's GAStatisticsLogger: the same gtag calls, run by gtag.js in a hidden WebView.
 * Opens no WebView while no measurement id (G-…) is configured.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GA4TagLogger")))
@interface BbnativesharedGA4TagLogger : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus createWebView:(id<BbnativesharedTrackerWebViewInterface> (^)(void))createWebView __attribute__((swift_name("init(eventBus:createWebView:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedGA4TagLoggerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)disable __attribute__((swift_name("disable()")));
- (void)enable __attribute__((swift_name("enable()")));
- (void)handleAutoPause __attribute__((swift_name("handleAutoPause()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GA4TagLogger.Companion")))
@interface BbnativesharedGA4TagLoggerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedGA4TagLoggerCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * The standard player's GTMEventsLogger: the same `bluebillywig-*` dataLayer events, run by gtm.js in
 * a hidden WebView. Opens no WebView while no container id (GTM-…) is configured.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GTMTagLogger")))
@interface BbnativesharedGTMTagLogger : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus createWebView:(id<BbnativesharedTrackerWebViewInterface> (^)(void))createWebView __attribute__((swift_name("init(eventBus:createWebView:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedGTMTagLoggerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)disable __attribute__((swift_name("disable()")));
- (void)enable __attribute__((swift_name("enable()")));
- (void)handleAutoPause __attribute__((swift_name("handleAutoPause()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GTMTagLogger.Companion")))
@interface BbnativesharedGTMTagLoggerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedGTMTagLoggerCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * A variant of the Matomo tag logger: its publication module, its config keys, its playout override, its script and its endpoint.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MatomoLoggerVariant")))
@interface BbnativesharedMatomoLoggerVariant : BbnativesharedKotlinEnum<BbnativesharedMatomoLoggerVariant *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * A variant of the Matomo tag logger: its publication module, its config keys, its playout override, its script and its endpoint.
 *
 * @suppress
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedMatomoLoggerVariant *matomo __attribute__((swift_name("matomo")));
@property (class, readonly) BbnativesharedMatomoLoggerVariant *piwikpro __attribute__((swift_name("piwikpro")));
+ (BbnativesharedKotlinArray<BbnativesharedMatomoLoggerVariant *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedMatomoLoggerVariant *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *moduleKey __attribute__((swift_name("moduleKey")));
@property (readonly) NSString * _Nullable (^playoutSiteId)(BbnativesharedPlayout *) __attribute__((swift_name("playoutSiteId")));
@property (readonly) NSString * _Nullable (^playoutUrl)(BbnativesharedPlayout *) __attribute__((swift_name("playoutUrl")));
@property (readonly) NSString *scriptPath __attribute__((swift_name("scriptPath")));
@property (readonly) NSString *siteIdKey __attribute__((swift_name("siteIdKey")));
@property (readonly) NSString *trackingPath __attribute__((swift_name("trackingPath")));
@property (readonly) NSString *urlKey __attribute__((swift_name("urlKey")));
@end


/**
 * Tracks clip events with a [MatomoLoggerVariant]'s own tag, run in a hidden WebView through `_paq`, as the
 * standard player's MatomoStatisticsLogger/PiwikStatisticsLogger do. Opens no WebView while no url is configured.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MatomoTagLogger")))
@interface BbnativesharedMatomoTagLogger : BbnativesharedBase <BbnativesharedEventListenerInterface>
- (instancetype)initWithEventBus:(id<BbnativesharedEventBusInterface> _Nullable)eventBus createWebView:(id<BbnativesharedTrackerWebViewInterface> (^)(void))createWebView variant:(BbnativesharedMatomoLoggerVariant *)variant __attribute__((swift_name("init(eventBus:createWebView:variant:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedMatomoTagLoggerCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)disable __attribute__((swift_name("disable()")));
- (void)enable __attribute__((swift_name("enable()")));
- (void)handleAutoPause __attribute__((swift_name("handleAutoPause()")));
- (void)onEventEventType:(BbnativesharedEventName *)eventType data:(NSDictionary<NSString *, id> * _Nullable)data __attribute__((swift_name("onEvent(eventType:data:)")));
@property id<BbnativesharedEventBusInterface> _Nullable eventBus __attribute__((swift_name("eventBus")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MatomoTagLogger.Companion")))
@interface BbnativesharedMatomoTagLoggerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedMatomoTagLoggerCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * Runs scripts on a tracker page in a [TrackerWebViewInterface] and survives one dead web content
 * process. A page starts from the latest state scripts ([setState]), then runs the scripts
 * ([run]) issued while it loaded. When the process dies, a new WebView takes over once; a second
 * death ends the session, so a renderer that keeps crashing cannot loop.
 *
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TrackerWebSession")))
@interface BbnativesharedTrackerWebSession : BbnativesharedBase
- (instancetype)initWithCreateWebView:(id<BbnativesharedTrackerWebViewInterface> (^)(void))createWebView html:(NSString *)html baseUrl:(NSString *)baseUrl __attribute__((swift_name("init(createWebView:html:baseUrl:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedTrackerWebSessionCompanion *companion __attribute__((swift_name("companion")));
- (void)__destruct __attribute__((swift_name("__destruct()")));
- (void)runScript:(NSString *)script __attribute__((swift_name("run(script:)")));
- (void)setStateKey:(NSString *)key script:(NSString *)script __attribute__((swift_name("setState(key:script:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TrackerWebSession.Companion")))
@interface BbnativesharedTrackerWebSessionCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedTrackerWebSessionCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Action")))
@interface BbnativesharedAction : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id entity:(NSString * _Nullable)entity command:(NSString * _Nullable)command parameters:(NSArray<BbnativesharedParameter *> * _Nullable)parameters __attribute__((swift_name("init(id:entity:command:parameters:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedActionCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedAction *)doCopyId:(NSString * _Nullable)id entity:(NSString * _Nullable)entity command:(NSString * _Nullable)command parameters:(NSArray<BbnativesharedParameter *> * _Nullable)parameters __attribute__((swift_name("doCopy(id:entity:command:parameters:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable command __attribute__((swift_name("command")));
@property (readonly) NSString * _Nullable entity __attribute__((swift_name("entity")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSArray<BbnativesharedParameter *> * _Nullable parameters __attribute__((swift_name("parameters")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Action.Companion")))
@interface BbnativesharedActionCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedActionCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
 *   kotlinx.serialization.SerialName(value="AdSchedulingData")
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdSchedulingData")))
@interface BbnativesharedAdSchedulingData : BbnativesharedBase
- (instancetype)initWithScheduleId:(BbnativesharedInt * _Nullable)scheduleId scheduleCode:(NSString * _Nullable)scheduleCode macros:(NSDictionary<NSString *, BbnativesharedKotlinArray<NSString *> *> * _Nullable)macros skippableAdBreaks:(NSArray<NSString *> * _Nullable)skippableAdBreaks __attribute__((swift_name("init(scheduleId:scheduleCode:macros:skippableAdBreaks:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedAdSchedulingDataCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedAdSchedulingData *)doCopyScheduleId:(BbnativesharedInt * _Nullable)scheduleId scheduleCode:(NSString * _Nullable)scheduleCode macros:(NSDictionary<NSString *, BbnativesharedKotlinArray<NSString *> *> * _Nullable)macros skippableAdBreaks:(NSArray<NSString *> * _Nullable)skippableAdBreaks __attribute__((swift_name("doCopy(scheduleId:scheduleCode:macros:skippableAdBreaks:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSDictionary<NSString *, BbnativesharedKotlinArray<NSString *> *> * _Nullable macros __attribute__((swift_name("macros")));
@property (readonly) NSString * _Nullable scheduleCode __attribute__((swift_name("scheduleCode")));
@property (readonly) BbnativesharedInt * _Nullable scheduleId __attribute__((swift_name("scheduleId")));
@property (readonly) NSArray<NSString *> * _Nullable skippableAdBreaks __attribute__((swift_name("skippableAdBreaks")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdSchedulingData.Companion")))
@interface BbnativesharedAdSchedulingDataCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAdSchedulingDataCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdUnit")))
@interface BbnativesharedAdUnit : BbnativesharedBase
- (instancetype)initWithId:(NSString *)id playout:(BbnativesharedPlayout * _Nullable)playout positionType:(NSString * _Nullable)positionType code:(NSString * _Nullable)code lineitems:(NSArray<BbnativesharedLineItem_ *> * _Nullable)lineitems __attribute__((swift_name("init(id:playout:positionType:code:lineitems:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithId:(NSString * _Nullable)id type:(NSString * _Nullable)type status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy playout:(BbnativesharedPlayout * _Nullable)playout positionType:(NSString * _Nullable)positionType positionDisplayType:(NSString * _Nullable)positionDisplayType playoutCode:(NSString * _Nullable)playoutCode title:(NSString * _Nullable)title code:(NSString * _Nullable)code assignedLineitems:(NSArray<NSString *> * _Nullable)assignedLineitems label:(NSString * _Nullable)label lineitems:(NSArray<BbnativesharedLineItem_ *> * _Nullable)lineitems __attribute__((swift_name("init(id:type:status:createddate:createdBy:updateddate:updatedBy:playout:positionType:positionDisplayType:playoutCode:title:code:assignedLineitems:label:lineitems:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedAdUnitCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedAdUnit *)doCopyId:(NSString * _Nullable)id type:(NSString * _Nullable)type status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy playout:(BbnativesharedPlayout * _Nullable)playout positionType:(NSString * _Nullable)positionType positionDisplayType:(NSString * _Nullable)positionDisplayType playoutCode:(NSString * _Nullable)playoutCode title:(NSString * _Nullable)title code:(NSString * _Nullable)code assignedLineitems:(NSArray<NSString *> * _Nullable)assignedLineitems label:(NSString * _Nullable)label lineitems:(NSArray<BbnativesharedLineItem_ *> * _Nullable)lineitems __attribute__((swift_name("doCopy(id:type:status:createddate:createdBy:updateddate:updatedBy:playout:positionType:positionDisplayType:playoutCode:title:code:assignedLineitems:label:lineitems:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property NSArray<NSString *> * _Nullable assignedLineitems __attribute__((swift_name("assignedLineitems")));
@property (readonly) NSString * _Nullable code __attribute__((swift_name("code")));
@property (readonly) NSString * _Nullable createdBy __attribute__((swift_name("createdBy")));
@property (readonly) NSString * _Nullable createddate __attribute__((swift_name("createddate")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable label __attribute__((swift_name("label")));
@property NSArray<BbnativesharedLineItem_ *> * _Nullable lineitems __attribute__((swift_name("lineitems")));
@property (readonly) BbnativesharedPlayout * _Nullable playout __attribute__((swift_name("playout")));
@property (readonly) NSString * _Nullable playoutCode __attribute__((swift_name("playoutCode")));
@property (readonly) NSString * _Nullable positionDisplayType __attribute__((swift_name("positionDisplayType")));
@property (readonly) NSString * _Nullable positionType __attribute__((swift_name("positionType")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable updatedBy __attribute__((swift_name("updatedBy")));
@property (readonly) NSString * _Nullable updateddate __attribute__((swift_name("updateddate")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AdUnit.Companion")))
@interface BbnativesharedAdUnitCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAdUnitCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AppConfig")))
@interface BbnativesharedAppConfig : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id type:(NSString * _Nullable)type showThumbnails:(BbnativesharedBoolean * _Nullable)showThumbnails showNextPreviousControls:(BbnativesharedBoolean * _Nullable)showNextPreviousControls subtype:(NSString * _Nullable)subtype swipeDirection:(NSString * _Nullable)swipeDirection backgroundColor:(NSString * _Nullable)backgroundColor skin_foregroundColor:(NSString * _Nullable)skin_foregroundColor skinFontHeadingId:(NSString * _Nullable)skinFontHeadingId skinFontBodyId:(NSString * _Nullable)skinFontBodyId skinFontHeading:(NSString * _Nullable)skinFontHeading skinFontBody:(NSString * _Nullable)skinFontBody clipAdInterval:(BbnativesharedInt * _Nullable)clipAdInterval firstAdPosition:(BbnativesharedInt * _Nullable)firstAdPosition minuteAdInterval:(BbnativesharedInt * _Nullable)minuteAdInterval listThumbnailHeight:(BbnativesharedInt * _Nullable)listThumbnailHeight listThumbnailResponsiveHeight:(BbnativesharedBoolean * _Nullable)listThumbnailResponsiveHeight listThumbnailGap:(BbnativesharedInt * _Nullable)listThumbnailGap showThumbnailDuration:(BbnativesharedBoolean * _Nullable)showThumbnailDuration showThumbnailTitle:(BbnativesharedBoolean * _Nullable)showThumbnailTitle useThumbnailsInFullscreen:(BbnativesharedBoolean * _Nullable)useThumbnailsInFullscreen thumbnailBackground:(BbnativesharedBoolean * _Nullable)thumbnailBackground cornerRadius:(BbnativesharedInt * _Nullable)cornerRadius adunitId:(NSString * _Nullable)adunitId playout:(BbnativesharedPlayout * _Nullable)playout cliplistid:(NSString * _Nullable)cliplistid viewedClipBehaviour:(NSString * _Nullable)viewedClipBehaviour durationBackgroundColor:(NSString * _Nullable)durationBackgroundColor showOutlineForUnwatchedClips:(BbnativesharedBoolean * _Nullable)showOutlineForUnwatchedClips outlineColor:(NSString * _Nullable)outlineColor showPlayIconInTimestamp:(BbnativesharedBoolean * _Nullable)showPlayIconInTimestamp shelfMovingThumbnail:(BbnativesharedBoolean * _Nullable)shelfMovingThumbnail __attribute__((swift_name("init(id:type:showThumbnails:showNextPreviousControls:subtype:swipeDirection:backgroundColor:skin_foregroundColor:skinFontHeadingId:skinFontBodyId:skinFontHeading:skinFontBody:clipAdInterval:firstAdPosition:minuteAdInterval:listThumbnailHeight:listThumbnailResponsiveHeight:listThumbnailGap:showThumbnailDuration:showThumbnailTitle:useThumbnailsInFullscreen:thumbnailBackground:cornerRadius:adunitId:playout:cliplistid:viewedClipBehaviour:durationBackgroundColor:showOutlineForUnwatchedClips:outlineColor:showPlayIconInTimestamp:shelfMovingThumbnail:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedAppConfigCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedAppConfig *)doCopyId:(NSString * _Nullable)id type:(NSString * _Nullable)type showThumbnails:(BbnativesharedBoolean * _Nullable)showThumbnails showNextPreviousControls:(BbnativesharedBoolean * _Nullable)showNextPreviousControls subtype:(NSString * _Nullable)subtype swipeDirection:(NSString * _Nullable)swipeDirection backgroundColor:(NSString * _Nullable)backgroundColor skin_foregroundColor:(NSString * _Nullable)skin_foregroundColor skinFontHeadingId:(NSString * _Nullable)skinFontHeadingId skinFontBodyId:(NSString * _Nullable)skinFontBodyId skinFontHeading:(NSString * _Nullable)skinFontHeading skinFontBody:(NSString * _Nullable)skinFontBody clipAdInterval:(BbnativesharedInt * _Nullable)clipAdInterval firstAdPosition:(BbnativesharedInt * _Nullable)firstAdPosition minuteAdInterval:(BbnativesharedInt * _Nullable)minuteAdInterval listThumbnailHeight:(BbnativesharedInt * _Nullable)listThumbnailHeight listThumbnailResponsiveHeight:(BbnativesharedBoolean * _Nullable)listThumbnailResponsiveHeight listThumbnailGap:(BbnativesharedInt * _Nullable)listThumbnailGap showThumbnailDuration:(BbnativesharedBoolean * _Nullable)showThumbnailDuration showThumbnailTitle:(BbnativesharedBoolean * _Nullable)showThumbnailTitle useThumbnailsInFullscreen:(BbnativesharedBoolean * _Nullable)useThumbnailsInFullscreen thumbnailBackground:(BbnativesharedBoolean * _Nullable)thumbnailBackground cornerRadius:(BbnativesharedInt * _Nullable)cornerRadius adunitId:(NSString * _Nullable)adunitId playout:(BbnativesharedPlayout * _Nullable)playout cliplistid:(NSString * _Nullable)cliplistid viewedClipBehaviour:(NSString * _Nullable)viewedClipBehaviour durationBackgroundColor:(NSString * _Nullable)durationBackgroundColor showOutlineForUnwatchedClips:(BbnativesharedBoolean * _Nullable)showOutlineForUnwatchedClips outlineColor:(NSString * _Nullable)outlineColor showPlayIconInTimestamp:(BbnativesharedBoolean * _Nullable)showPlayIconInTimestamp shelfMovingThumbnail:(BbnativesharedBoolean * _Nullable)shelfMovingThumbnail __attribute__((swift_name("doCopy(id:type:showThumbnails:showNextPreviousControls:subtype:swipeDirection:backgroundColor:skin_foregroundColor:skinFontHeadingId:skinFontBodyId:skinFontHeading:skinFontBody:clipAdInterval:firstAdPosition:minuteAdInterval:listThumbnailHeight:listThumbnailResponsiveHeight:listThumbnailGap:showThumbnailDuration:showThumbnailTitle:useThumbnailsInFullscreen:thumbnailBackground:cornerRadius:adunitId:playout:cliplistid:viewedClipBehaviour:durationBackgroundColor:showOutlineForUnwatchedClips:outlineColor:showPlayIconInTimestamp:shelfMovingThumbnail:)")));

/**
 * What [role]'s font is actually set to, the Shorts counterpart of `Playout.effectiveSkinFont`
 * (#20286): classifies [shortsFontFields] with [FontSpec.from].
 *
 * A present Id (top-level, or the old playout pair when the top level is absent) clears the
 * role whenever [FontSpec.from] reads it as [FontSpec.None] - any spelling of zero, anything
 * that is not a plain optionally-signed run of digits, and a negative Id with a blank name.
 * Neither place present means "leave that role alone". A parsed AppConfig cannot tell absent
 * from null, so an SDK acting on a partial update must check the raw payload for
 * [FontRole.appConfigKey] and for the old `playout.skinFont<Role>Id` first.
 */
- (BbnativesharedFontSpec *)effectiveSkinFontRole:(BbnativesharedFontRole *)role __attribute__((swift_name("effectiveSkinFont(role:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * The raw font pair for [role] on a Shorts app config (#21934). The Shorts-level keys
 * (`skinFontHeadingId` / `skinFontHeading`, `skinFontBodyId` / `skinFontBody`) win; old data
 * saved by the OVP editor has the pair under `playout.skinFont<Role>Id` / `skinFont<Role>`
 * instead, which is used when the Shorts-level Id is absent.
 *
 * "Present" means the Id is not null (a parsed AppConfig cannot tell absent from null, which is
 * intended). Id and name always travel as one pair, never mixed across the two places. A
 * present top-level Id wins even when it is not a set font (a deliberate clear such as "").
 * `playout.skin_font...` (underscore, a copy the backend writes) is ignored. Neither place
 * present gives `ShortsFontFields(null, null)`.
 */
- (BbnativesharedShortsFontFields *)shortsFontFieldsRole:(BbnativesharedFontRole *)role __attribute__((swift_name("shortsFontFields(role:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable adunitId __attribute__((swift_name("adunitId")));
@property (readonly) NSString * _Nullable backgroundColor __attribute__((swift_name("backgroundColor")));
@property (readonly) BbnativesharedInt * _Nullable clipAdInterval __attribute__((swift_name("clipAdInterval")));
@property (readonly) NSString * _Nullable cliplistid __attribute__((swift_name("cliplistid")));
@property (readonly) BbnativesharedInt * _Nullable cornerRadius __attribute__((swift_name("cornerRadius")));
@property (readonly) NSString * _Nullable durationBackgroundColor __attribute__((swift_name("durationBackgroundColor")));
@property (readonly) BbnativesharedInt * _Nullable firstAdPosition __attribute__((swift_name("firstAdPosition")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) BbnativesharedInt * _Nullable listThumbnailGap __attribute__((swift_name("listThumbnailGap")));
@property (readonly) BbnativesharedInt * _Nullable listThumbnailHeight __attribute__((swift_name("listThumbnailHeight")));
@property (readonly) BbnativesharedBoolean * _Nullable listThumbnailResponsiveHeight __attribute__((swift_name("listThumbnailResponsiveHeight")));
@property (readonly) BbnativesharedInt * _Nullable minuteAdInterval __attribute__((swift_name("minuteAdInterval")));
@property (readonly) NSString * _Nullable outlineColor __attribute__((swift_name("outlineColor")));
@property (readonly) BbnativesharedPlayout * _Nullable playout __attribute__((swift_name("playout")));
@property (readonly) BbnativesharedBoolean * _Nullable shelfMovingThumbnail __attribute__((swift_name("shelfMovingThumbnail")));
@property (readonly) BbnativesharedBoolean * _Nullable showNextPreviousControls __attribute__((swift_name("showNextPreviousControls")));
@property (readonly) BbnativesharedBoolean * _Nullable showOutlineForUnwatchedClips __attribute__((swift_name("showOutlineForUnwatchedClips")));
@property (readonly) BbnativesharedBoolean * _Nullable showPlayIconInTimestamp __attribute__((swift_name("showPlayIconInTimestamp")));
@property (readonly) BbnativesharedBoolean * _Nullable showThumbnailDuration __attribute__((swift_name("showThumbnailDuration")));
@property (readonly) BbnativesharedBoolean * _Nullable showThumbnailTitle __attribute__((swift_name("showThumbnailTitle")));
@property (readonly) BbnativesharedBoolean * _Nullable showThumbnails __attribute__((swift_name("showThumbnails")));
@property (readonly) NSString * _Nullable skinFontBody __attribute__((swift_name("skinFontBody")));
@property (readonly) NSString * _Nullable skinFontBodyId __attribute__((swift_name("skinFontBodyId")));
@property (readonly) NSString * _Nullable skinFontHeading __attribute__((swift_name("skinFontHeading")));
@property (readonly) NSString * _Nullable skinFontHeadingId __attribute__((swift_name("skinFontHeadingId")));
@property (readonly) NSString * _Nullable skin_foregroundColor __attribute__((swift_name("skin_foregroundColor")));
@property (readonly) NSString * _Nullable subtype __attribute__((swift_name("subtype")));
@property (readonly) NSString * _Nullable swipeDirection __attribute__((swift_name("swipeDirection")));
@property (readonly) BbnativesharedBoolean * _Nullable thumbnailBackground __attribute__((swift_name("thumbnailBackground")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@property (readonly) BbnativesharedBoolean * _Nullable useThumbnailsInFullscreen __attribute__((swift_name("useThumbnailsInFullscreen")));
@property (readonly) NSString * _Nullable viewedClipBehaviour __attribute__((swift_name("viewedClipBehaviour")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AppConfig.Companion")))
@interface BbnativesharedAppConfigCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAppConfigCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Audiotrack")))
@interface BbnativesharedAudiotrack : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id type:(NSString * _Nullable)type status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate name:(NSString * _Nullable)name createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy audioId:(BbnativesharedInt * _Nullable)audioId isocode:(NSString * _Nullable)isocode roleFlags:(BbnativesharedInt * _Nullable)roleFlags mediaclipid:(NSString * _Nullable)mediaclipid originalfilename:(NSString * _Nullable)originalfilename languageid:(BbnativesharedLong * _Nullable)languageid src:(NSString * _Nullable)src remotesrc:(NSString * _Nullable)remotesrc exactlength:(NSString * _Nullable)exactlength publisheddate:(NSString * _Nullable)publisheddate label:(NSString * _Nullable)label uri:(NSString * _Nullable)uri isDefaultLanguage:(BbnativesharedBoolean * _Nullable)isDefaultLanguage isSelected:(BbnativesharedBoolean * _Nullable)isSelected origId:(NSString * _Nullable)origId __attribute__((swift_name("init(id:type:status:createddate:name:createdBy:updateddate:updatedBy:audioId:isocode:roleFlags:mediaclipid:originalfilename:languageid:src:remotesrc:exactlength:publisheddate:label:uri:isDefaultLanguage:isSelected:origId:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedAudiotrackCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedAudiotrack *)doCopyId:(NSString * _Nullable)id type:(NSString * _Nullable)type status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate name:(NSString * _Nullable)name createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy audioId:(BbnativesharedInt * _Nullable)audioId isocode:(NSString * _Nullable)isocode roleFlags:(BbnativesharedInt * _Nullable)roleFlags mediaclipid:(NSString * _Nullable)mediaclipid originalfilename:(NSString * _Nullable)originalfilename languageid:(BbnativesharedLong * _Nullable)languageid src:(NSString * _Nullable)src remotesrc:(NSString * _Nullable)remotesrc exactlength:(NSString * _Nullable)exactlength publisheddate:(NSString * _Nullable)publisheddate label:(NSString * _Nullable)label uri:(NSString * _Nullable)uri isDefaultLanguage:(BbnativesharedBoolean * _Nullable)isDefaultLanguage isSelected:(BbnativesharedBoolean * _Nullable)isSelected origId:(NSString * _Nullable)origId __attribute__((swift_name("doCopy(id:type:status:createddate:name:createdBy:updateddate:updatedBy:audioId:isocode:roleFlags:mediaclipid:originalfilename:languageid:src:remotesrc:exactlength:publisheddate:label:uri:isDefaultLanguage:isSelected:origId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property BbnativesharedInt * _Nullable audioId __attribute__((swift_name("audioId")));
@property (readonly) NSString * _Nullable createdBy __attribute__((swift_name("createdBy")));
@property (readonly) NSString * _Nullable createddate __attribute__((swift_name("createddate")));
@property (readonly) NSString * _Nullable exactlength __attribute__((swift_name("exactlength")));
@property NSString * _Nullable id __attribute__((swift_name("id")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="IsDefaultLanguage")
*/
@property (readonly) BbnativesharedBoolean * _Nullable isDefaultLanguage __attribute__((swift_name("isDefaultLanguage")));
@property BbnativesharedBoolean * _Nullable isSelected __attribute__((swift_name("isSelected")));
@property NSString * _Nullable isocode __attribute__((swift_name("isocode")));
@property NSString * _Nullable label __attribute__((swift_name("label")));
@property (readonly) BbnativesharedLong * _Nullable languageid __attribute__((swift_name("languageid")));
@property (readonly) NSString * _Nullable mediaclipid __attribute__((swift_name("mediaclipid")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property NSString * _Nullable origId __attribute__((swift_name("origId")));
@property (readonly) NSString * _Nullable originalfilename __attribute__((swift_name("originalfilename")));
@property (readonly) NSString * _Nullable publisheddate __attribute__((swift_name("publisheddate")));
@property (readonly) NSString * _Nullable remotesrc __attribute__((swift_name("remotesrc")));
@property BbnativesharedInt * _Nullable roleFlags __attribute__((swift_name("roleFlags")));
@property (readonly) NSString * _Nullable src __attribute__((swift_name("src")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable updatedBy __attribute__((swift_name("updatedBy")));
@property (readonly) NSString * _Nullable updateddate __attribute__((swift_name("updateddate")));
@property (readonly) NSString * _Nullable uri __attribute__((swift_name("uri")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Audiotrack.Companion")))
@interface BbnativesharedAudiotrackCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedAudiotrackCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @suppress
 */
__attribute__((swift_name("BBModel")))
@interface BbnativesharedBBModel : BbnativesharedBase

/**
 * @suppress
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * @suppress
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property NSString * _Nullable bbCpJwtCookieString __attribute__((swift_name("bbCpJwtCookieString")));
@property NSString * _Nullable rawJsonString __attribute__((swift_name("rawJsonString")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Chapter")))
@interface BbnativesharedChapter : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id title:(NSString * _Nullable)title timeOffset:(BbnativesharedFloat * _Nullable)timeOffset steps:(NSArray<BbnativesharedStep *> * _Nullable)steps __attribute__((swift_name("init(id:title:timeOffset:steps:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedChapterCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedChapter *)doCopyId:(NSString * _Nullable)id title:(NSString * _Nullable)title timeOffset:(BbnativesharedFloat * _Nullable)timeOffset steps:(NSArray<BbnativesharedStep *> * _Nullable)steps __attribute__((swift_name("doCopy(id:title:timeOffset:steps:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSArray<BbnativesharedStep *> * _Nullable steps __attribute__((swift_name("steps")));
@property (readonly) BbnativesharedFloat * _Nullable timeOffset __attribute__((swift_name("timeOffset")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Chapter.Companion")))
@interface BbnativesharedChapterCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedChapterCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Condition")))
@interface BbnativesharedCondition : BbnativesharedBase
- (instancetype)initWithVariables:(NSDictionary<NSString *, BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)variables expression:(NSString * _Nullable)expression __attribute__((swift_name("init(variables:expression:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedConditionCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedCondition *)doCopyVariables:(NSDictionary<NSString *, BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)variables expression:(NSString * _Nullable)expression __attribute__((swift_name("doCopy(variables:expression:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable expression __attribute__((swift_name("expression")));
@property (readonly) NSDictionary<NSString *, BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable variables __attribute__((swift_name("variables")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Condition.Companion")))
@interface BbnativesharedConditionCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedConditionCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((swift_name("ContentItem")))
@interface BbnativesharedContentItem : BbnativesharedBBModel
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithSeen0:(int32_t)seen0 isPrefetch:(BOOL)isPrefetch isPlayed:(BOOL)isPlayed serializationConstructorMarker:(id _Nullable)serializationConstructorMarker __attribute__((swift_name("init(seen0:isPrefetch:isPlayed:serializationConstructorMarker:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedContentItemCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property BOOL isPlayed __attribute__((swift_name("isPlayed")));
@property BOOL isPrefetch __attribute__((swift_name("isPrefetch")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentItem.Companion")))
@interface BbnativesharedContentItemCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedContentItemCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializerTypeParamsSerializers:(BbnativesharedKotlinArray<id<BbnativesharedKotlinx_serialization_coreKSerializer>> *)typeParamsSerializers __attribute__((swift_name("serializer(typeParamsSerializers:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentItemFactory")))
@interface BbnativesharedContentItemFactory : BbnativesharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) BbnativesharedContentItemFactoryCompanion *companion __attribute__((swift_name("companion")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentItemFactory.Companion")))
@interface BbnativesharedContentItemFactoryCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedContentItemFactoryCompanion *shared __attribute__((swift_name("shared")));
- (BbnativesharedMediaClip *)createMediaClipId:(NSString *)id __attribute__((swift_name("createMediaClip(id:)")));
- (BbnativesharedMediaClip *)createMediaClipId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink __attribute__((swift_name("createMediaClip(id:title:deeplink:)")));
- (BbnativesharedMediaClip *)createMediaClipId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink gendeeplink:(NSString * _Nullable)gendeeplink sourcetype:(NSString * _Nullable)sourcetype length:(NSString * _Nullable)length mediatype:(NSString * _Nullable)mediatype __attribute__((swift_name("createMediaClip(id:title:deeplink:gendeeplink:sourcetype:length:mediatype:)")));
- (BbnativesharedMediaClip *)createMediaClipId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink gendeeplink:(NSString * _Nullable)gendeeplink sourcetype:(NSString * _Nullable)sourcetype length:(NSString * _Nullable)length mediatype:(NSString * _Nullable)mediatype usetype:(NSString * _Nullable)usetype __attribute__((swift_name("createMediaClip(id:title:deeplink:gendeeplink:sourcetype:length:mediatype:usetype:)")));
- (BbnativesharedMediaClipList *)createMediaClipListId:(NSString *)id __attribute__((swift_name("createMediaClipList(id:)")));
- (BbnativesharedMediaClipList *)createMediaClipListId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink __attribute__((swift_name("createMediaClipList(id:title:deeplink:)")));
- (BbnativesharedProject *)createProjectId:(NSString *)id __attribute__((swift_name("createProject(id:)")));
- (BbnativesharedProject *)createProjectId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink __attribute__((swift_name("createProject(id:title:deeplink:)")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContextFrame")))
@interface BbnativesharedContextFrame : BbnativesharedBase
- (instancetype)initWithContentList:(NSMutableArray<id<BbnativesharedContentItemInterface>> *)contentList contentListIndex:(int32_t)contentListIndex contextCollectionType:(NSString * _Nullable)contextCollectionType contextCollectionId:(NSString * _Nullable)contextCollectionId contextEntityType:(NSString * _Nullable)contextEntityType contextEntityId:(NSString * _Nullable)contextEntityId contentIndicator:(NSString * _Nullable)contentIndicator contentId:(NSString * _Nullable)contentId clipListId:(NSString * _Nullable)clipListId nestingLevel:(int32_t)nestingLevel __attribute__((swift_name("init(contentList:contentListIndex:contextCollectionType:contextCollectionId:contextEntityType:contextEntityId:contentIndicator:contentId:clipListId:nestingLevel:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedContextFrame *)doCopyContentList:(NSMutableArray<id<BbnativesharedContentItemInterface>> *)contentList contentListIndex:(int32_t)contentListIndex contextCollectionType:(NSString * _Nullable)contextCollectionType contextCollectionId:(NSString * _Nullable)contextCollectionId contextEntityType:(NSString * _Nullable)contextEntityType contextEntityId:(NSString * _Nullable)contextEntityId contentIndicator:(NSString * _Nullable)contentIndicator contentId:(NSString * _Nullable)contentId clipListId:(NSString * _Nullable)clipListId nestingLevel:(int32_t)nestingLevel __attribute__((swift_name("doCopy(contentList:contentListIndex:contextCollectionType:contextCollectionId:contextEntityType:contextEntityId:contentIndicator:contentId:clipListId:nestingLevel:)")));

/**
 * @suppress
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @suppress
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @suppress
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable clipListId __attribute__((swift_name("clipListId")));
@property (readonly) NSString * _Nullable contentId __attribute__((swift_name("contentId")));
@property (readonly) NSString * _Nullable contentIndicator __attribute__((swift_name("contentIndicator")));
@property (readonly) NSMutableArray<id<BbnativesharedContentItemInterface>> *contentList __attribute__((swift_name("contentList")));
@property (readonly) int32_t contentListIndex __attribute__((swift_name("contentListIndex")));
@property (readonly) NSString * _Nullable contextCollectionId __attribute__((swift_name("contextCollectionId")));
@property (readonly) NSString * _Nullable contextCollectionType __attribute__((swift_name("contextCollectionType")));
@property (readonly) NSString * _Nullable contextEntityId __attribute__((swift_name("contextEntityId")));
@property (readonly) NSString * _Nullable contextEntityType __attribute__((swift_name("contextEntityType")));
@property (readonly) int32_t nestingLevel __attribute__((swift_name("nestingLevel")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CustomField")))
@interface BbnativesharedCustomField : BbnativesharedBase
- (instancetype)initWithName:(NSString * _Nullable)name type:(NSString * _Nullable)type includeInStats:(BbnativesharedBoolean * _Nullable)includeInStats __attribute__((swift_name("init(name:type:includeInStats:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedCustomFieldCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedCustomField *)doCopyName:(NSString * _Nullable)name type:(NSString * _Nullable)type includeInStats:(BbnativesharedBoolean * _Nullable)includeInStats __attribute__((swift_name("doCopy(name:type:includeInStats:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BbnativesharedBoolean * _Nullable includeInStats __attribute__((swift_name("includeInStats")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CustomField.Companion")))
@interface BbnativesharedCustomFieldCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedCustomFieldCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CustomFields")))
@interface BbnativesharedCustomFields : BbnativesharedBase
- (instancetype)initWithMediaclip:(NSArray<BbnativesharedCustomField *> * _Nullable)mediaclip __attribute__((swift_name("init(mediaclip:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedCustomFieldsCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedCustomFields *)doCopyMediaclip:(NSArray<BbnativesharedCustomField *> * _Nullable)mediaclip __attribute__((swift_name("doCopy(mediaclip:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<BbnativesharedCustomField *> * _Nullable mediaclip __attribute__((swift_name("mediaclip")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CustomFields.Companion")))
@interface BbnativesharedCustomFieldsCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedCustomFieldsCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Dates")))
@interface BbnativesharedDates : BbnativesharedBase
- (instancetype)initWithCreated:(NSString * _Nullable)created updated:(NSString * _Nullable)updated published:(NSString * _Nullable)published __attribute__((swift_name("init(created:updated:published:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedDatesCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedDates *)doCopyCreated:(NSString * _Nullable)created updated:(NSString * _Nullable)updated published:(NSString * _Nullable)published __attribute__((swift_name("doCopy(created:updated:published:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable created __attribute__((swift_name("created")));
@property (readonly) NSString * _Nullable published __attribute__((swift_name("published")));
@property (readonly) NSString * _Nullable updated __attribute__((swift_name("updated")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Dates.Companion")))
@interface BbnativesharedDatesCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedDatesCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EmbedData")))
@interface BbnativesharedEmbedData : BbnativesharedBase
- (instancetype)initWithForceSSL:(BbnativesharedBoolean * _Nullable)forceSSL baseurl:(NSString * _Nullable)baseurl appId:(NSString * _Nullable)appId appIndicator:(NSString * _Nullable)appIndicator contentIndicator:(NSString * _Nullable)contentIndicator contentId:(NSString * _Nullable)contentId playoutIndicator:(NSString * _Nullable)playoutIndicator playoutSafeName:(NSString * _Nullable)playoutSafeName queryString:(NSString * _Nullable)queryString __attribute__((swift_name("init(forceSSL:baseurl:appId:appIndicator:contentIndicator:contentId:playoutIndicator:playoutSafeName:queryString:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedEmbedDataCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedEmbedData *)doCopyForceSSL:(BbnativesharedBoolean * _Nullable)forceSSL baseurl:(NSString * _Nullable)baseurl appId:(NSString * _Nullable)appId appIndicator:(NSString * _Nullable)appIndicator contentIndicator:(NSString * _Nullable)contentIndicator contentId:(NSString * _Nullable)contentId playoutIndicator:(NSString * _Nullable)playoutIndicator playoutSafeName:(NSString * _Nullable)playoutSafeName queryString:(NSString * _Nullable)queryString __attribute__((swift_name("doCopy(forceSSL:baseurl:appId:appIndicator:contentIndicator:contentId:playoutIndicator:playoutSafeName:queryString:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable appId __attribute__((swift_name("appId")));
@property (readonly) NSString * _Nullable appIndicator __attribute__((swift_name("appIndicator")));
@property (readonly) NSString * _Nullable baseurl __attribute__((swift_name("baseurl")));
@property (readonly) NSString * _Nullable contentId __attribute__((swift_name("contentId")));
@property (readonly) NSString * _Nullable contentIndicator __attribute__((swift_name("contentIndicator")));
@property (readonly) BbnativesharedBoolean * _Nullable forceSSL __attribute__((swift_name("forceSSL")));
@property (readonly) NSString * _Nullable playoutIndicator __attribute__((swift_name("playoutIndicator")));
@property (readonly) NSString * _Nullable playoutSafeName __attribute__((swift_name("playoutSafeName")));
@property (readonly) NSString * _Nullable queryString __attribute__((swift_name("queryString")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EmbedData.Companion")))
@interface BbnativesharedEmbedDataCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedEmbedDataCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EmbedObject")))
@interface BbnativesharedEmbedObject : BbnativesharedBBModel
- (instancetype)initWithPublicationData:(BbnativesharedPublication *)publicationData clipData:(BbnativesharedMediaClip *)clipData __attribute__((swift_name("init(publicationData:clipData:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithPublicationData:(BbnativesharedPublication * _Nullable)publicationData embedData:(BbnativesharedEmbedData * _Nullable)embedData playoutData:(BbnativesharedPlayout * _Nullable)playoutData clipData:(BbnativesharedMediaClip * _Nullable)clipData clipListData:(BbnativesharedMediaClipList * _Nullable)clipListData projectData:(BbnativesharedProject * _Nullable)projectData adServicesData:(NSArray<BbnativesharedAdUnit *> * _Nullable)adServicesData adSchedulingData:(BbnativesharedAdSchedulingData * _Nullable)adSchedulingData appConfig:(BbnativesharedAppConfig * _Nullable)appConfig protocol:(NSString * _Nullable)protocol userLanguage:(NSString * _Nullable)userLanguage userDeviceType:(NSString * _Nullable)userDeviceType playoutSafeName:(NSString * _Nullable)playoutSafeName contentIndicator:(NSString * _Nullable)contentIndicator contentId:(NSString * _Nullable)contentId playerWidth:(NSString * _Nullable)playerWidth playerHeight:(NSString * _Nullable)playerHeight playerUrl:(NSString * _Nullable)playerUrl scriptTarget:(NSString * _Nullable)scriptTarget playerBase:(NSString * _Nullable)playerBase playerPath:(NSString * _Nullable)playerPath scriptLink:(NSString * _Nullable)scriptLink requestParams:(BbnativesharedRequestParams * _Nullable)requestParams versioningData:(BbnativesharedVersioningData * _Nullable)versioningData __attribute__((swift_name("init(publicationData:embedData:playoutData:clipData:clipListData:projectData:adServicesData:adSchedulingData:appConfig:protocol:userLanguage:userDeviceType:playoutSafeName:contentIndicator:contentId:playerWidth:playerHeight:playerUrl:scriptTarget:playerBase:playerPath:scriptLink:requestParams:versioningData:)"))) __attribute__((objc_designated_initializer));

/**
 * @suppress
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
@property (class, readonly, getter=companion) BbnativesharedEmbedObjectCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedEmbedObject *)doCopyPublicationData:(BbnativesharedPublication * _Nullable)publicationData embedData:(BbnativesharedEmbedData * _Nullable)embedData playoutData:(BbnativesharedPlayout * _Nullable)playoutData clipData:(BbnativesharedMediaClip * _Nullable)clipData clipListData:(BbnativesharedMediaClipList * _Nullable)clipListData projectData:(BbnativesharedProject * _Nullable)projectData adServicesData:(NSArray<BbnativesharedAdUnit *> * _Nullable)adServicesData adSchedulingData:(BbnativesharedAdSchedulingData * _Nullable)adSchedulingData appConfig:(BbnativesharedAppConfig * _Nullable)appConfig protocol:(NSString * _Nullable)protocol userLanguage:(NSString * _Nullable)userLanguage userDeviceType:(NSString * _Nullable)userDeviceType playoutSafeName:(NSString * _Nullable)playoutSafeName contentIndicator:(NSString * _Nullable)contentIndicator contentId:(NSString * _Nullable)contentId playerWidth:(NSString * _Nullable)playerWidth playerHeight:(NSString * _Nullable)playerHeight playerUrl:(NSString * _Nullable)playerUrl scriptTarget:(NSString * _Nullable)scriptTarget playerBase:(NSString * _Nullable)playerBase playerPath:(NSString * _Nullable)playerPath scriptLink:(NSString * _Nullable)scriptLink requestParams:(BbnativesharedRequestParams * _Nullable)requestParams versioningData:(BbnativesharedVersioningData * _Nullable)versioningData __attribute__((swift_name("doCopy(publicationData:embedData:playoutData:clipData:clipListData:projectData:adServicesData:adSchedulingData:appConfig:protocol:userLanguage:userDeviceType:playoutSafeName:contentIndicator:contentId:playerWidth:playerHeight:playerUrl:scriptTarget:playerBase:playerPath:scriptLink:requestParams:versioningData:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BbnativesharedAdSchedulingData * _Nullable adSchedulingData __attribute__((swift_name("adSchedulingData")));
@property (readonly) NSArray<BbnativesharedAdUnit *> * _Nullable adServicesData __attribute__((swift_name("adServicesData")));
@property (readonly) BbnativesharedAppConfig * _Nullable appConfig __attribute__((swift_name("appConfig")));
@property (readonly) BbnativesharedMediaClip * _Nullable clipData __attribute__((swift_name("clipData")));
@property (readonly) BbnativesharedMediaClipList * _Nullable clipListData __attribute__((swift_name("clipListData")));
@property (readonly) NSString * _Nullable contentId __attribute__((swift_name("contentId")));
@property (readonly) NSString * _Nullable contentIndicator __attribute__((swift_name("contentIndicator")));
@property (readonly) BbnativesharedEmbedData * _Nullable embedData __attribute__((swift_name("embedData")));
@property (readonly) NSString * _Nullable playerBase __attribute__((swift_name("playerBase")));
@property (readonly) NSString * _Nullable playerHeight __attribute__((swift_name("playerHeight")));
@property (readonly) NSString * _Nullable playerPath __attribute__((swift_name("playerPath")));
@property (readonly) NSString * _Nullable playerUrl __attribute__((swift_name("playerUrl")));
@property (readonly) NSString * _Nullable playerWidth __attribute__((swift_name("playerWidth")));
@property (readonly) BbnativesharedPlayout * _Nullable playoutData __attribute__((swift_name("playoutData")));
@property (readonly) NSString * _Nullable playoutSafeName __attribute__((swift_name("playoutSafeName")));
@property (readonly) BbnativesharedProject * _Nullable projectData __attribute__((swift_name("projectData")));
@property (readonly) NSString * _Nullable protocol __attribute__((swift_name("protocol")));
@property (readonly) BbnativesharedPublication * _Nullable publicationData __attribute__((swift_name("publicationData")));
@property (readonly) BbnativesharedRequestParams * _Nullable requestParams __attribute__((swift_name("requestParams")));
@property (readonly) NSString * _Nullable scriptLink __attribute__((swift_name("scriptLink")));
@property (readonly) NSString * _Nullable scriptTarget __attribute__((swift_name("scriptTarget")));
@property (readonly) NSString * _Nullable userDeviceType __attribute__((swift_name("userDeviceType")));
@property (readonly) NSString * _Nullable userLanguage __attribute__((swift_name("userLanguage")));
@property (readonly) BbnativesharedVersioningData * _Nullable versioningData __attribute__((swift_name("versioningData")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EmbedObject.Companion")))
@interface BbnativesharedEmbedObjectCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedEmbedObjectCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EventHandler")))
@interface BbnativesharedEventHandler : BbnativesharedBase
- (instancetype)initWithName:(NSString * _Nullable)name procedures:(NSArray<BbnativesharedProcedure *> * _Nullable)procedures __attribute__((swift_name("init(name:procedures:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedEventHandlerCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedEventHandler *)doCopyName:(NSString * _Nullable)name procedures:(NSArray<BbnativesharedProcedure *> * _Nullable)procedures __attribute__((swift_name("doCopy(name:procedures:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property (readonly) NSArray<BbnativesharedProcedure *> * _Nullable procedures __attribute__((swift_name("procedures")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EventHandler.Companion")))
@interface BbnativesharedEventHandlerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedEventHandlerCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * One asset of a font [FontClip], i.e. one entry of `/json/mediaclip/<id>` -> `assets[]`.
 *
 * A font clip is a single uploaded file the backend converted to several formats, so its assets
 * differ only in [mediatype]:
 * ```
 * { "id": "40001", "mediatype": "woff", "src": "/media/2020/01/14/2495.woff" }
 * { "id": "40002", "mediatype": "ttf",  "src": "/media/2020/01/14/2495.ttf"  }
 * ```
 *
 * Unknown keys are ignored, so an asset that carries extra backend fields still decodes.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontAsset")))
@interface BbnativesharedFontAsset : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id mediatype:(NSString * _Nullable)mediatype src:(NSString * _Nullable)src status:(NSString * _Nullable)status __attribute__((swift_name("init(id:mediatype:src:status:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedFontAssetCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedFontAsset *)doCopyId:(NSString * _Nullable)id mediatype:(NSString * _Nullable)mediatype src:(NSString * _Nullable)src status:(NSString * _Nullable)status __attribute__((swift_name("doCopy(id:mediatype:src:status:)")));

/**
 * One asset of a font [FontClip], i.e. one entry of `/json/mediaclip/<id>` -> `assets[]`.
 *
 * A font clip is a single uploaded file the backend converted to several formats, so its assets
 * differ only in [mediatype]:
 * ```
 * { "id": "40001", "mediatype": "woff", "src": "/media/2020/01/14/2495.woff" }
 * { "id": "40002", "mediatype": "ttf",  "src": "/media/2020/01/14/2495.ttf"  }
 * ```
 *
 * Unknown keys are ignored, so an asset that carries extra backend fields still decodes.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * One asset of a font [FontClip], i.e. one entry of `/json/mediaclip/<id>` -> `assets[]`.
 *
 * A font clip is a single uploaded file the backend converted to several formats, so its assets
 * differ only in [mediatype]:
 * ```
 * { "id": "40001", "mediatype": "woff", "src": "/media/2020/01/14/2495.woff" }
 * { "id": "40002", "mediatype": "ttf",  "src": "/media/2020/01/14/2495.ttf"  }
 * ```
 *
 * Unknown keys are ignored, so an asset that carries extra backend fields still decodes.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * One asset of a font [FontClip], i.e. one entry of `/json/mediaclip/<id>` -> `assets[]`.
 *
 * A font clip is a single uploaded file the backend converted to several formats, so its assets
 * differ only in [mediatype]:
 * ```
 * { "id": "40001", "mediatype": "woff", "src": "/media/2020/01/14/2495.woff" }
 * { "id": "40002", "mediatype": "ttf",  "src": "/media/2020/01/14/2495.ttf"  }
 * ```
 *
 * Unknown keys are ignored, so an asset that carries extra backend fields still decodes.
 */
- (NSString *)description __attribute__((swift_name("description()")));

/** Lower-cased, trimmed [mediatype] (`"ttf"`, `"otf"`, `"woff"`, ...), or null when absent. */
@property (readonly) NSString * _Nullable format __attribute__((swift_name("format")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable mediatype __attribute__((swift_name("mediatype")));
@property (readonly) NSString * _Nullable src __attribute__((swift_name("src")));

/**
 * Parsed for completeness and deliberately not consulted: an unpublished clip 404s on
 * `/json/mediaclip/<id>`, so a clip that arrives at all is one the resolver may use, and
 * gating on this string would add a way to reject a font that is demonstrably there.
 */
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@end


/**
 * One asset of a font [FontClip], i.e. one entry of `/json/mediaclip/<id>` -> `assets[]`.
 *
 * A font clip is a single uploaded file the backend converted to several formats, so its assets
 * differ only in [mediatype]:
 * ```
 * { "id": "40001", "mediatype": "woff", "src": "/media/2020/01/14/2495.woff" }
 * { "id": "40002", "mediatype": "ttf",  "src": "/media/2020/01/14/2495.ttf"  }
 * ```
 *
 * Unknown keys are ignored, so an asset that carries extra backend fields still decodes.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontAsset.Companion")))
@interface BbnativesharedFontAssetCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * One asset of a font [FontClip], i.e. one entry of `/json/mediaclip/<id>` -> `assets[]`.
 *
 * A font clip is a single uploaded file the backend converted to several formats, so its assets
 * differ only in [mediatype]:
 * ```
 * { "id": "40001", "mediatype": "woff", "src": "/media/2020/01/14/2495.woff" }
 * { "id": "40002", "mediatype": "ttf",  "src": "/media/2020/01/14/2495.ttf"  }
 * ```
 *
 * Unknown keys are ignored, so an asset that carries extra backend fields still decodes.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedFontAssetCompanion *shared __attribute__((swift_name("shared")));

/**
 * One asset of a font [FontClip], i.e. one entry of `/json/mediaclip/<id>` -> `assets[]`.
 *
 * A font clip is a single uploaded file the backend converted to several formats, so its assets
 * differ only in [mediatype]:
 * ```
 * { "id": "40001", "mediatype": "woff", "src": "/media/2020/01/14/2495.woff" }
 * { "id": "40002", "mediatype": "ttf",  "src": "/media/2020/01/14/2495.ttf"  }
 * ```
 *
 * Unknown keys are ignored, so an asset that carries extra backend fields still decodes.
 */
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * A font media clip as returned by `/json/mediaclip/<id>` (public for published clips).
 *
 * Deliberately *not* [MediaClip]: [FontResolver][com.bluebillywig.bbnativeshared.FontResolver]
 * only ever needs an id, an [originalfilename] and a list of assets, so [FontClip] is a minimal
 * read model with just those fields rather than a dependency on the large polymorphic
 * [MediaClip]/[ContentItem] hierarchy and its `ContentLoader.fixDataInconsistencies`
 * post-processing. Unknown keys are ignored, so whatever shape the backend sends decodes as well.
 *
 * The family name is [originalfilename] minus its extension, which is how Channels has resolved
 * font names since #19081. No filename means the clip is unusable.
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontClip")))
@interface BbnativesharedFontClip : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id type:(NSString * _Nullable)type mediatype:(NSString * _Nullable)mediatype originalfilename:(NSString * _Nullable)originalfilename status:(NSString * _Nullable)status src:(NSString * _Nullable)src assets:(NSArray<BbnativesharedFontAsset *> * _Nullable)assets __attribute__((swift_name("init(id:type:mediatype:originalfilename:status:src:assets:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedFontClipCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedFontClip *)doCopyId:(NSString * _Nullable)id type:(NSString * _Nullable)type mediatype:(NSString * _Nullable)mediatype originalfilename:(NSString * _Nullable)originalfilename status:(NSString * _Nullable)status src:(NSString * _Nullable)src assets:(NSArray<BbnativesharedFontAsset *> * _Nullable)assets __attribute__((swift_name("doCopy(id:type:mediatype:originalfilename:status:src:assets:)")));

/**
 * A font media clip as returned by `/json/mediaclip/<id>` (public for published clips).
 *
 * Deliberately *not* [MediaClip]: [FontResolver][com.bluebillywig.bbnativeshared.FontResolver]
 * only ever needs an id, an [originalfilename] and a list of assets, so [FontClip] is a minimal
 * read model with just those fields rather than a dependency on the large polymorphic
 * [MediaClip]/[ContentItem] hierarchy and its `ContentLoader.fixDataInconsistencies`
 * post-processing. Unknown keys are ignored, so whatever shape the backend sends decodes as well.
 *
 * The family name is [originalfilename] minus its extension, which is how Channels has resolved
 * font names since #19081. No filename means the clip is unusable.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A font media clip as returned by `/json/mediaclip/<id>` (public for published clips).
 *
 * Deliberately *not* [MediaClip]: [FontResolver][com.bluebillywig.bbnativeshared.FontResolver]
 * only ever needs an id, an [originalfilename] and a list of assets, so [FontClip] is a minimal
 * read model with just those fields rather than a dependency on the large polymorphic
 * [MediaClip]/[ContentItem] hierarchy and its `ContentLoader.fixDataInconsistencies`
 * post-processing. Unknown keys are ignored, so whatever shape the backend sends decodes as well.
 *
 * The family name is [originalfilename] minus its extension, which is how Channels has resolved
 * font names since #19081. No filename means the clip is unusable.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A font media clip as returned by `/json/mediaclip/<id>` (public for published clips).
 *
 * Deliberately *not* [MediaClip]: [FontResolver][com.bluebillywig.bbnativeshared.FontResolver]
 * only ever needs an id, an [originalfilename] and a list of assets, so [FontClip] is a minimal
 * read model with just those fields rather than a dependency on the large polymorphic
 * [MediaClip]/[ContentItem] hierarchy and its `ContentLoader.fixDataInconsistencies`
 * post-processing. Unknown keys are ignored, so whatever shape the backend sends decodes as well.
 *
 * The family name is [originalfilename] minus its extension, which is how Channels has resolved
 * font names since #19081. No filename means the clip is unusable.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<BbnativesharedFontAsset *> * _Nullable assets __attribute__((swift_name("assets")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable mediatype __attribute__((swift_name("mediatype")));
@property (readonly) NSString * _Nullable originalfilename __attribute__((swift_name("originalfilename")));

/**
 * Top-level clip src. Present but unreliable: on some clips it points at the dead
 * pre-conversion `/upload/...` path, on others it is the only working path while the
 * per-asset `src` values are `/media/` stubs (#20224). Not used for resolution.
 */
@property (readonly) NSString * _Nullable src __attribute__((swift_name("src")));

/** Parsed, not consulted - see [FontAsset.status]. */
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@end


/**
 * A font media clip as returned by `/json/mediaclip/<id>` (public for published clips).
 *
 * Deliberately *not* [MediaClip]: [FontResolver][com.bluebillywig.bbnativeshared.FontResolver]
 * only ever needs an id, an [originalfilename] and a list of assets, so [FontClip] is a minimal
 * read model with just those fields rather than a dependency on the large polymorphic
 * [MediaClip]/[ContentItem] hierarchy and its `ContentLoader.fixDataInconsistencies`
 * post-processing. Unknown keys are ignored, so whatever shape the backend sends decodes as well.
 *
 * The family name is [originalfilename] minus its extension, which is how Channels has resolved
 * font names since #19081. No filename means the clip is unusable.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontClip.Companion")))
@interface BbnativesharedFontClipCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * A font media clip as returned by `/json/mediaclip/<id>` (public for published clips).
 *
 * Deliberately *not* [MediaClip]: [FontResolver][com.bluebillywig.bbnativeshared.FontResolver]
 * only ever needs an id, an [originalfilename] and a list of assets, so [FontClip] is a minimal
 * read model with just those fields rather than a dependency on the large polymorphic
 * [MediaClip]/[ContentItem] hierarchy and its `ContentLoader.fixDataInconsistencies`
 * post-processing. Unknown keys are ignored, so whatever shape the backend sends decodes as well.
 *
 * The family name is [originalfilename] minus its extension, which is how Channels has resolved
 * font names since #19081. No filename means the clip is unusable.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedFontClipCompanion *shared __attribute__((swift_name("shared")));

/**
 * A font media clip as returned by `/json/mediaclip/<id>` (public for published clips).
 *
 * Deliberately *not* [MediaClip]: [FontResolver][com.bluebillywig.bbnativeshared.FontResolver]
 * only ever needs an id, an [originalfilename] and a list of assets, so [FontClip] is a minimal
 * read model with just those fields rather than a dependency on the large polymorphic
 * [MediaClip]/[ContentItem] hierarchy and its `ContentLoader.fixDataInconsistencies`
 * post-processing. Unknown keys are ignored, so whatever shape the backend sends decodes as well.
 *
 * The family name is [originalfilename] minus its extension, which is how Channels has resolved
 * font names since #19081. No filename means the clip is unusable.
 */
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * The one downloadable face of a font clip. Only `ttf` and `otf` faces are ever produced - the
 * native platforms cannot register woff/woff2/eot/svg.
 *
 * @property family    resolved family name of the owning clip (see `FontResolver.familyName`)
 * @property mediatype `"ttf"` or `"otf"`
 * @property assetId   `assets[].id`, part of the cache key
 * @property src       raw `assets[].src`, as the clip json carries it
 * @property url       absolute url: a relative [src] is prefixed with `defaultMediaAssetPath`, an
 *                     absolute one is kept as it is, and a protocol-relative one (`//host/...`)
 *                     becomes `https://host/...`
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontFace")))
@interface BbnativesharedFontFace : BbnativesharedBase
- (instancetype)initWithFamily:(NSString *)family mediatype:(NSString *)mediatype assetId:(NSString * _Nullable)assetId src:(NSString *)src url:(NSString *)url __attribute__((swift_name("init(family:mediatype:assetId:src:url:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontFace *)doCopyFamily:(NSString *)family mediatype:(NSString *)mediatype assetId:(NSString * _Nullable)assetId src:(NSString *)src url:(NSString *)url __attribute__((swift_name("doCopy(family:mediatype:assetId:src:url:)")));

/**
 * The one downloadable face of a font clip. Only `ttf` and `otf` faces are ever produced - the
 * native platforms cannot register woff/woff2/eot/svg.
 *
 * @property family    resolved family name of the owning clip (see `FontResolver.familyName`)
 * @property mediatype `"ttf"` or `"otf"`
 * @property assetId   `assets[].id`, part of the cache key
 * @property src       raw `assets[].src`, as the clip json carries it
 * @property url       absolute url: a relative [src] is prefixed with `defaultMediaAssetPath`, an
 *                     absolute one is kept as it is, and a protocol-relative one (`//host/...`)
 *                     becomes `https://host/...`
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * The one downloadable face of a font clip. Only `ttf` and `otf` faces are ever produced - the
 * native platforms cannot register woff/woff2/eot/svg.
 *
 * @property family    resolved family name of the owning clip (see `FontResolver.familyName`)
 * @property mediatype `"ttf"` or `"otf"`
 * @property assetId   `assets[].id`, part of the cache key
 * @property src       raw `assets[].src`, as the clip json carries it
 * @property url       absolute url: a relative [src] is prefixed with `defaultMediaAssetPath`, an
 *                     absolute one is kept as it is, and a protocol-relative one (`//host/...`)
 *                     becomes `https://host/...`
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * The one downloadable face of a font clip. Only `ttf` and `otf` faces are ever produced - the
 * native platforms cannot register woff/woff2/eot/svg.
 *
 * @property family    resolved family name of the owning clip (see `FontResolver.familyName`)
 * @property mediatype `"ttf"` or `"otf"`
 * @property assetId   `assets[].id`, part of the cache key
 * @property src       raw `assets[].src`, as the clip json carries it
 * @property url       absolute url: a relative [src] is prefixed with `defaultMediaAssetPath`, an
 *                     absolute one is kept as it is, and a protocol-relative one (`//host/...`)
 *                     becomes `https://host/...`
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable assetId __attribute__((swift_name("assetId")));
@property (readonly) NSString *family __attribute__((swift_name("family")));
@property (readonly) NSString *mediatype __attribute__((swift_name("mediatype")));
@property (readonly) NSString *src __attribute__((swift_name("src")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
@end


/** A downloaded, validated font file on disk, together with the face it came from. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontFile")))
@interface BbnativesharedFontFile : BbnativesharedBase
- (instancetype)initWithPath:(NSString *)path face:(BbnativesharedFontFace *)face byteCount:(int64_t)byteCount __attribute__((swift_name("init(path:face:byteCount:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontFile *)doCopyPath:(NSString *)path face:(BbnativesharedFontFace *)face byteCount:(int64_t)byteCount __attribute__((swift_name("doCopy(path:face:byteCount:)")));

/** A downloaded, validated font file on disk, together with the face it came from. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** A downloaded, validated font file on disk, together with the face it came from. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** A downloaded, validated font file on disk, together with the face it came from. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int64_t byteCount __attribute__((swift_name("byteCount")));
@property (readonly) BbnativesharedFontFace *face __attribute__((swift_name("face")));
@property (readonly) NSString *path __attribute__((swift_name("path")));
@end


/**
 * What a `FontFileStoreInterface` knows about one cached file.
 *
 * [header] carries the first bytes of the file so the shared module can do the sfnt check without
 * reading the whole file back into memory: 4 bytes cover the magic, 6 are enough for the declared
 * table count and 28 cover the whole offset table plus one table record. iOS hands over 28 today,
 * so the table-count check runs there; Android hands over 4, so it is skipped and only the magic
 * and the byte count are judged. More is never wrong - the shared module reads what it needs and
 * ignores the rest. [contentLength] is the value the server declared, or null when it did not.
 *
 * NB: [header] is a [ByteArray], so the generated `equals`/`hashCode` compare it by identity.
 * Compare the fields you care about, not whole entries.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontFileEntry")))
@interface BbnativesharedFontFileEntry : BbnativesharedBase
- (instancetype)initWithKey:(NSString *)key path:(NSString *)path byteCount:(int64_t)byteCount header:(BbnativesharedKotlinByteArray *)header contentLength:(BbnativesharedLong * _Nullable)contentLength __attribute__((swift_name("init(key:path:byteCount:header:contentLength:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontFileEntry *)doCopyKey:(NSString *)key path:(NSString *)path byteCount:(int64_t)byteCount header:(BbnativesharedKotlinByteArray *)header contentLength:(BbnativesharedLong * _Nullable)contentLength __attribute__((swift_name("doCopy(key:path:byteCount:header:contentLength:)")));

/**
 * What a `FontFileStoreInterface` knows about one cached file.
 *
 * [header] carries the first bytes of the file so the shared module can do the sfnt check without
 * reading the whole file back into memory: 4 bytes cover the magic, 6 are enough for the declared
 * table count and 28 cover the whole offset table plus one table record. iOS hands over 28 today,
 * so the table-count check runs there; Android hands over 4, so it is skipped and only the magic
 * and the byte count are judged. More is never wrong - the shared module reads what it needs and
 * ignores the rest. [contentLength] is the value the server declared, or null when it did not.
 *
 * NB: [header] is a [ByteArray], so the generated `equals`/`hashCode` compare it by identity.
 * Compare the fields you care about, not whole entries.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * What a `FontFileStoreInterface` knows about one cached file.
 *
 * [header] carries the first bytes of the file so the shared module can do the sfnt check without
 * reading the whole file back into memory: 4 bytes cover the magic, 6 are enough for the declared
 * table count and 28 cover the whole offset table plus one table record. iOS hands over 28 today,
 * so the table-count check runs there; Android hands over 4, so it is skipped and only the magic
 * and the byte count are judged. More is never wrong - the shared module reads what it needs and
 * ignores the rest. [contentLength] is the value the server declared, or null when it did not.
 *
 * NB: [header] is a [ByteArray], so the generated `equals`/`hashCode` compare it by identity.
 * Compare the fields you care about, not whole entries.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * What a `FontFileStoreInterface` knows about one cached file.
 *
 * [header] carries the first bytes of the file so the shared module can do the sfnt check without
 * reading the whole file back into memory: 4 bytes cover the magic, 6 are enough for the declared
 * table count and 28 cover the whole offset table plus one table record. iOS hands over 28 today,
 * so the table-count check runs there; Android hands over 4, so it is skipped and only the magic
 * and the byte count are judged. More is never wrong - the shared module reads what it needs and
 * ignores the rest. [contentLength] is the value the server declared, or null when it did not.
 *
 * NB: [header] is a [ByteArray], so the generated `equals`/`hashCode` compare it by identity.
 * Compare the fields you care about, not whole entries.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int64_t byteCount __attribute__((swift_name("byteCount")));
@property (readonly) BbnativesharedLong * _Nullable contentLength __attribute__((swift_name("contentLength")));
@property (readonly) BbnativesharedKotlinByteArray *header __attribute__((swift_name("header")));
@property (readonly) NSString *key __attribute__((swift_name("key")));
@property (readonly) NSString *path __attribute__((swift_name("path")));
@end


/**
 * Outcome of resolving one font role's [FontSpec] into something the platform can render with.
 *
 * Never a bare null, so the SDKs can log *why* they are falling back to Lato:
 * - [Loaded]      - a validated font file is on disk
 * - [System]      - a font name to look up on the device; nothing was downloaded
 * - [Unusable]    - the clip can never work as it stands: no ttf/otf asset, no family name,
 *                   unparsable json, or bytes that arrived and are not a font (empty, no sfnt
 *                   magic, too short to hold an sfnt header). Also the verdict for a cleared
 *                   role. Retrying will not help; fall back to Lato and stop asking.
 * - [Unavailable] - the answer never arrived, or not all of it: the clip json could not be
 *                   fetched, the font file download failed or timed out, fewer bytes arrived than
 *                   the server declared, resolution timed out, no file store was wired up (yet),
 *                   or a platform implementation threw. The font itself may be perfectly fine.
 *                   Fall back to Lato now, worth retrying later.
 *
 * The dividing line is *what was learned*, not *how far it got*: a 404 on the font file is
 * [Unavailable] because the next request may well answer, while an error page served in its place
 * is [Unusable] because those bytes will never be a font.
 */
__attribute__((swift_name("FontResolution")))
@interface BbnativesharedFontResolution : BbnativesharedBase
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontResolution.Loaded")))
@interface BbnativesharedFontResolutionLoaded : BbnativesharedFontResolution
- (instancetype)initWithFamily:(NSString *)family file:(BbnativesharedFontFile *)file __attribute__((swift_name("init(family:file:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontResolutionLoaded *)doCopyFamily:(NSString *)family file:(BbnativesharedFontFile *)file __attribute__((swift_name("doCopy(family:file:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *family __attribute__((swift_name("family")));
@property (readonly) BbnativesharedFontFile *file __attribute__((swift_name("file")));

/** Path of the font file on disk, for the platform's font registration call. */
@property (readonly) NSString *path __attribute__((swift_name("path")));
@end


/**
 * A font the platform should look up by name on the device; nothing was downloaded; fall back
 * to Lato when the OS does not have it.
 *
 * This is the whole answer for a [FontSpec.Named] role (#20288 decision 15): the shared module
 * classifies the playout's Id + name pair and hands the name over, the platform does the
 * lookup. No network, no cache, no file on disk.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontResolution.System")))
@interface BbnativesharedFontResolutionSystem : BbnativesharedFontResolution
- (instancetype)initWithName:(NSString *)name __attribute__((swift_name("init(name:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontResolutionSystem *)doCopyName:(NSString *)name __attribute__((swift_name("doCopy(name:)")));

/**
 * A font the platform should look up by name on the device; nothing was downloaded; fall back
 * to Lato when the OS does not have it.
 *
 * This is the whole answer for a [FontSpec.Named] role (#20288 decision 15): the shared module
 * classifies the playout's Id + name pair and hands the name over, the platform does the
 * lookup. No network, no cache, no file on disk.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A font the platform should look up by name on the device; nothing was downloaded; fall back
 * to Lato when the OS does not have it.
 *
 * This is the whole answer for a [FontSpec.Named] role (#20288 decision 15): the shared module
 * classifies the playout's Id + name pair and hands the name over, the platform does the
 * lookup. No network, no cache, no file on disk.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A font the platform should look up by name on the device; nothing was downloaded; fall back
 * to Lato when the OS does not have it.
 *
 * This is the whole answer for a [FontSpec.Named] role (#20288 decision 15): the shared module
 * classifies the playout's Id + name pair and hands the name over, the platform does the
 * lookup. No network, no cache, no file on disk.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@end


/** Transient: nothing was learned about the font. Retrying later can still work. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontResolution.Unavailable")))
@interface BbnativesharedFontResolutionUnavailable : BbnativesharedFontResolution
- (instancetype)initWithError:(NSString *)error __attribute__((swift_name("init(error:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontResolutionUnavailable *)doCopyError:(NSString *)error __attribute__((swift_name("doCopy(error:)")));

/** Transient: nothing was learned about the font. Retrying later can still work. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Transient: nothing was learned about the font. Retrying later can still work. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Transient: nothing was learned about the font. Retrying later can still work. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *error __attribute__((swift_name("error")));
@end


/** Permanent: this clip, as it stands, cannot render. Do not retry. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontResolution.Unusable")))
@interface BbnativesharedFontResolutionUnusable : BbnativesharedFontResolution
- (instancetype)initWithReason:(NSString *)reason __attribute__((swift_name("init(reason:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontResolutionUnusable *)doCopyReason:(NSString *)reason __attribute__((swift_name("doCopy(reason:)")));

/** Permanent: this clip, as it stands, cannot render. Do not retry. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** Permanent: this clip, as it stands, cannot render. Do not retry. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** Permanent: this clip, as it stands, cannot render. Do not retry. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *reason __attribute__((swift_name("reason")));
@end


/**
 * What one font role is actually set to (#20287 / #20288 decisions 1, 14, 15).
 *
 * The OVP reuses its mixed font selector, so a playout stores each role the way Channels does:
 * an **Id** field and a **name** field.
 *
 * ```
 * skin_fontHeadingId = "11748"  skin_fontHeading = "Lato-Bold.ttf"  --> Clip("11748")
 * skin_fontHeadingId = "00742"  skin_fontHeading = "Lato-Bold.ttf"  --> Clip("742")
 * skin_fontHeadingId = "-1"     skin_fontHeading = "Verdana"        --> Named("Verdana")
 * skin_fontHeadingId = "-1"     skin_fontHeading = ""               --> None
 * skin_fontHeadingId = "0"      skin_fontHeading = "Verdana"        --> None
 * ```
 *
 * The reading rule, per role:
 * - **positive** Id: an uploaded font clip; download, validate and cache it ([Clip]).
 * - **negative** Id: a font picked from the OVP's built-in name lists, and the name field carries
 *   the choice ([Named]). The number itself is a placeholder the OVP needed because the selector
 *   wants an id - **never interpret it beyond "negative"**; it does not identify anything.
 * - Id `""`, `"0"`, `"-0"`, null or not an integer: cleared ([None]), and the name field is
 *   ignored. The OVP is supposed to blank the name field on a clear but readers must not rely
 *   on it: a **stale name** is legitimate there, and the Id field is the only thing that decides.
 *
 * Nothing is ever downloaded for a [Named] font: the platform asks the OS for a font by that name
 * and falls back to the built-in Lato when the device does not have it. The shared module only
 * classifies.
 *
 * The absent-vs-cleared rule for partial `bb_playout_changed` payloads is *not* here - it needs
 * the raw payload keys, which a parsed model cannot see. It lives in the SDKs and keys on the Id
 * field. See `Playout.effectiveSkinFont`.
 */
__attribute__((swift_name("FontSpec")))
@interface BbnativesharedFontSpec : BbnativesharedBase
@property (class, readonly, getter=companion) BbnativesharedFontSpecCompanion *companion __attribute__((swift_name("companion")));
@end


/** An uploaded font mediaclip, by id. Resolved into a file by `FontResolver`. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontSpec.Clip")))
@interface BbnativesharedFontSpecClip : BbnativesharedFontSpec
- (instancetype)initWithId:(NSString *)id __attribute__((swift_name("init(id:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontSpecClip *)doCopyId:(NSString *)id __attribute__((swift_name("doCopy(id:)")));

/** An uploaded font mediaclip, by id. Resolved into a file by `FontResolver`. */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** An uploaded font mediaclip, by id. Resolved into a file by `FontResolver`. */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** An uploaded font mediaclip, by id. Resolved into a file by `FontResolver`. */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *id __attribute__((swift_name("id")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontSpec.Companion")))
@interface BbnativesharedFontSpecCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedFontSpecCompanion *shared __attribute__((swift_name("shared")));

/**
 * Classifies one role's raw Id and name fields. See the class KDoc for the rule; in
 * short: positive Id wins as a [Clip], negative Id takes the trimmed [name] as a
 * [Named] font, everything else - including numeric zero and anything unparsable - is
 * [None].
 */
- (BbnativesharedFontSpec *)fromId:(NSString * _Nullable)id name:(NSString * _Nullable)name __attribute__((swift_name("from(id:name:)")));
@end


/**
 * A font to look up by name on the device: a family name from the OVP's built-in lists
 * (`"Verdana"`, `"Montserrat"`). Never downloaded, never cached.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontSpec.Named")))
@interface BbnativesharedFontSpecNamed : BbnativesharedFontSpec
- (instancetype)initWithName:(NSString *)name __attribute__((swift_name("init(name:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedFontSpecNamed *)doCopyName:(NSString *)name __attribute__((swift_name("doCopy(name:)")));

/**
 * A font to look up by name on the device: a family name from the OVP's built-in lists
 * (`"Verdana"`, `"Montserrat"`). Never downloaded, never cached.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A font to look up by name on the device: a family name from the OVP's built-in lists
 * (`"Verdana"`, `"Montserrat"`). Never downloaded, never cached.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A font to look up by name on the device: a family name from the OVP's built-in lists
 * (`"Verdana"`, `"Montserrat"`). Never downloaded, never cached.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@end


/** No font for this role: render in the built-in Lato. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FontSpec.None")))
@interface BbnativesharedFontSpecNone : BbnativesharedFontSpec
+ (instancetype)alloc __attribute__((unavailable));

/** No font for this role: render in the built-in Lato. */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)none __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedFontSpecNone *shared __attribute__((swift_name("shared")));
- (NSString *)description __attribute__((swift_name("description()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Highlight")))
@interface BbnativesharedHighlight : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id title:(NSString * _Nullable)title timeOffset:(BbnativesharedFloat * _Nullable)timeOffset __attribute__((swift_name("init(id:title:timeOffset:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedHighlightCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedHighlight *)doCopyId:(NSString * _Nullable)id title:(NSString * _Nullable)title timeOffset:(BbnativesharedFloat * _Nullable)timeOffset __attribute__((swift_name("doCopy(id:title:timeOffset:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) BbnativesharedFloat * _Nullable timeOffset __attribute__((swift_name("timeOffset")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Highlight.Companion")))
@interface BbnativesharedHighlightCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedHighlightCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @suppress
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LineItem_")))
@interface BbnativesharedLineItem_ : BbnativesharedBase
- (instancetype)initWithId:(NSString *)id playout:(NSDictionary<NSString *, id> * _Nullable)playout code:(NSString * _Nullable)code vastUrl:(NSString * _Nullable)vastUrl vastXml:(NSString * _Nullable)vastXml vastSubtype:(NSString * _Nullable)vastSubtype __attribute__((swift_name("init(id:playout:code:vastUrl:vastXml:vastSubtype:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithId:(NSString * _Nullable)id type:(NSString * _Nullable)type status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy creativeType:(NSString * _Nullable)creativeType creativeId:(NSString * _Nullable)creativeId timeout:(BbnativesharedLong * _Nullable)timeout preferredPlayMode:(NSString * _Nullable)preferredPlayMode playout:(NSDictionary<NSString *, id> * _Nullable)playout title:(NSString * _Nullable)title code:(NSString * _Nullable)code vastUrl:(NSString * _Nullable)vastUrl vastXml:(NSString * _Nullable)vastXml vastSubtype:(NSString * _Nullable)vastSubtype label:(NSString * _Nullable)label relatedAdunits:(NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)relatedAdunits __attribute__((swift_name("init(id:type:status:createddate:createdBy:updateddate:updatedBy:creativeType:creativeId:timeout:preferredPlayMode:playout:title:code:vastUrl:vastXml:vastSubtype:label:relatedAdunits:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedLineItem_Companion *companion __attribute__((swift_name("companion")));
- (BbnativesharedLineItem_ *)doCopyId:(NSString * _Nullable)id type:(NSString * _Nullable)type status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy creativeType:(NSString * _Nullable)creativeType creativeId:(NSString * _Nullable)creativeId timeout:(BbnativesharedLong * _Nullable)timeout preferredPlayMode:(NSString * _Nullable)preferredPlayMode playout:(NSDictionary<NSString *, id> * _Nullable)playout title:(NSString * _Nullable)title code:(NSString * _Nullable)code vastUrl:(NSString * _Nullable)vastUrl vastXml:(NSString * _Nullable)vastXml vastSubtype:(NSString * _Nullable)vastSubtype label:(NSString * _Nullable)label relatedAdunits:(NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)relatedAdunits __attribute__((swift_name("doCopy(id:type:status:createddate:createdBy:updateddate:updatedBy:creativeType:creativeId:timeout:preferredPlayMode:playout:title:code:vastUrl:vastXml:vastSubtype:label:relatedAdunits:)")));

/**
 * @suppress
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @suppress
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @suppress
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable code __attribute__((swift_name("code")));
@property (readonly) NSString * _Nullable createdBy __attribute__((swift_name("createdBy")));
@property (readonly) NSString * _Nullable createddate __attribute__((swift_name("createddate")));
@property (readonly) NSString * _Nullable creativeId __attribute__((swift_name("creativeId")));
@property (readonly) NSString * _Nullable creativeType __attribute__((swift_name("creativeType")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable label __attribute__((swift_name("label")));
@property (readonly) NSDictionary<NSString *, id> * _Nullable playout __attribute__((swift_name("playout")));
@property (readonly) NSString * _Nullable preferredPlayMode __attribute__((swift_name("preferredPlayMode")));
@property (readonly) NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable relatedAdunits __attribute__((swift_name("relatedAdunits")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) BbnativesharedLong * _Nullable timeout __attribute__((swift_name("timeout")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable updatedBy __attribute__((swift_name("updatedBy")));
@property (readonly) NSString * _Nullable updateddate __attribute__((swift_name("updateddate")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="vast_subtype")
*/
@property (readonly) NSString * _Nullable vastSubtype __attribute__((swift_name("vastSubtype")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="vast_url")
*/
@property (readonly) NSString * _Nullable vastUrl __attribute__((swift_name("vastUrl")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="vast_xml")
*/
@property (readonly) NSString * _Nullable vastXml __attribute__((swift_name("vastXml")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LineItem_.Companion")))
@interface BbnativesharedLineItem_Companion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @suppress
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedLineItem_Companion *shared __attribute__((swift_name("shared")));

/**
 * @suppress
 */
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MediaAsset")))
@interface BbnativesharedMediaAsset : BbnativesharedBase
- (instancetype)initWithMediatype:(NSString * _Nullable)mediatype id:(NSString * _Nullable)id status:(NSString * _Nullable)status src:(NSString * _Nullable)src length:(NSString * _Nullable)length exactlength:(NSString * _Nullable)exactlength width:(NSString * _Nullable)width height:(NSString * _Nullable)height bandwidth:(NSString * _Nullable)bandwidth jobdefid:(NSString * _Nullable)jobdefid languageId:(NSString * _Nullable)languageId languageName:(NSString * _Nullable)languageName languageIsocode:(NSString * _Nullable)languageIsocode isDefaultLanguage:(BbnativesharedBoolean * _Nullable)isDefaultLanguage title:(NSString * _Nullable)title role:(NSString * _Nullable)role isocode:(NSString * _Nullable)isocode __attribute__((swift_name("init(mediatype:id:status:src:length:exactlength:width:height:bandwidth:jobdefid:languageId:languageName:languageIsocode:isDefaultLanguage:title:role:isocode:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedMediaAssetCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedMediaAsset *)doCopyMediatype:(NSString * _Nullable)mediatype id:(NSString * _Nullable)id status:(NSString * _Nullable)status src:(NSString * _Nullable)src length:(NSString * _Nullable)length exactlength:(NSString * _Nullable)exactlength width:(NSString * _Nullable)width height:(NSString * _Nullable)height bandwidth:(NSString * _Nullable)bandwidth jobdefid:(NSString * _Nullable)jobdefid languageId:(NSString * _Nullable)languageId languageName:(NSString * _Nullable)languageName languageIsocode:(NSString * _Nullable)languageIsocode isDefaultLanguage:(BbnativesharedBoolean * _Nullable)isDefaultLanguage title:(NSString * _Nullable)title role:(NSString * _Nullable)role isocode:(NSString * _Nullable)isocode __attribute__((swift_name("doCopy(mediatype:id:status:src:length:exactlength:width:height:bandwidth:jobdefid:languageId:languageName:languageIsocode:isDefaultLanguage:title:role:isocode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable bandwidth __attribute__((swift_name("bandwidth")));
@property (readonly) NSString * _Nullable exactlength __attribute__((swift_name("exactlength")));
@property (readonly) NSString * _Nullable height __attribute__((swift_name("height")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) BbnativesharedBoolean * _Nullable isDefaultLanguage __attribute__((swift_name("isDefaultLanguage")));
@property (readonly) NSString * _Nullable isocode __attribute__((swift_name("isocode")));
@property (readonly) NSString * _Nullable jobdefid __attribute__((swift_name("jobdefid")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="language-id")
*/
@property (readonly) NSString * _Nullable languageId __attribute__((swift_name("languageId")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="language-isocode")
*/
@property (readonly) NSString * _Nullable languageIsocode __attribute__((swift_name("languageIsocode")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="language-name")
*/
@property (readonly) NSString * _Nullable languageName __attribute__((swift_name("languageName")));
@property (readonly) NSString * _Nullable length __attribute__((swift_name("length")));
@property (readonly) NSString * _Nullable mediatype __attribute__((swift_name("mediatype")));
@property (readonly) NSString * _Nullable role __attribute__((swift_name("role")));
@property (readonly) NSString * _Nullable src __attribute__((swift_name("src")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property NSString * _Nullable title __attribute__((swift_name("title")));
@property (readonly) NSString * _Nullable width __attribute__((swift_name("width")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MediaAsset.Companion")))
@interface BbnativesharedMediaAssetCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedMediaAssetCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * MediaClip
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
 *   kotlinx.serialization.SerialName(value="MediaClip")
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MediaClip")))
@interface BbnativesharedMediaClip : BbnativesharedContentItem <BbnativesharedContentItemInterface>
- (instancetype)initWithId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink gendeeplink:(NSString * _Nullable)gendeeplink sourcetype:(NSString * _Nullable)sourcetype length:(NSString * _Nullable)length mediatype:(NSString * _Nullable)mediatype usetype:(NSString * _Nullable)usetype __attribute__((swift_name("init(id:title:deeplink:gendeeplink:sourcetype:length:mediatype:usetype:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithId:(NSString * _Nullable)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink gendeeplink:(NSString * _Nullable)gendeeplink sourcetype:(NSString * _Nullable)sourcetype length:(NSString * _Nullable)length mediatype:(NSString * _Nullable)mediatype mediatype_override:(NSString * _Nullable)mediatype_override fitmode:(NSString * _Nullable)fitmode usetype:(NSString * _Nullable)usetype useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata location:(NSString * _Nullable)location originalfilename:(NSString * _Nullable)originalfilename sourceid:(NSString * _Nullable)sourceid description:(NSString * _Nullable)description copyright:(NSString * _Nullable)copyright author:(NSString * _Nullable)author status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate updateddate:(NSString * _Nullable)updateddate publisheddate:(NSString * _Nullable)publisheddate width:(BbnativesharedLong * _Nullable)width height:(BbnativesharedLong * _Nullable)height dar:(NSString * _Nullable)dar originalWidth:(BbnativesharedLong * _Nullable)originalWidth originalHeight:(BbnativesharedLong * _Nullable)originalHeight date:(BbnativesharedDates * _Nullable)date src:(NSString * _Nullable)src cat:(NSArray<NSString *> * _Nullable)cat thumbnails:(NSArray<BbnativesharedThumbnail *> * _Nullable)thumbnails movingThumbnails:(NSArray<BbnativesharedThumbnail *> * _Nullable)movingThumbnails assets:(NSArray<BbnativesharedMediaAsset *> * _Nullable)assets hasJobs:(NSString * _Nullable)hasJobs hasFailedJobs:(BbnativesharedBoolean * _Nullable)hasFailedJobs hasRunningJobs:(BbnativesharedBoolean * _Nullable)hasRunningJobs hasNewJobs:(BbnativesharedBoolean * _Nullable)hasNewJobs transcodingFinished:(BbnativesharedBoolean * _Nullable)transcodingFinished isYoutubeImport:(BbnativesharedBoolean * _Nullable)isYoutubeImport subtitles:(NSArray<BbnativesharedSubtitle *> * _Nullable)subtitles subtitletracks:(NSArray<BbnativesharedSubtitle *> * _Nullable)subtitletracks transcript:(NSString * _Nullable)transcript timelineId:(NSString * _Nullable)timelineId timelines:(NSArray<BbnativesharedTimeline *> * _Nullable)timelines audiotracks:(NSArray<BbnativesharedAudiotrack *> * _Nullable)audiotracks youtubeImportID:(NSString * _Nullable)youtubeImportID importSource:(NSString * _Nullable)importSource importURL:(NSString * _Nullable)importURL disablecommercials:(NSString * _Nullable)disablecommercials isDynamic:(NSString * _Nullable)isDynamic checkbox:(NSString * _Nullable)checkbox comment:(NSString * _Nullable)comment chapters:(NSArray<BbnativesharedChapter *> * _Nullable)chapters highlights:(NSArray<BbnativesharedHighlight *> * _Nullable)highlights softEmbargo:(NSString * _Nullable)softEmbargo isOutro:(NSString * _Nullable)isOutro relatedItemsListId:(NSString * _Nullable)relatedItemsListId cpRuleViolations:(NSArray<NSString *> * _Nullable)cpRuleViolations cpp:(NSString * _Nullable)cpp projectId:(NSString * _Nullable)projectId __attribute__((swift_name("init(id:title:deeplink:gendeeplink:sourcetype:length:mediatype:mediatype_override:fitmode:usetype:useThumbsFromMetadata:location:originalfilename:sourceid:description:copyright:author:status:createddate:updateddate:publisheddate:width:height:dar:originalWidth:originalHeight:date:src:cat:thumbnails:movingThumbnails:assets:hasJobs:hasFailedJobs:hasRunningJobs:hasNewJobs:transcodingFinished:isYoutubeImport:subtitles:subtitletracks:transcript:timelineId:timelines:audiotracks:youtubeImportID:importSource:importURL:disablecommercials:isDynamic:checkbox:comment:chapters:highlights:softEmbargo:isOutro:relatedItemsListId:cpRuleViolations:cpp:projectId:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithSeen0:(int32_t)seen0 isPrefetch:(BOOL)isPrefetch isPlayed:(BOOL)isPlayed serializationConstructorMarker:(id _Nullable)serializationConstructorMarker __attribute__((swift_name("init(seen0:isPrefetch:isPlayed:serializationConstructorMarker:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) BbnativesharedMediaClipCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedMediaClip *)doCopyId:(NSString * _Nullable)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink gendeeplink:(NSString * _Nullable)gendeeplink sourcetype:(NSString * _Nullable)sourcetype length:(NSString * _Nullable)length mediatype:(NSString * _Nullable)mediatype mediatype_override:(NSString * _Nullable)mediatype_override fitmode:(NSString * _Nullable)fitmode usetype:(NSString * _Nullable)usetype useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata location:(NSString * _Nullable)location originalfilename:(NSString * _Nullable)originalfilename sourceid:(NSString * _Nullable)sourceid description:(NSString * _Nullable)description copyright:(NSString * _Nullable)copyright author:(NSString * _Nullable)author status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate updateddate:(NSString * _Nullable)updateddate publisheddate:(NSString * _Nullable)publisheddate width:(BbnativesharedLong * _Nullable)width height:(BbnativesharedLong * _Nullable)height dar:(NSString * _Nullable)dar originalWidth:(BbnativesharedLong * _Nullable)originalWidth originalHeight:(BbnativesharedLong * _Nullable)originalHeight date:(BbnativesharedDates * _Nullable)date src:(NSString * _Nullable)src cat:(NSArray<NSString *> * _Nullable)cat thumbnails:(NSArray<BbnativesharedThumbnail *> * _Nullable)thumbnails movingThumbnails:(NSArray<BbnativesharedThumbnail *> * _Nullable)movingThumbnails assets:(NSArray<BbnativesharedMediaAsset *> * _Nullable)assets hasJobs:(NSString * _Nullable)hasJobs hasFailedJobs:(BbnativesharedBoolean * _Nullable)hasFailedJobs hasRunningJobs:(BbnativesharedBoolean * _Nullable)hasRunningJobs hasNewJobs:(BbnativesharedBoolean * _Nullable)hasNewJobs transcodingFinished:(BbnativesharedBoolean * _Nullable)transcodingFinished isYoutubeImport:(BbnativesharedBoolean * _Nullable)isYoutubeImport subtitles:(NSArray<BbnativesharedSubtitle *> * _Nullable)subtitles subtitletracks:(NSArray<BbnativesharedSubtitle *> * _Nullable)subtitletracks transcript:(NSString * _Nullable)transcript timelineId:(NSString * _Nullable)timelineId timelines:(NSArray<BbnativesharedTimeline *> * _Nullable)timelines audiotracks:(NSArray<BbnativesharedAudiotrack *> * _Nullable)audiotracks youtubeImportID:(NSString * _Nullable)youtubeImportID importSource:(NSString * _Nullable)importSource importURL:(NSString * _Nullable)importURL disablecommercials:(NSString * _Nullable)disablecommercials isDynamic:(NSString * _Nullable)isDynamic checkbox:(NSString * _Nullable)checkbox comment:(NSString * _Nullable)comment chapters:(NSArray<BbnativesharedChapter *> * _Nullable)chapters highlights:(NSArray<BbnativesharedHighlight *> * _Nullable)highlights softEmbargo:(NSString * _Nullable)softEmbargo isOutro:(NSString * _Nullable)isOutro relatedItemsListId:(NSString * _Nullable)relatedItemsListId cpRuleViolations:(NSArray<NSString *> * _Nullable)cpRuleViolations cpp:(NSString * _Nullable)cpp projectId:(NSString * _Nullable)projectId __attribute__((swift_name("doCopy(id:title:deeplink:gendeeplink:sourcetype:length:mediatype:mediatype_override:fitmode:usetype:useThumbsFromMetadata:location:originalfilename:sourceid:description:copyright:author:status:createddate:updateddate:publisheddate:width:height:dar:originalWidth:originalHeight:date:src:cat:thumbnails:movingThumbnails:assets:hasJobs:hasFailedJobs:hasRunningJobs:hasNewJobs:transcodingFinished:isYoutubeImport:subtitles:subtitletracks:transcript:timelineId:timelines:audiotracks:youtubeImportID:importSource:importURL:disablecommercials:isDynamic:checkbox:comment:chapters:highlights:softEmbargo:isOutro:relatedItemsListId:cpRuleViolations:cpp:projectId:)")));

/**
 * MediaClip
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * MediaClip
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * MediaClip
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<BbnativesharedMediaAsset *> * _Nullable assets __attribute__((swift_name("assets")));
@property (readonly) NSArray<BbnativesharedAudiotrack *> * _Nullable audiotracks __attribute__((swift_name("audiotracks")));
@property (readonly) NSString * _Nullable author __attribute__((swift_name("author")));
@property (readonly) NSArray<NSString *> * _Nullable cat __attribute__((swift_name("cat")));
@property (readonly) NSArray<BbnativesharedChapter *> * _Nullable chapters __attribute__((swift_name("chapters")));
@property (readonly) NSString * _Nullable checkbox __attribute__((swift_name("checkbox")));
@property (readonly) NSString * _Nullable comment __attribute__((swift_name("comment")));
@property (readonly) NSString * _Nullable copyright __attribute__((swift_name("copyright")));
@property (readonly) NSArray<NSString *> * _Nullable cpRuleViolations __attribute__((swift_name("cpRuleViolations")));
@property (readonly) NSString * _Nullable cpp __attribute__((swift_name("cpp")));
@property (readonly) NSString * _Nullable createddate __attribute__((swift_name("createddate")));
@property (readonly) NSString * _Nullable dar __attribute__((swift_name("dar")));
@property (readonly) BbnativesharedDates * _Nullable date __attribute__((swift_name("date")));
@property (readonly) NSString * _Nullable deeplink __attribute__((swift_name("deeplink")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));
@property (readonly) NSString * _Nullable disablecommercials __attribute__((swift_name("disablecommercials")));
@property (readonly) NSString * _Nullable fitmode __attribute__((swift_name("fitmode")));
@property (readonly) NSString * _Nullable gendeeplink __attribute__((swift_name("gendeeplink")));
@property (readonly) BbnativesharedBoolean * _Nullable hasFailedJobs __attribute__((swift_name("hasFailedJobs")));
@property (readonly) NSString * _Nullable hasJobs __attribute__((swift_name("hasJobs")));
@property (readonly) BbnativesharedBoolean * _Nullable hasNewJobs __attribute__((swift_name("hasNewJobs")));
@property (readonly) BbnativesharedBoolean * _Nullable hasRunningJobs __attribute__((swift_name("hasRunningJobs")));
@property (readonly) BbnativesharedLong * _Nullable height __attribute__((swift_name("height")));
@property (readonly) NSArray<BbnativesharedHighlight *> * _Nullable highlights __attribute__((swift_name("highlights")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable importSource __attribute__((swift_name("importSource")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="importUrl")
*/
@property (readonly) NSString * _Nullable importURL __attribute__((swift_name("importURL")));
@property (readonly) NSString * _Nullable isDynamic __attribute__((swift_name("isDynamic")));
@property (readonly) NSString * _Nullable isOutro __attribute__((swift_name("isOutro")));
@property (readonly) BbnativesharedBoolean * _Nullable isYoutubeImport __attribute__((swift_name("isYoutubeImport")));
@property NSString * _Nullable length __attribute__((swift_name("length")));
@property (readonly) NSString * _Nullable location __attribute__((swift_name("location")));
@property (readonly) NSString * _Nullable mediatype __attribute__((swift_name("mediatype")));
@property (readonly) NSString * _Nullable mediatype_override __attribute__((swift_name("mediatype_override")));
@property (readonly) NSArray<BbnativesharedThumbnail *> * _Nullable movingThumbnails __attribute__((swift_name("movingThumbnails")));
@property (readonly) BbnativesharedLong * _Nullable originalHeight __attribute__((swift_name("originalHeight")));
@property (readonly) BbnativesharedLong * _Nullable originalWidth __attribute__((swift_name("originalWidth")));
@property (readonly) NSString * _Nullable originalfilename __attribute__((swift_name("originalfilename")));
@property NSString * _Nullable projectId __attribute__((swift_name("projectId")));
@property (readonly) NSString * _Nullable publisheddate __attribute__((swift_name("publisheddate")));
@property (readonly) NSString * _Nullable relatedItemsListId __attribute__((swift_name("relatedItemsListId")));
@property (readonly) NSString * _Nullable softEmbargo __attribute__((swift_name("softEmbargo")));
@property (readonly) NSString * _Nullable sourceid __attribute__((swift_name("sourceid")));
@property (readonly) NSString * _Nullable sourcetype __attribute__((swift_name("sourcetype")));
@property (readonly) NSString * _Nullable src __attribute__((swift_name("src")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) NSArray<BbnativesharedSubtitle *> * _Nullable subtitles __attribute__((swift_name("subtitles")));
@property (readonly) NSArray<BbnativesharedSubtitle *> * _Nullable subtitletracks __attribute__((swift_name("subtitletracks")));
@property (readonly) NSArray<BbnativesharedThumbnail *> * _Nullable thumbnails __attribute__((swift_name("thumbnails")));
@property (readonly) NSString * _Nullable timelineId __attribute__((swift_name("timelineId")));
@property (readonly) NSArray<BbnativesharedTimeline *> * _Nullable timelines __attribute__((swift_name("timelines")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@property (readonly) BbnativesharedBoolean * _Nullable transcodingFinished __attribute__((swift_name("transcodingFinished")));
@property (readonly) NSString * _Nullable transcript __attribute__((swift_name("transcript")));
@property (readonly) NSString * _Nullable updateddate __attribute__((swift_name("updateddate")));
@property (readonly) NSString * _Nullable useThumbsFromMetadata __attribute__((swift_name("useThumbsFromMetadata")));
@property (readonly) NSString * _Nullable usetype __attribute__((swift_name("usetype")));
@property (readonly) BbnativesharedLong * _Nullable width __attribute__((swift_name("width")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="youtubeImportId")
*/
@property (readonly) NSString * _Nullable youtubeImportID __attribute__((swift_name("youtubeImportID")));
@end


/**
 * MediaClip
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MediaClip.Companion")))
@interface BbnativesharedMediaClipCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * MediaClip
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedMediaClipCompanion *shared __attribute__((swift_name("shared")));

/**
 * MediaClip
 */
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
 *   kotlinx.serialization.SerialName(value="MediaClipList")
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MediaClipList")))
@interface BbnativesharedMediaClipList : BbnativesharedContentItem <BbnativesharedContentItemInterface>
- (instancetype)initWithId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink __attribute__((swift_name("init(id:title:deeplink:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithId:(NSString * _Nullable)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink numfound:(BbnativesharedLong * _Nullable)numfound offset:(BbnativesharedLong * _Nullable)offset parentid:(NSString * _Nullable)parentid status:(NSString * _Nullable)status publication:(NSArray<NSString *> * _Nullable)publication parentpublicationid:(NSString * _Nullable)parentpublicationid mediatype:(NSString * _Nullable)mediatype usetype:(NSString * _Nullable)usetype modifieddate:(NSString * _Nullable)modifieddate createddate:(NSString * _Nullable)createddate publishedDate:(NSString * _Nullable)publishedDate listtypeString:(NSString * _Nullable)listtypeString isEmptyBoolean:(BbnativesharedBoolean * _Nullable)isEmptyBoolean filtersString:(NSString * _Nullable)filtersString createdbyString:(NSString * _Nullable)createdbyString updatedbyString:(NSString * _Nullable)updatedbyString allowDatasource:(NSString * _Nullable)allowDatasource allowDatasource_boolean:(BbnativesharedBoolean * _Nullable)allowDatasource_boolean cpRuleViolations:(NSArray<NSString *> * _Nullable)cpRuleViolations cpp:(NSString * _Nullable)cpp score:(BbnativesharedDouble * _Nullable)score count:(BbnativesharedLong * _Nullable)count items:(NSArray<BbnativesharedContentItem *> * _Nullable)items __attribute__((swift_name("init(id:title:deeplink:numfound:offset:parentid:status:publication:parentpublicationid:mediatype:usetype:modifieddate:createddate:publishedDate:listtypeString:isEmptyBoolean:filtersString:createdbyString:updatedbyString:allowDatasource:allowDatasource_boolean:cpRuleViolations:cpp:score:count:items:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithSeen0:(int32_t)seen0 isPrefetch:(BOOL)isPrefetch isPlayed:(BOOL)isPlayed serializationConstructorMarker:(id _Nullable)serializationConstructorMarker __attribute__((swift_name("init(seen0:isPrefetch:isPlayed:serializationConstructorMarker:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) BbnativesharedMediaClipListCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedMediaClipList *)doCopyId:(NSString * _Nullable)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink numfound:(BbnativesharedLong * _Nullable)numfound offset:(BbnativesharedLong * _Nullable)offset parentid:(NSString * _Nullable)parentid status:(NSString * _Nullable)status publication:(NSArray<NSString *> * _Nullable)publication parentpublicationid:(NSString * _Nullable)parentpublicationid mediatype:(NSString * _Nullable)mediatype usetype:(NSString * _Nullable)usetype modifieddate:(NSString * _Nullable)modifieddate createddate:(NSString * _Nullable)createddate publishedDate:(NSString * _Nullable)publishedDate listtypeString:(NSString * _Nullable)listtypeString isEmptyBoolean:(BbnativesharedBoolean * _Nullable)isEmptyBoolean filtersString:(NSString * _Nullable)filtersString createdbyString:(NSString * _Nullable)createdbyString updatedbyString:(NSString * _Nullable)updatedbyString allowDatasource:(NSString * _Nullable)allowDatasource allowDatasource_boolean:(BbnativesharedBoolean * _Nullable)allowDatasource_boolean cpRuleViolations:(NSArray<NSString *> * _Nullable)cpRuleViolations cpp:(NSString * _Nullable)cpp score:(BbnativesharedDouble * _Nullable)score count:(BbnativesharedLong * _Nullable)count items:(NSArray<BbnativesharedContentItem *> * _Nullable)items __attribute__((swift_name("doCopy(id:title:deeplink:numfound:offset:parentid:status:publication:parentpublicationid:mediatype:usetype:modifieddate:createddate:publishedDate:listtypeString:isEmptyBoolean:filtersString:createdbyString:updatedbyString:allowDatasource:allowDatasource_boolean:cpRuleViolations:cpp:score:count:items:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable allowDatasource __attribute__((swift_name("allowDatasource")));
@property (readonly) BbnativesharedBoolean * _Nullable allowDatasource_boolean __attribute__((swift_name("allowDatasource_boolean")));
@property (readonly) BbnativesharedLong * _Nullable count __attribute__((swift_name("count")));
@property (readonly) NSArray<NSString *> * _Nullable cpRuleViolations __attribute__((swift_name("cpRuleViolations")));
@property (readonly) NSString * _Nullable cpp __attribute__((swift_name("cpp")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="createdby_string")
*/
@property (readonly) NSString * _Nullable createdbyString __attribute__((swift_name("createdbyString")));
@property (readonly) NSString * _Nullable createddate __attribute__((swift_name("createddate")));
@property (readonly) NSString * _Nullable deeplink __attribute__((swift_name("deeplink")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="filters_string")
*/
@property (readonly) NSString * _Nullable filtersString __attribute__((swift_name("filtersString")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="isEmpty_boolean")
*/
@property (readonly) BbnativesharedBoolean * _Nullable isEmptyBoolean __attribute__((swift_name("isEmptyBoolean")));
@property (readonly) NSArray<BbnativesharedContentItem *> * _Nullable items __attribute__((swift_name("items")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="listtype_string")
*/
@property (readonly) NSString * _Nullable listtypeString __attribute__((swift_name("listtypeString")));
@property (readonly) NSString * _Nullable mediatype __attribute__((swift_name("mediatype")));
@property (readonly) NSString * _Nullable modifieddate __attribute__((swift_name("modifieddate")));
@property (readonly) BbnativesharedLong * _Nullable numfound __attribute__((swift_name("numfound")));
@property (readonly) BbnativesharedLong * _Nullable offset __attribute__((swift_name("offset")));
@property (readonly) NSString * _Nullable parentid __attribute__((swift_name("parentid")));
@property (readonly) NSString * _Nullable parentpublicationid __attribute__((swift_name("parentpublicationid")));
@property (readonly) NSArray<NSString *> * _Nullable publication __attribute__((swift_name("publication")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="published_date")
*/
@property (readonly) NSString * _Nullable publishedDate __attribute__((swift_name("publishedDate")));
@property (readonly) BbnativesharedDouble * _Nullable score __attribute__((swift_name("score")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="updatedby_string")
*/
@property (readonly) NSString * _Nullable updatedbyString __attribute__((swift_name("updatedbyString")));
@property (readonly) NSString * _Nullable usetype __attribute__((swift_name("usetype")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("MediaClipList.Companion")))
@interface BbnativesharedMediaClipListCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedMediaClipListCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Parameter")))
@interface BbnativesharedParameter : BbnativesharedBase
- (instancetype)initWithName:(NSString * _Nullable)name value:(NSString * _Nullable)value __attribute__((swift_name("init(name:value:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedParameterCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedParameter *)doCopyName:(NSString * _Nullable)name value:(NSString * _Nullable)value __attribute__((swift_name("doCopy(name:value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property (readonly) NSString * _Nullable value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Parameter.Companion")))
@interface BbnativesharedParameterCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedParameterCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Player")))
@interface BbnativesharedPlayer : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id name:(NSString * _Nullable)name type:(NSString * _Nullable)type src:(NSString * _Nullable)src updateddate:(NSString * _Nullable)updateddate __attribute__((swift_name("init(id:name:type:src:updateddate:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedPlayerCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedPlayer *)doCopyId:(NSString * _Nullable)id name:(NSString * _Nullable)name type:(NSString * _Nullable)type src:(NSString * _Nullable)src updateddate:(NSString * _Nullable)updateddate __attribute__((swift_name("doCopy(id:name:type:src:updateddate:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property (readonly) NSString * _Nullable src __attribute__((swift_name("src")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable updateddate __attribute__((swift_name("updateddate")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Player.Companion")))
@interface BbnativesharedPlayerCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedPlayerCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @suppress
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PlayerSettings")))
@interface BbnativesharedPlayerSettings : BbnativesharedBase
- (instancetype)initWithPlayout:(NSString *)playout __attribute__((swift_name("init(playout:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithPlayout:(NSString *)playout autoPlay:(BOOL)autoPlay __attribute__((swift_name("init(playout:autoPlay:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedPlayerSettingsCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedPlayerSettings *)doCopyPlayout:(NSString *)playout autoPlay:(BOOL)autoPlay __attribute__((swift_name("doCopy(playout:autoPlay:)")));

/**
 * @suppress
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @suppress
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @suppress
 */
- (NSString *)description __attribute__((swift_name("description()")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="autoPlay")
*/
@property (readonly) BOOL autoPlay __attribute__((swift_name("autoPlay")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="playout")
*/
@property (readonly) NSString *playout __attribute__((swift_name("playout")));
@end


/**
 * @suppress
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PlayerSettings.Companion")))
@interface BbnativesharedPlayerSettingsCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @suppress
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedPlayerSettingsCompanion *shared __attribute__((swift_name("shared")));

/**
 * @suppress
 */
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * Playout
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Playout")))
@interface BbnativesharedPlayout : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id main:(NSString * _Nullable)main type:(NSString * _Nullable)type name:(NSString * _Nullable)name status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate updateddate:(NSString * _Nullable)updateddate label:(NSString * _Nullable)label publication:(NSString * _Nullable)publication player:(BbnativesharedPlayer * _Nullable)player playerid:(NSString * _Nullable)playerid centerButtonType:(NSString * _Nullable)centerButtonType cornerRadius:(NSString * _Nullable)cornerRadius responsiveSizing:(NSString * _Nullable)responsiveSizing aspectRatio:(NSString * _Nullable)aspectRatio width:(NSString * _Nullable)width height:(NSString * _Nullable)height autoHeight:(NSString * _Nullable)autoHeight alphaControlBar:(NSString * _Nullable)alphaControlBar skin_backgroundColor:(NSString * _Nullable)skin_backgroundColor skin_foregroundColor:(NSString * _Nullable)skin_foregroundColor skin_widgetColor:(NSString * _Nullable)skin_widgetColor skin_fontHeadingId:(NSString * _Nullable)skin_fontHeadingId skin_fontBodyId:(NSString * _Nullable)skin_fontBodyId skin_fontHeading:(NSString * _Nullable)skin_fontHeading skin_fontBody:(NSString * _Nullable)skin_fontBody skinFontHeadingId:(NSString * _Nullable)skinFontHeadingId skinFontHeading:(NSString * _Nullable)skinFontHeading skinFontBodyId:(NSString * _Nullable)skinFontBodyId skinFontBody:(NSString * _Nullable)skinFontBody bgColor:(NSString * _Nullable)bgColor logoId:(NSString * _Nullable)logoId logoAlign:(NSString * _Nullable)logoAlign logoClickUrl:(NSString * _Nullable)logoClickUrl controlBar:(NSString * _Nullable)controlBar controlBarPlacement:(NSString * _Nullable)controlBarPlacement timeDisplay:(NSString * _Nullable)timeDisplay timeLine:(NSString * _Nullable)timeLine muteButton:(NSString * _Nullable)muteButton volume:(NSString * _Nullable)volume volumeOrientation:(NSString * _Nullable)volumeOrientation languageSelect:(NSString * _Nullable)languageSelect qualitySelector:(NSString * _Nullable)qualitySelector playbackRateSelector:(NSString * _Nullable)playbackRateSelector fullScreen:(NSString * _Nullable)fullScreen showStartControlBar:(NSString * _Nullable)showStartControlBar shareButton:(NSString * _Nullable)shareButton shareButtonPause:(NSString * _Nullable)shareButtonPause shareButtonEnd:(NSString * _Nullable)shareButtonEnd shareButtonEmbedCode:(NSString * _Nullable)shareButtonEmbedCode shareButtonEmail:(NSString * _Nullable)shareButtonEmail shareButtonFacebook:(NSString * _Nullable)shareButtonFacebook shareButtonLinkedIn:(NSString * _Nullable)shareButtonLinkedIn shareButtonPinterest:(NSString * _Nullable)shareButtonPinterest shareButtonTwitter:(NSString * _Nullable)shareButtonTwitter shareButtonWhatsApp:(NSString * _Nullable)shareButtonWhatsApp castButton:(NSString * _Nullable)castButton audioDescriptionButton:(NSString * _Nullable)audioDescriptionButton signLanguageButton:(NSString * _Nullable)signLanguageButton showBigPlayButton:(NSString * _Nullable)showBigPlayButton showBigReplayButton:(NSString * _Nullable)showBigReplayButton title:(NSString * _Nullable)title date:(NSString * _Nullable)date authorCopyright:(NSString * _Nullable)authorCopyright authorCopyrightAlign:(NSString * _Nullable)authorCopyrightAlign authorCopyrightPrefixText:(NSString * _Nullable)authorCopyrightPrefixText autoPlayNext:(NSString * _Nullable)autoPlayNext relatedItems:(NSString * _Nullable)relatedItems relatedItemsPause:(NSString * _Nullable)relatedItemsPause useDeeplinkForRelatedItems:(NSString * _Nullable)useDeeplinkForRelatedItems useDeeplinkForRelatedItemsPause:(NSString * _Nullable)useDeeplinkForRelatedItemsPause exitscreenItemsListId:(NSString * _Nullable)exitscreenItemsListId randomizeRelatedItems:(NSString * _Nullable)randomizeRelatedItems useDeeplinkForFacebook:(NSString * _Nullable)useDeeplinkForFacebook shareTwitterText:(NSString * _Nullable)shareTwitterText sharePlayout:(NSString * _Nullable)sharePlayout skinBehaviour:(NSString * _Nullable)skinBehaviour skinOnTimeline:(NSString * _Nullable)skinOnTimeline nativeControls:(NSString * _Nullable)nativeControls youTubeHosting:(NSString * _Nullable)youTubeHosting youTubeSkinInMainPhase:(NSString * _Nullable)youTubeSkinInMainPhase forceNativeFullscreen:(NSString * _Nullable)forceNativeFullscreen preferHD:(NSString * _Nullable)preferHD nedStatLoggerUrl:(NSString * _Nullable)nedStatLoggerUrl googleAnalyticsId:(NSString * _Nullable)googleAnalyticsId googleTagManagerId:(NSString * _Nullable)googleTagManagerId piwikUrl:(NSString * _Nullable)piwikUrl piwikSiteId:(NSString * _Nullable)piwikSiteId matomoUrl:(NSString * _Nullable)matomoUrl matomoSiteId:(NSString * _Nullable)matomoSiteId adobeAnalytics_datastreamId:(NSString * _Nullable)adobeAnalytics_datastreamId adobeAnalytics_orgId:(NSString * _Nullable)adobeAnalytics_orgId adobeAnalytics_edgeDomain:(NSString * _Nullable)adobeAnalytics_edgeDomain disableCookies:(NSString * _Nullable)disableCookies disableContextMenuNavigate:(NSString * _Nullable)disableContextMenuNavigate playerSignature:(NSString * _Nullable)playerSignature playerSignatureLink:(NSString * _Nullable)playerSignatureLink autoPlay:(NSString * _Nullable)autoPlay autoMute:(NSString * _Nullable)autoMute autoMuteIfNeededForAutoPlay:(NSString * _Nullable)autoMuteIfNeededForAutoPlay autoLoop:(NSString * _Nullable)autoLoop floatPlayer:(NSString * _Nullable)floatPlayer interactivityInView:(NSString * _Nullable)interactivityInView interactivityOutView:(NSString * _Nullable)interactivityOutView inviewMargin:(NSString * _Nullable)inviewMargin textAbovePlayer:(NSString * _Nullable)textAbovePlayer textCommercialSkip:(NSString * _Nullable)textCommercialSkip startCollapsed:(NSString * _Nullable)startCollapsed playInOverlay:(NSString * _Nullable)playInOverlay hidePlayerOnEnd:(NSString * _Nullable)hidePlayerOnEnd waitForApproval:(NSString * _Nullable)waitForApproval interactivityMouseIn:(NSString * _Nullable)interactivityMouseIn interactivityMouseOut:(NSString * _Nullable)interactivityMouseOut interactivityOnClick:(NSString * _Nullable)interactivityOnClick clickURL:(NSString * _Nullable)clickURL nsiNoAutoPlay:(NSString * _Nullable)nsiNoAutoPlay nsiNoPlayer:(NSString * _Nullable)nsiNoPlayer placementOption:(NSString * _Nullable)placementOption placementDOMSelector:(NSString * _Nullable)placementDOMSelector iframeBreakout:(NSString * _Nullable)iframeBreakout clearBothOption:(NSString * _Nullable)clearBothOption forceInview:(NSString * _Nullable)forceInview customCode:(NSString * _Nullable)customCode preferFlashPlayback:(NSString * _Nullable)preferFlashPlayback preloadMainroll:(NSString * _Nullable)preloadMainroll disableHtml5VPAID:(NSString * _Nullable)disableHtml5VPAID enableHtml5VPAID:(NSString * _Nullable)enableHtml5VPAID commercialPauseButton:(NSString * _Nullable)commercialPauseButton commercialMuteButton:(NSString * _Nullable)commercialMuteButton commercialAdIcon:(NSString * _Nullable)commercialAdIcon commercialProgressBar:(NSString * _Nullable)commercialProgressBar commercialProgressBarColor:(NSString * _Nullable)commercialProgressBarColor commercialTimeDisplay:(NSString * _Nullable)commercialTimeDisplay commercials:(NSString * _Nullable)commercials textCommercialTimeRemaining:(NSString * _Nullable)textCommercialTimeRemaining commercialBehaviour:(NSString * _Nullable)commercialBehaviour minClipDurationPreroll:(NSString * _Nullable)minClipDurationPreroll minClipDurationPostroll:(NSString * _Nullable)minClipDurationPostroll allowBBIma:(NSString * _Nullable)allowBBIma fitmode:(BbnativesharedFitMode * _Nullable)fitmode mobileRotateOnFullScreenMismatch:(NSString * _Nullable)mobileRotateOnFullScreenMismatch noStats:(NSString * _Nullable)noStats forceAndroidNativeVideo:(NSString * _Nullable)forceAndroidNativeVideo forceIOSNativeVideo:(NSString * _Nullable)forceIOSNativeVideo use2018Skin:(NSString * _Nullable)use2018Skin useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata audioTrackSelect:(NSString * _Nullable)audioTrackSelect shareText:(NSString * _Nullable)shareText shareButtonDirectLink:(NSString * _Nullable)shareButtonDirectLink googleAnalyticsCustomVars:(NSString * _Nullable)googleAnalyticsCustomVars supportIABConsent:(NSString * _Nullable)supportIABConsent restrictionNpaOnly:(NSString * _Nullable)restrictionNpaOnly restrictionNpcOnly:(NSString * _Nullable)restrictionNpcOnly enableSubtitlesByDefault:(NSString * _Nullable)enableSubtitlesByDefault defaultSubtitle:(NSString * _Nullable)defaultSubtitle defaultSubtitleOnlyIfMuted:(NSString * _Nullable)defaultSubtitleOnlyIfMuted defaultAudioTrack:(NSString * _Nullable)defaultAudioTrack forceCanAutoPlay:(NSString * _Nullable)forceCanAutoPlay avoidMutedAutoplay:(NSString * _Nullable)avoidMutedAutoplay stickyMode:(NSString * _Nullable)stickyMode disableKeyboardControls:(NSString * _Nullable)disableKeyboardControls taggingDisabled:(NSString * _Nullable)taggingDisabled skipOffset:(NSString * _Nullable)skipOffset skipCounterText:(NSString * _Nullable)skipCounterText skipButtonText:(NSString * _Nullable)skipButtonText blockInsecureVPAID:(NSString * _Nullable)blockInsecureVPAID shareButtonGooglePlus:(NSString * _Nullable)shareButtonGooglePlus timelineId:(NSString * _Nullable)timelineId templateId:(NSString * _Nullable)templateId adunits:(NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)adunits hasAdunits:(BbnativesharedBoolean * _Nullable)hasAdunits adunitsPreroll:(NSArray<BbnativesharedAdUnit *> * _Nullable)adunitsPreroll ignoreSingleMediaResource:(NSString * _Nullable)ignoreSingleMediaResource ignoreProjectMetadata:(NSString * _Nullable)ignoreProjectMetadata noPosterInExitPhase:(NSString * _Nullable)noPosterInExitPhase logProgressAsQuartiles:(NSString * _Nullable)logProgressAsQuartiles autoPauseAfterPrePhase:(NSString * _Nullable)autoPauseAfterPrePhase autoPlayOnlyWithPrerollAd:(NSString * _Nullable)autoPlayOnlyWithPrerollAd showOnlyWhenPrerollAvailable:(NSString * _Nullable)showOnlyWhenPrerollAvailable showBigPauseButtons:(NSString * _Nullable)showBigPauseButtons titlePause:(NSString * _Nullable)titlePause authorCopyrightPause:(NSString * _Nullable)authorCopyrightPause authorCopyrightAlignPause:(NSString * _Nullable)authorCopyrightAlignPause authorCopyrightPrefixTextPause:(NSString * _Nullable)authorCopyrightPrefixTextPause showStartDuration:(NSString * _Nullable)showStartDuration disableMovingThumbnail:(NSString * _Nullable)disableMovingThumbnail shareButtonHover:(NSString * _Nullable)shareButtonHover showBigHoverButtons:(NSString * _Nullable)showBigHoverButtons titleHover:(NSString * _Nullable)titleHover authorCopyrightHover:(NSString * _Nullable)authorCopyrightHover titleEnd:(NSString * _Nullable)titleEnd authorCopyrightEnd:(NSString * _Nullable)authorCopyrightEnd softEmbargoCustomPosterClipId:(NSString * _Nullable)softEmbargoCustomPosterClipId softEmbargoFontColor:(NSString * _Nullable)softEmbargoFontColor softEmbargoHasCustomPoster:(NSString * _Nullable)softEmbargoHasCustomPoster softEmbargoText:(NSString * _Nullable)softEmbargoText softEmbargoTimerHidden:(NSString * _Nullable)softEmbargoTimerHidden adsystem_buid:(NSString * _Nullable)adsystem_buid adsystem_rdid:(NSString * _Nullable)adsystem_rdid adsystem_idtype:(NSString * _Nullable)adsystem_idtype adsystem_is_lat:(NSString * _Nullable)adsystem_is_lat swipeDirection:(NSString * _Nullable)swipeDirection hideSwipeControls:(NSString * _Nullable)hideSwipeControls descriptionShowHide:(NSString * _Nullable)descriptionShowHide showPlayButton:(NSString * _Nullable)showPlayButton autoLoopClip:(NSString * _Nullable)autoLoopClip shortsId:(NSString * _Nullable)shortsId adunitId:(NSString * _Nullable)adunitId clipAdInterval:(NSString * _Nullable)clipAdInterval firstAdPosition:(NSString * _Nullable)firstAdPosition assetPreloadWindow:(NSString * _Nullable)assetPreloadWindow placeholderText:(NSString * _Nullable)placeholderText placeholderTextColor:(NSString * _Nullable)placeholderTextColor ctaExitScreen:(NSString * _Nullable)ctaExitScreen ctaMidplay:(NSString * _Nullable)ctaMidplay ctaMidplayPosition:(NSString * _Nullable)ctaMidplayPosition ctaText:(NSString * _Nullable)ctaText ctaTextColor:(NSString * _Nullable)ctaTextColor ctaBackgroundColor:(NSString * _Nullable)ctaBackgroundColor ctaUrlField:(NSString * _Nullable)ctaUrlField ctaButtonText:(NSString * _Nullable)ctaButtonText ctaButtonLabelField:(NSString * _Nullable)ctaButtonLabelField ctaButtonUseAccentColor:(NSString * _Nullable)ctaButtonUseAccentColor ctaButtonPosition:(NSString * _Nullable)ctaButtonPosition eventHandlers:(NSArray<BbnativesharedEventHandler *> * _Nullable)eventHandlers __attribute__((swift_name("init(id:main:type:name:status:createddate:updateddate:label:publication:player:playerid:centerButtonType:cornerRadius:responsiveSizing:aspectRatio:width:height:autoHeight:alphaControlBar:skin_backgroundColor:skin_foregroundColor:skin_widgetColor:skin_fontHeadingId:skin_fontBodyId:skin_fontHeading:skin_fontBody:skinFontHeadingId:skinFontHeading:skinFontBodyId:skinFontBody:bgColor:logoId:logoAlign:logoClickUrl:controlBar:controlBarPlacement:timeDisplay:timeLine:muteButton:volume:volumeOrientation:languageSelect:qualitySelector:playbackRateSelector:fullScreen:showStartControlBar:shareButton:shareButtonPause:shareButtonEnd:shareButtonEmbedCode:shareButtonEmail:shareButtonFacebook:shareButtonLinkedIn:shareButtonPinterest:shareButtonTwitter:shareButtonWhatsApp:castButton:audioDescriptionButton:signLanguageButton:showBigPlayButton:showBigReplayButton:title:date:authorCopyright:authorCopyrightAlign:authorCopyrightPrefixText:autoPlayNext:relatedItems:relatedItemsPause:useDeeplinkForRelatedItems:useDeeplinkForRelatedItemsPause:exitscreenItemsListId:randomizeRelatedItems:useDeeplinkForFacebook:shareTwitterText:sharePlayout:skinBehaviour:skinOnTimeline:nativeControls:youTubeHosting:youTubeSkinInMainPhase:forceNativeFullscreen:preferHD:nedStatLoggerUrl:googleAnalyticsId:googleTagManagerId:piwikUrl:piwikSiteId:matomoUrl:matomoSiteId:adobeAnalytics_datastreamId:adobeAnalytics_orgId:adobeAnalytics_edgeDomain:disableCookies:disableContextMenuNavigate:playerSignature:playerSignatureLink:autoPlay:autoMute:autoMuteIfNeededForAutoPlay:autoLoop:floatPlayer:interactivityInView:interactivityOutView:inviewMargin:textAbovePlayer:textCommercialSkip:startCollapsed:playInOverlay:hidePlayerOnEnd:waitForApproval:interactivityMouseIn:interactivityMouseOut:interactivityOnClick:clickURL:nsiNoAutoPlay:nsiNoPlayer:placementOption:placementDOMSelector:iframeBreakout:clearBothOption:forceInview:customCode:preferFlashPlayback:preloadMainroll:disableHtml5VPAID:enableHtml5VPAID:commercialPauseButton:commercialMuteButton:commercialAdIcon:commercialProgressBar:commercialProgressBarColor:commercialTimeDisplay:commercials:textCommercialTimeRemaining:commercialBehaviour:minClipDurationPreroll:minClipDurationPostroll:allowBBIma:fitmode:mobileRotateOnFullScreenMismatch:noStats:forceAndroidNativeVideo:forceIOSNativeVideo:use2018Skin:useThumbsFromMetadata:audioTrackSelect:shareText:shareButtonDirectLink:googleAnalyticsCustomVars:supportIABConsent:restrictionNpaOnly:restrictionNpcOnly:enableSubtitlesByDefault:defaultSubtitle:defaultSubtitleOnlyIfMuted:defaultAudioTrack:forceCanAutoPlay:avoidMutedAutoplay:stickyMode:disableKeyboardControls:taggingDisabled:skipOffset:skipCounterText:skipButtonText:blockInsecureVPAID:shareButtonGooglePlus:timelineId:templateId:adunits:hasAdunits:adunitsPreroll:ignoreSingleMediaResource:ignoreProjectMetadata:noPosterInExitPhase:logProgressAsQuartiles:autoPauseAfterPrePhase:autoPlayOnlyWithPrerollAd:showOnlyWhenPrerollAvailable:showBigPauseButtons:titlePause:authorCopyrightPause:authorCopyrightAlignPause:authorCopyrightPrefixTextPause:showStartDuration:disableMovingThumbnail:shareButtonHover:showBigHoverButtons:titleHover:authorCopyrightHover:titleEnd:authorCopyrightEnd:softEmbargoCustomPosterClipId:softEmbargoFontColor:softEmbargoHasCustomPoster:softEmbargoText:softEmbargoTimerHidden:adsystem_buid:adsystem_rdid:adsystem_idtype:adsystem_is_lat:swipeDirection:hideSwipeControls:descriptionShowHide:showPlayButton:autoLoopClip:shortsId:adunitId:clipAdInterval:firstAdPosition:assetPreloadWindow:placeholderText:placeholderTextColor:ctaExitScreen:ctaMidplay:ctaMidplayPosition:ctaText:ctaTextColor:ctaBackgroundColor:ctaUrlField:ctaButtonText:ctaButtonLabelField:ctaButtonUseAccentColor:ctaButtonPosition:eventHandlers:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedPlayoutCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedPlayout *)doCopyId:(NSString * _Nullable)id main:(NSString * _Nullable)main type:(NSString * _Nullable)type name:(NSString * _Nullable)name status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate updateddate:(NSString * _Nullable)updateddate label:(NSString * _Nullable)label publication:(NSString * _Nullable)publication player:(BbnativesharedPlayer * _Nullable)player playerid:(NSString * _Nullable)playerid centerButtonType:(NSString * _Nullable)centerButtonType cornerRadius:(NSString * _Nullable)cornerRadius responsiveSizing:(NSString * _Nullable)responsiveSizing aspectRatio:(NSString * _Nullable)aspectRatio width:(NSString * _Nullable)width height:(NSString * _Nullable)height autoHeight:(NSString * _Nullable)autoHeight alphaControlBar:(NSString * _Nullable)alphaControlBar skin_backgroundColor:(NSString * _Nullable)skin_backgroundColor skin_foregroundColor:(NSString * _Nullable)skin_foregroundColor skin_widgetColor:(NSString * _Nullable)skin_widgetColor skin_fontHeadingId:(NSString * _Nullable)skin_fontHeadingId skin_fontBodyId:(NSString * _Nullable)skin_fontBodyId skin_fontHeading:(NSString * _Nullable)skin_fontHeading skin_fontBody:(NSString * _Nullable)skin_fontBody skinFontHeadingId:(NSString * _Nullable)skinFontHeadingId skinFontHeading:(NSString * _Nullable)skinFontHeading skinFontBodyId:(NSString * _Nullable)skinFontBodyId skinFontBody:(NSString * _Nullable)skinFontBody bgColor:(NSString * _Nullable)bgColor logoId:(NSString * _Nullable)logoId logoAlign:(NSString * _Nullable)logoAlign logoClickUrl:(NSString * _Nullable)logoClickUrl controlBar:(NSString * _Nullable)controlBar controlBarPlacement:(NSString * _Nullable)controlBarPlacement timeDisplay:(NSString * _Nullable)timeDisplay timeLine:(NSString * _Nullable)timeLine muteButton:(NSString * _Nullable)muteButton volume:(NSString * _Nullable)volume volumeOrientation:(NSString * _Nullable)volumeOrientation languageSelect:(NSString * _Nullable)languageSelect qualitySelector:(NSString * _Nullable)qualitySelector playbackRateSelector:(NSString * _Nullable)playbackRateSelector fullScreen:(NSString * _Nullable)fullScreen showStartControlBar:(NSString * _Nullable)showStartControlBar shareButton:(NSString * _Nullable)shareButton shareButtonPause:(NSString * _Nullable)shareButtonPause shareButtonEnd:(NSString * _Nullable)shareButtonEnd shareButtonEmbedCode:(NSString * _Nullable)shareButtonEmbedCode shareButtonEmail:(NSString * _Nullable)shareButtonEmail shareButtonFacebook:(NSString * _Nullable)shareButtonFacebook shareButtonLinkedIn:(NSString * _Nullable)shareButtonLinkedIn shareButtonPinterest:(NSString * _Nullable)shareButtonPinterest shareButtonTwitter:(NSString * _Nullable)shareButtonTwitter shareButtonWhatsApp:(NSString * _Nullable)shareButtonWhatsApp castButton:(NSString * _Nullable)castButton audioDescriptionButton:(NSString * _Nullable)audioDescriptionButton signLanguageButton:(NSString * _Nullable)signLanguageButton showBigPlayButton:(NSString * _Nullable)showBigPlayButton showBigReplayButton:(NSString * _Nullable)showBigReplayButton title:(NSString * _Nullable)title date:(NSString * _Nullable)date authorCopyright:(NSString * _Nullable)authorCopyright authorCopyrightAlign:(NSString * _Nullable)authorCopyrightAlign authorCopyrightPrefixText:(NSString * _Nullable)authorCopyrightPrefixText autoPlayNext:(NSString * _Nullable)autoPlayNext relatedItems:(NSString * _Nullable)relatedItems relatedItemsPause:(NSString * _Nullable)relatedItemsPause useDeeplinkForRelatedItems:(NSString * _Nullable)useDeeplinkForRelatedItems useDeeplinkForRelatedItemsPause:(NSString * _Nullable)useDeeplinkForRelatedItemsPause exitscreenItemsListId:(NSString * _Nullable)exitscreenItemsListId randomizeRelatedItems:(NSString * _Nullable)randomizeRelatedItems useDeeplinkForFacebook:(NSString * _Nullable)useDeeplinkForFacebook shareTwitterText:(NSString * _Nullable)shareTwitterText sharePlayout:(NSString * _Nullable)sharePlayout skinBehaviour:(NSString * _Nullable)skinBehaviour skinOnTimeline:(NSString * _Nullable)skinOnTimeline nativeControls:(NSString * _Nullable)nativeControls youTubeHosting:(NSString * _Nullable)youTubeHosting youTubeSkinInMainPhase:(NSString * _Nullable)youTubeSkinInMainPhase forceNativeFullscreen:(NSString * _Nullable)forceNativeFullscreen preferHD:(NSString * _Nullable)preferHD nedStatLoggerUrl:(NSString * _Nullable)nedStatLoggerUrl googleAnalyticsId:(NSString * _Nullable)googleAnalyticsId googleTagManagerId:(NSString * _Nullable)googleTagManagerId piwikUrl:(NSString * _Nullable)piwikUrl piwikSiteId:(NSString * _Nullable)piwikSiteId matomoUrl:(NSString * _Nullable)matomoUrl matomoSiteId:(NSString * _Nullable)matomoSiteId adobeAnalytics_datastreamId:(NSString * _Nullable)adobeAnalytics_datastreamId adobeAnalytics_orgId:(NSString * _Nullable)adobeAnalytics_orgId adobeAnalytics_edgeDomain:(NSString * _Nullable)adobeAnalytics_edgeDomain disableCookies:(NSString * _Nullable)disableCookies disableContextMenuNavigate:(NSString * _Nullable)disableContextMenuNavigate playerSignature:(NSString * _Nullable)playerSignature playerSignatureLink:(NSString * _Nullable)playerSignatureLink autoPlay:(NSString * _Nullable)autoPlay autoMute:(NSString * _Nullable)autoMute autoMuteIfNeededForAutoPlay:(NSString * _Nullable)autoMuteIfNeededForAutoPlay autoLoop:(NSString * _Nullable)autoLoop floatPlayer:(NSString * _Nullable)floatPlayer interactivityInView:(NSString * _Nullable)interactivityInView interactivityOutView:(NSString * _Nullable)interactivityOutView inviewMargin:(NSString * _Nullable)inviewMargin textAbovePlayer:(NSString * _Nullable)textAbovePlayer textCommercialSkip:(NSString * _Nullable)textCommercialSkip startCollapsed:(NSString * _Nullable)startCollapsed playInOverlay:(NSString * _Nullable)playInOverlay hidePlayerOnEnd:(NSString * _Nullable)hidePlayerOnEnd waitForApproval:(NSString * _Nullable)waitForApproval interactivityMouseIn:(NSString * _Nullable)interactivityMouseIn interactivityMouseOut:(NSString * _Nullable)interactivityMouseOut interactivityOnClick:(NSString * _Nullable)interactivityOnClick clickURL:(NSString * _Nullable)clickURL nsiNoAutoPlay:(NSString * _Nullable)nsiNoAutoPlay nsiNoPlayer:(NSString * _Nullable)nsiNoPlayer placementOption:(NSString * _Nullable)placementOption placementDOMSelector:(NSString * _Nullable)placementDOMSelector iframeBreakout:(NSString * _Nullable)iframeBreakout clearBothOption:(NSString * _Nullable)clearBothOption forceInview:(NSString * _Nullable)forceInview customCode:(NSString * _Nullable)customCode preferFlashPlayback:(NSString * _Nullable)preferFlashPlayback preloadMainroll:(NSString * _Nullable)preloadMainroll disableHtml5VPAID:(NSString * _Nullable)disableHtml5VPAID enableHtml5VPAID:(NSString * _Nullable)enableHtml5VPAID commercialPauseButton:(NSString * _Nullable)commercialPauseButton commercialMuteButton:(NSString * _Nullable)commercialMuteButton commercialAdIcon:(NSString * _Nullable)commercialAdIcon commercialProgressBar:(NSString * _Nullable)commercialProgressBar commercialProgressBarColor:(NSString * _Nullable)commercialProgressBarColor commercialTimeDisplay:(NSString * _Nullable)commercialTimeDisplay commercials:(NSString * _Nullable)commercials textCommercialTimeRemaining:(NSString * _Nullable)textCommercialTimeRemaining commercialBehaviour:(NSString * _Nullable)commercialBehaviour minClipDurationPreroll:(NSString * _Nullable)minClipDurationPreroll minClipDurationPostroll:(NSString * _Nullable)minClipDurationPostroll allowBBIma:(NSString * _Nullable)allowBBIma fitmode:(BbnativesharedFitMode * _Nullable)fitmode mobileRotateOnFullScreenMismatch:(NSString * _Nullable)mobileRotateOnFullScreenMismatch noStats:(NSString * _Nullable)noStats forceAndroidNativeVideo:(NSString * _Nullable)forceAndroidNativeVideo forceIOSNativeVideo:(NSString * _Nullable)forceIOSNativeVideo use2018Skin:(NSString * _Nullable)use2018Skin useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata audioTrackSelect:(NSString * _Nullable)audioTrackSelect shareText:(NSString * _Nullable)shareText shareButtonDirectLink:(NSString * _Nullable)shareButtonDirectLink googleAnalyticsCustomVars:(NSString * _Nullable)googleAnalyticsCustomVars supportIABConsent:(NSString * _Nullable)supportIABConsent restrictionNpaOnly:(NSString * _Nullable)restrictionNpaOnly restrictionNpcOnly:(NSString * _Nullable)restrictionNpcOnly enableSubtitlesByDefault:(NSString * _Nullable)enableSubtitlesByDefault defaultSubtitle:(NSString * _Nullable)defaultSubtitle defaultSubtitleOnlyIfMuted:(NSString * _Nullable)defaultSubtitleOnlyIfMuted defaultAudioTrack:(NSString * _Nullable)defaultAudioTrack forceCanAutoPlay:(NSString * _Nullable)forceCanAutoPlay avoidMutedAutoplay:(NSString * _Nullable)avoidMutedAutoplay stickyMode:(NSString * _Nullable)stickyMode disableKeyboardControls:(NSString * _Nullable)disableKeyboardControls taggingDisabled:(NSString * _Nullable)taggingDisabled skipOffset:(NSString * _Nullable)skipOffset skipCounterText:(NSString * _Nullable)skipCounterText skipButtonText:(NSString * _Nullable)skipButtonText blockInsecureVPAID:(NSString * _Nullable)blockInsecureVPAID shareButtonGooglePlus:(NSString * _Nullable)shareButtonGooglePlus timelineId:(NSString * _Nullable)timelineId templateId:(NSString * _Nullable)templateId adunits:(NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)adunits hasAdunits:(BbnativesharedBoolean * _Nullable)hasAdunits adunitsPreroll:(NSArray<BbnativesharedAdUnit *> * _Nullable)adunitsPreroll ignoreSingleMediaResource:(NSString * _Nullable)ignoreSingleMediaResource ignoreProjectMetadata:(NSString * _Nullable)ignoreProjectMetadata noPosterInExitPhase:(NSString * _Nullable)noPosterInExitPhase logProgressAsQuartiles:(NSString * _Nullable)logProgressAsQuartiles autoPauseAfterPrePhase:(NSString * _Nullable)autoPauseAfterPrePhase autoPlayOnlyWithPrerollAd:(NSString * _Nullable)autoPlayOnlyWithPrerollAd showOnlyWhenPrerollAvailable:(NSString * _Nullable)showOnlyWhenPrerollAvailable showBigPauseButtons:(NSString * _Nullable)showBigPauseButtons titlePause:(NSString * _Nullable)titlePause authorCopyrightPause:(NSString * _Nullable)authorCopyrightPause authorCopyrightAlignPause:(NSString * _Nullable)authorCopyrightAlignPause authorCopyrightPrefixTextPause:(NSString * _Nullable)authorCopyrightPrefixTextPause showStartDuration:(NSString * _Nullable)showStartDuration disableMovingThumbnail:(NSString * _Nullable)disableMovingThumbnail shareButtonHover:(NSString * _Nullable)shareButtonHover showBigHoverButtons:(NSString * _Nullable)showBigHoverButtons titleHover:(NSString * _Nullable)titleHover authorCopyrightHover:(NSString * _Nullable)authorCopyrightHover titleEnd:(NSString * _Nullable)titleEnd authorCopyrightEnd:(NSString * _Nullable)authorCopyrightEnd softEmbargoCustomPosterClipId:(NSString * _Nullable)softEmbargoCustomPosterClipId softEmbargoFontColor:(NSString * _Nullable)softEmbargoFontColor softEmbargoHasCustomPoster:(NSString * _Nullable)softEmbargoHasCustomPoster softEmbargoText:(NSString * _Nullable)softEmbargoText softEmbargoTimerHidden:(NSString * _Nullable)softEmbargoTimerHidden adsystem_buid:(NSString * _Nullable)adsystem_buid adsystem_rdid:(NSString * _Nullable)adsystem_rdid adsystem_idtype:(NSString * _Nullable)adsystem_idtype adsystem_is_lat:(NSString * _Nullable)adsystem_is_lat swipeDirection:(NSString * _Nullable)swipeDirection hideSwipeControls:(NSString * _Nullable)hideSwipeControls descriptionShowHide:(NSString * _Nullable)descriptionShowHide showPlayButton:(NSString * _Nullable)showPlayButton autoLoopClip:(NSString * _Nullable)autoLoopClip shortsId:(NSString * _Nullable)shortsId adunitId:(NSString * _Nullable)adunitId clipAdInterval:(NSString * _Nullable)clipAdInterval firstAdPosition:(NSString * _Nullable)firstAdPosition assetPreloadWindow:(NSString * _Nullable)assetPreloadWindow placeholderText:(NSString * _Nullable)placeholderText placeholderTextColor:(NSString * _Nullable)placeholderTextColor ctaExitScreen:(NSString * _Nullable)ctaExitScreen ctaMidplay:(NSString * _Nullable)ctaMidplay ctaMidplayPosition:(NSString * _Nullable)ctaMidplayPosition ctaText:(NSString * _Nullable)ctaText ctaTextColor:(NSString * _Nullable)ctaTextColor ctaBackgroundColor:(NSString * _Nullable)ctaBackgroundColor ctaUrlField:(NSString * _Nullable)ctaUrlField ctaButtonText:(NSString * _Nullable)ctaButtonText ctaButtonLabelField:(NSString * _Nullable)ctaButtonLabelField ctaButtonUseAccentColor:(NSString * _Nullable)ctaButtonUseAccentColor ctaButtonPosition:(NSString * _Nullable)ctaButtonPosition eventHandlers:(NSArray<BbnativesharedEventHandler *> * _Nullable)eventHandlers __attribute__((swift_name("doCopy(id:main:type:name:status:createddate:updateddate:label:publication:player:playerid:centerButtonType:cornerRadius:responsiveSizing:aspectRatio:width:height:autoHeight:alphaControlBar:skin_backgroundColor:skin_foregroundColor:skin_widgetColor:skin_fontHeadingId:skin_fontBodyId:skin_fontHeading:skin_fontBody:skinFontHeadingId:skinFontHeading:skinFontBodyId:skinFontBody:bgColor:logoId:logoAlign:logoClickUrl:controlBar:controlBarPlacement:timeDisplay:timeLine:muteButton:volume:volumeOrientation:languageSelect:qualitySelector:playbackRateSelector:fullScreen:showStartControlBar:shareButton:shareButtonPause:shareButtonEnd:shareButtonEmbedCode:shareButtonEmail:shareButtonFacebook:shareButtonLinkedIn:shareButtonPinterest:shareButtonTwitter:shareButtonWhatsApp:castButton:audioDescriptionButton:signLanguageButton:showBigPlayButton:showBigReplayButton:title:date:authorCopyright:authorCopyrightAlign:authorCopyrightPrefixText:autoPlayNext:relatedItems:relatedItemsPause:useDeeplinkForRelatedItems:useDeeplinkForRelatedItemsPause:exitscreenItemsListId:randomizeRelatedItems:useDeeplinkForFacebook:shareTwitterText:sharePlayout:skinBehaviour:skinOnTimeline:nativeControls:youTubeHosting:youTubeSkinInMainPhase:forceNativeFullscreen:preferHD:nedStatLoggerUrl:googleAnalyticsId:googleTagManagerId:piwikUrl:piwikSiteId:matomoUrl:matomoSiteId:adobeAnalytics_datastreamId:adobeAnalytics_orgId:adobeAnalytics_edgeDomain:disableCookies:disableContextMenuNavigate:playerSignature:playerSignatureLink:autoPlay:autoMute:autoMuteIfNeededForAutoPlay:autoLoop:floatPlayer:interactivityInView:interactivityOutView:inviewMargin:textAbovePlayer:textCommercialSkip:startCollapsed:playInOverlay:hidePlayerOnEnd:waitForApproval:interactivityMouseIn:interactivityMouseOut:interactivityOnClick:clickURL:nsiNoAutoPlay:nsiNoPlayer:placementOption:placementDOMSelector:iframeBreakout:clearBothOption:forceInview:customCode:preferFlashPlayback:preloadMainroll:disableHtml5VPAID:enableHtml5VPAID:commercialPauseButton:commercialMuteButton:commercialAdIcon:commercialProgressBar:commercialProgressBarColor:commercialTimeDisplay:commercials:textCommercialTimeRemaining:commercialBehaviour:minClipDurationPreroll:minClipDurationPostroll:allowBBIma:fitmode:mobileRotateOnFullScreenMismatch:noStats:forceAndroidNativeVideo:forceIOSNativeVideo:use2018Skin:useThumbsFromMetadata:audioTrackSelect:shareText:shareButtonDirectLink:googleAnalyticsCustomVars:supportIABConsent:restrictionNpaOnly:restrictionNpcOnly:enableSubtitlesByDefault:defaultSubtitle:defaultSubtitleOnlyIfMuted:defaultAudioTrack:forceCanAutoPlay:avoidMutedAutoplay:stickyMode:disableKeyboardControls:taggingDisabled:skipOffset:skipCounterText:skipButtonText:blockInsecureVPAID:shareButtonGooglePlus:timelineId:templateId:adunits:hasAdunits:adunitsPreroll:ignoreSingleMediaResource:ignoreProjectMetadata:noPosterInExitPhase:logProgressAsQuartiles:autoPauseAfterPrePhase:autoPlayOnlyWithPrerollAd:showOnlyWhenPrerollAvailable:showBigPauseButtons:titlePause:authorCopyrightPause:authorCopyrightAlignPause:authorCopyrightPrefixTextPause:showStartDuration:disableMovingThumbnail:shareButtonHover:showBigHoverButtons:titleHover:authorCopyrightHover:titleEnd:authorCopyrightEnd:softEmbargoCustomPosterClipId:softEmbargoFontColor:softEmbargoHasCustomPoster:softEmbargoText:softEmbargoTimerHidden:adsystem_buid:adsystem_rdid:adsystem_idtype:adsystem_is_lat:swipeDirection:hideSwipeControls:descriptionShowHide:showPlayButton:autoLoopClip:shortsId:adunitId:clipAdInterval:firstAdPosition:assetPreloadWindow:placeholderText:placeholderTextColor:ctaExitScreen:ctaMidplay:ctaMidplayPosition:ctaText:ctaTextColor:ctaBackgroundColor:ctaUrlField:ctaButtonText:ctaButtonLabelField:ctaButtonUseAccentColor:ctaButtonPosition:eventHandlers:)")));

/**
 * What [role]'s font is actually set to: an uploaded clip ([FontSpec.Clip]), a font to look up
 * by name on the device ([FontSpec.Named]) or nothing ([FontSpec.None]). Reads that role's Id
 * field and its name field, per [FontSpec.from]. The roles never cover for each other - a
 * [FontSpec.None] here means Lato for this role only.
 *
 * Careful with `bb_playout_changed`: an **absent** `skin_fontHeadingId` / `skin_fontBodyId`
 * means "leave that role's font alone" - ad scheduling fires partial playouts that lack the
 * keys. A *present* Id clears the role back to Lato whenever [FontSpec.from] reads it as
 * [FontSpec.None]: any spelling of zero (`""`, `"0"`, `"-0"`, `"000"`), anything that is not
 * a plain optionally-signed run of digits (`"+11748"`, `"11748px"`, a stray space), and a
 * negative Id whose name field is blank.
 *
 * Presence is the half this model cannot see: a partially populated Playout cannot tell an
 * absent key from a null one, so the SDK checks the *raw* payload keys and leaves the value
 * rule to [FontSpec.from]. The **Id** field decides throughout; the name field is never
 * authoritative and may hold a stale name.
 */
- (BbnativesharedFontSpec *)effectiveSkinFontRole:(BbnativesharedFontRole *)role __attribute__((swift_name("effectiveSkinFont(role:)")));

/**
 * Playout
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Playout
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Playout
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable adobeAnalytics_datastreamId __attribute__((swift_name("adobeAnalytics_datastreamId")));
@property (readonly) NSString * _Nullable adobeAnalytics_edgeDomain __attribute__((swift_name("adobeAnalytics_edgeDomain")));
@property (readonly) NSString * _Nullable adobeAnalytics_orgId __attribute__((swift_name("adobeAnalytics_orgId")));
@property (readonly) NSString * _Nullable adsystem_buid __attribute__((swift_name("adsystem_buid")));
@property (readonly) NSString * _Nullable adsystem_idtype __attribute__((swift_name("adsystem_idtype")));
@property (readonly) NSString * _Nullable adsystem_is_lat __attribute__((swift_name("adsystem_is_lat")));
@property (readonly) NSString * _Nullable adsystem_rdid __attribute__((swift_name("adsystem_rdid")));
@property (readonly) NSString * _Nullable adunitId __attribute__((swift_name("adunitId")));
@property (readonly) NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable adunits __attribute__((swift_name("adunits")));
@property (readonly) NSArray<BbnativesharedAdUnit *> * _Nullable adunitsPreroll __attribute__((swift_name("adunitsPreroll")));
@property (readonly) NSString * _Nullable allowBBIma __attribute__((swift_name("allowBBIma")));
@property (readonly) NSString * _Nullable alphaControlBar __attribute__((swift_name("alphaControlBar")));
@property (readonly) NSString * _Nullable aspectRatio __attribute__((swift_name("aspectRatio")));
@property (readonly) NSString * _Nullable assetPreloadWindow __attribute__((swift_name("assetPreloadWindow")));
@property (readonly) NSString * _Nullable audioDescriptionButton __attribute__((swift_name("audioDescriptionButton")));
@property (readonly) NSString * _Nullable audioTrackSelect __attribute__((swift_name("audioTrackSelect")));
@property (readonly) NSString * _Nullable authorCopyright __attribute__((swift_name("authorCopyright")));
@property (readonly) NSString * _Nullable authorCopyrightAlign __attribute__((swift_name("authorCopyrightAlign")));
@property (readonly) NSString * _Nullable authorCopyrightAlignPause __attribute__((swift_name("authorCopyrightAlignPause")));
@property (readonly) NSString * _Nullable authorCopyrightEnd __attribute__((swift_name("authorCopyrightEnd")));
@property (readonly) NSString * _Nullable authorCopyrightHover __attribute__((swift_name("authorCopyrightHover")));
@property (readonly) NSString * _Nullable authorCopyrightPause __attribute__((swift_name("authorCopyrightPause")));
@property (readonly) NSString * _Nullable authorCopyrightPrefixText __attribute__((swift_name("authorCopyrightPrefixText")));
@property (readonly) NSString * _Nullable authorCopyrightPrefixTextPause __attribute__((swift_name("authorCopyrightPrefixTextPause")));
@property (readonly) NSString * _Nullable autoHeight __attribute__((swift_name("autoHeight")));
@property (readonly) NSString * _Nullable autoLoop __attribute__((swift_name("autoLoop")));
@property (readonly) NSString * _Nullable autoLoopClip __attribute__((swift_name("autoLoopClip")));
@property (readonly) NSString * _Nullable autoMute __attribute__((swift_name("autoMute")));
@property (readonly) NSString * _Nullable autoMuteIfNeededForAutoPlay __attribute__((swift_name("autoMuteIfNeededForAutoPlay")));
@property (readonly) NSString * _Nullable autoPauseAfterPrePhase __attribute__((swift_name("autoPauseAfterPrePhase")));
@property (readonly) NSString * _Nullable autoPlay __attribute__((swift_name("autoPlay")));
@property (readonly) NSString * _Nullable autoPlayNext __attribute__((swift_name("autoPlayNext")));
@property (readonly) NSString * _Nullable autoPlayOnlyWithPrerollAd __attribute__((swift_name("autoPlayOnlyWithPrerollAd")));
@property (readonly) NSString * _Nullable avoidMutedAutoplay __attribute__((swift_name("avoidMutedAutoplay")));
@property (readonly) NSString * _Nullable bgColor __attribute__((swift_name("bgColor")));
@property (readonly) NSString * _Nullable blockInsecureVPAID __attribute__((swift_name("blockInsecureVPAID")));
@property (readonly) NSString * _Nullable castButton __attribute__((swift_name("castButton")));
@property (readonly) NSString * _Nullable centerButtonType __attribute__((swift_name("centerButtonType")));
@property (readonly) NSString * _Nullable clearBothOption __attribute__((swift_name("clearBothOption")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="clickUrl")
*/
@property (readonly) NSString * _Nullable clickURL __attribute__((swift_name("clickURL")));
@property (readonly) NSString * _Nullable clipAdInterval __attribute__((swift_name("clipAdInterval")));
@property NSString * _Nullable commercialAdIcon __attribute__((swift_name("commercialAdIcon")));
@property (readonly) NSString * _Nullable commercialBehaviour __attribute__((swift_name("commercialBehaviour")));
@property (readonly) NSString * _Nullable commercialMuteButton __attribute__((swift_name("commercialMuteButton")));
@property (readonly) NSString * _Nullable commercialPauseButton __attribute__((swift_name("commercialPauseButton")));
@property (readonly) NSString * _Nullable commercialProgressBar __attribute__((swift_name("commercialProgressBar")));
@property (readonly) NSString * _Nullable commercialProgressBarColor __attribute__((swift_name("commercialProgressBarColor")));
@property (readonly) NSString * _Nullable commercialTimeDisplay __attribute__((swift_name("commercialTimeDisplay")));
@property (readonly) NSString * _Nullable commercials __attribute__((swift_name("commercials")));
@property (readonly) NSString * _Nullable controlBar __attribute__((swift_name("controlBar")));
@property (readonly) NSString * _Nullable controlBarPlacement __attribute__((swift_name("controlBarPlacement")));
@property (readonly) NSString * _Nullable cornerRadius __attribute__((swift_name("cornerRadius")));
@property (readonly) NSString * _Nullable createddate __attribute__((swift_name("createddate")));
@property (readonly) NSString * _Nullable ctaBackgroundColor __attribute__((swift_name("ctaBackgroundColor")));
@property (readonly) NSString * _Nullable ctaButtonLabelField __attribute__((swift_name("ctaButtonLabelField")));
@property (readonly) NSString * _Nullable ctaButtonPosition __attribute__((swift_name("ctaButtonPosition")));
@property (readonly) NSString * _Nullable ctaButtonText __attribute__((swift_name("ctaButtonText")));
@property (readonly) NSString * _Nullable ctaButtonUseAccentColor __attribute__((swift_name("ctaButtonUseAccentColor")));
@property (readonly) NSString * _Nullable ctaExitScreen __attribute__((swift_name("ctaExitScreen")));
@property (readonly) NSString * _Nullable ctaMidplay __attribute__((swift_name("ctaMidplay")));
@property (readonly) NSString * _Nullable ctaMidplayPosition __attribute__((swift_name("ctaMidplayPosition")));
@property (readonly) NSString * _Nullable ctaText __attribute__((swift_name("ctaText")));
@property (readonly) NSString * _Nullable ctaTextColor __attribute__((swift_name("ctaTextColor")));
@property (readonly) NSString * _Nullable ctaUrlField __attribute__((swift_name("ctaUrlField")));
@property (readonly) NSString * _Nullable customCode __attribute__((swift_name("customCode")));
@property (readonly) NSString * _Nullable date __attribute__((swift_name("date")));
@property (readonly) NSString * _Nullable defaultAudioTrack __attribute__((swift_name("defaultAudioTrack")));
@property (readonly) NSString * _Nullable defaultSubtitle __attribute__((swift_name("defaultSubtitle")));
@property (readonly) NSString * _Nullable defaultSubtitleOnlyIfMuted __attribute__((swift_name("defaultSubtitleOnlyIfMuted")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="description")
*/
@property (readonly) NSString * _Nullable descriptionShowHide __attribute__((swift_name("descriptionShowHide")));
@property (readonly) NSString * _Nullable disableContextMenuNavigate __attribute__((swift_name("disableContextMenuNavigate")));
@property (readonly) NSString * _Nullable disableCookies __attribute__((swift_name("disableCookies")));
@property (readonly) NSString * _Nullable disableHtml5VPAID __attribute__((swift_name("disableHtml5VPAID")));
@property (readonly) NSString * _Nullable disableKeyboardControls __attribute__((swift_name("disableKeyboardControls")));
@property (readonly) NSString * _Nullable disableMovingThumbnail __attribute__((swift_name("disableMovingThumbnail")));
@property (readonly) NSString * _Nullable enableHtml5VPAID __attribute__((swift_name("enableHtml5VPAID")));
@property (readonly) NSString * _Nullable enableSubtitlesByDefault __attribute__((swift_name("enableSubtitlesByDefault")));
@property (readonly) NSArray<BbnativesharedEventHandler *> * _Nullable eventHandlers __attribute__((swift_name("eventHandlers")));
@property (readonly) NSString * _Nullable exitscreenItemsListId __attribute__((swift_name("exitscreenItemsListId")));
@property (readonly) NSString * _Nullable firstAdPosition __attribute__((swift_name("firstAdPosition")));
@property (readonly) BbnativesharedFitMode * _Nullable fitmode __attribute__((swift_name("fitmode")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="float_player")
*/
@property (readonly) NSString * _Nullable floatPlayer __attribute__((swift_name("floatPlayer")));
@property (readonly) NSString * _Nullable forceAndroidNativeVideo __attribute__((swift_name("forceAndroidNativeVideo")));
@property (readonly) NSString * _Nullable forceCanAutoPlay __attribute__((swift_name("forceCanAutoPlay")));
@property (readonly) NSString * _Nullable forceIOSNativeVideo __attribute__((swift_name("forceIOSNativeVideo")));
@property (readonly) NSString * _Nullable forceInview __attribute__((swift_name("forceInview")));
@property (readonly) NSString * _Nullable forceNativeFullscreen __attribute__((swift_name("forceNativeFullscreen")));
@property (readonly) NSString * _Nullable fullScreen __attribute__((swift_name("fullScreen")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="googleAnalytics_customVars")
*/
@property (readonly) NSString * _Nullable googleAnalyticsCustomVars __attribute__((swift_name("googleAnalyticsCustomVars")));
@property (readonly) NSString * _Nullable googleAnalyticsId __attribute__((swift_name("googleAnalyticsId")));
@property (readonly) NSString * _Nullable googleTagManagerId __attribute__((swift_name("googleTagManagerId")));
@property (readonly) BbnativesharedBoolean * _Nullable hasAdunits __attribute__((swift_name("hasAdunits")));
@property (readonly) NSString * _Nullable height __attribute__((swift_name("height")));
@property (readonly) NSString * _Nullable hidePlayerOnEnd __attribute__((swift_name("hidePlayerOnEnd")));
@property (readonly) NSString * _Nullable hideSwipeControls __attribute__((swift_name("hideSwipeControls")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable iframeBreakout __attribute__((swift_name("iframeBreakout")));
@property (readonly) NSString * _Nullable ignoreProjectMetadata __attribute__((swift_name("ignoreProjectMetadata")));
@property (readonly) NSString * _Nullable ignoreSingleMediaResource __attribute__((swift_name("ignoreSingleMediaResource")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="interactivity_inView")
*/
@property (readonly) NSString * _Nullable interactivityInView __attribute__((swift_name("interactivityInView")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="interactivity_mouseIn")
*/
@property (readonly) NSString * _Nullable interactivityMouseIn __attribute__((swift_name("interactivityMouseIn")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="interactivity_mouseOut")
*/
@property (readonly) NSString * _Nullable interactivityMouseOut __attribute__((swift_name("interactivityMouseOut")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="interactivity_onClick")
*/
@property (readonly) NSString * _Nullable interactivityOnClick __attribute__((swift_name("interactivityOnClick")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="interactivity_outView")
*/
@property (readonly) NSString * _Nullable interactivityOutView __attribute__((swift_name("interactivityOutView")));
@property (readonly) NSString * _Nullable inviewMargin __attribute__((swift_name("inviewMargin")));
@property (readonly) NSString * _Nullable label __attribute__((swift_name("label")));
@property (readonly) NSString * _Nullable languageSelect __attribute__((swift_name("languageSelect")));
@property (readonly) NSString * _Nullable logProgressAsQuartiles __attribute__((swift_name("logProgressAsQuartiles")));
@property (readonly) NSString * _Nullable logoAlign __attribute__((swift_name("logoAlign")));
@property (readonly) NSString * _Nullable logoClickUrl __attribute__((swift_name("logoClickUrl")));
@property (readonly) NSString * _Nullable logoId __attribute__((swift_name("logoId")));
@property (readonly) NSString * _Nullable main __attribute__((swift_name("main")));
@property (readonly) NSString * _Nullable matomoSiteId __attribute__((swift_name("matomoSiteId")));
@property (readonly) NSString * _Nullable matomoUrl __attribute__((swift_name("matomoUrl")));
@property (readonly) NSString * _Nullable minClipDurationPostroll __attribute__((swift_name("minClipDurationPostroll")));
@property (readonly) NSString * _Nullable minClipDurationPreroll __attribute__((swift_name("minClipDurationPreroll")));
@property (readonly) NSString * _Nullable mobileRotateOnFullScreenMismatch __attribute__((swift_name("mobileRotateOnFullScreenMismatch")));
@property (readonly) NSString * _Nullable muteButton __attribute__((swift_name("muteButton")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property (readonly) NSString * _Nullable nativeControls __attribute__((swift_name("nativeControls")));
@property (readonly) NSString * _Nullable nedStatLoggerUrl __attribute__((swift_name("nedStatLoggerUrl")));
@property (readonly) NSString * _Nullable noPosterInExitPhase __attribute__((swift_name("noPosterInExitPhase")));
@property (readonly) NSString * _Nullable noStats __attribute__((swift_name("noStats")));
@property (readonly) NSString * _Nullable nsiNoAutoPlay __attribute__((swift_name("nsiNoAutoPlay")));
@property (readonly) NSString * _Nullable nsiNoPlayer __attribute__((swift_name("nsiNoPlayer")));
@property (readonly) NSString * _Nullable piwikSiteId __attribute__((swift_name("piwikSiteId")));
@property (readonly) NSString * _Nullable piwikUrl __attribute__((swift_name("piwikUrl")));
@property (readonly) NSString * _Nullable placeholderText __attribute__((swift_name("placeholderText")));
@property (readonly) NSString * _Nullable placeholderTextColor __attribute__((swift_name("placeholderTextColor")));
@property (readonly) NSString * _Nullable placementDOMSelector __attribute__((swift_name("placementDOMSelector")));
@property (readonly) NSString * _Nullable placementOption __attribute__((swift_name("placementOption")));
@property (readonly) NSString * _Nullable playInOverlay __attribute__((swift_name("playInOverlay")));
@property (readonly) NSString * _Nullable playbackRateSelector __attribute__((swift_name("playbackRateSelector")));
@property (readonly) BbnativesharedPlayer * _Nullable player __attribute__((swift_name("player")));
@property (readonly) NSString * _Nullable playerSignature __attribute__((swift_name("playerSignature")));
@property (readonly) NSString * _Nullable playerSignatureLink __attribute__((swift_name("playerSignatureLink")));
@property (readonly) NSString * _Nullable playerid __attribute__((swift_name("playerid")));
@property (readonly) NSString * _Nullable preferFlashPlayback __attribute__((swift_name("preferFlashPlayback")));
@property (readonly) NSString * _Nullable preferHD __attribute__((swift_name("preferHD")));
@property (readonly) NSString * _Nullable preloadMainroll __attribute__((swift_name("preloadMainroll")));
@property (readonly) NSString * _Nullable publication __attribute__((swift_name("publication")));
@property (readonly) NSString * _Nullable qualitySelector __attribute__((swift_name("qualitySelector")));
@property (readonly) NSString * _Nullable randomizeRelatedItems __attribute__((swift_name("randomizeRelatedItems")));
@property (readonly) NSString * _Nullable relatedItems __attribute__((swift_name("relatedItems")));
@property (readonly) NSString * _Nullable relatedItemsPause __attribute__((swift_name("relatedItemsPause")));
@property (readonly) NSString * _Nullable responsiveSizing __attribute__((swift_name("responsiveSizing")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="restriction_npaOnly")
*/
@property (readonly) NSString * _Nullable restrictionNpaOnly __attribute__((swift_name("restrictionNpaOnly")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="restriction_npcOnly")
*/
@property (readonly) NSString * _Nullable restrictionNpcOnly __attribute__((swift_name("restrictionNpcOnly")));
@property (readonly) NSString * _Nullable shareButton __attribute__((swift_name("shareButton")));
@property (readonly) NSString * _Nullable shareButtonDirectLink __attribute__((swift_name("shareButtonDirectLink")));
@property (readonly) NSString * _Nullable shareButtonEmail __attribute__((swift_name("shareButtonEmail")));
@property (readonly) NSString * _Nullable shareButtonEmbedCode __attribute__((swift_name("shareButtonEmbedCode")));
@property (readonly) NSString * _Nullable shareButtonEnd __attribute__((swift_name("shareButtonEnd")));
@property (readonly) NSString * _Nullable shareButtonFacebook __attribute__((swift_name("shareButtonFacebook")));
@property (readonly) NSString * _Nullable shareButtonGooglePlus __attribute__((swift_name("shareButtonGooglePlus")));
@property (readonly) NSString * _Nullable shareButtonHover __attribute__((swift_name("shareButtonHover")));
@property (readonly) NSString * _Nullable shareButtonLinkedIn __attribute__((swift_name("shareButtonLinkedIn")));
@property (readonly) NSString * _Nullable shareButtonPause __attribute__((swift_name("shareButtonPause")));
@property (readonly) NSString * _Nullable shareButtonPinterest __attribute__((swift_name("shareButtonPinterest")));
@property (readonly) NSString * _Nullable shareButtonTwitter __attribute__((swift_name("shareButtonTwitter")));
@property (readonly) NSString * _Nullable shareButtonWhatsApp __attribute__((swift_name("shareButtonWhatsApp")));
@property (readonly) NSString * _Nullable sharePlayout __attribute__((swift_name("sharePlayout")));
@property (readonly) NSString * _Nullable shareText __attribute__((swift_name("shareText")));
@property (readonly) NSString * _Nullable shareTwitterText __attribute__((swift_name("shareTwitterText")));
@property (readonly) NSString * _Nullable shortsId __attribute__((swift_name("shortsId")));
@property (readonly) NSString * _Nullable showBigHoverButtons __attribute__((swift_name("showBigHoverButtons")));
@property (readonly) NSString * _Nullable showBigPauseButtons __attribute__((swift_name("showBigPauseButtons")));
@property (readonly) NSString * _Nullable showBigPlayButton __attribute__((swift_name("showBigPlayButton")));
@property (readonly) NSString * _Nullable showBigReplayButton __attribute__((swift_name("showBigReplayButton")));
@property (readonly) NSString * _Nullable showOnlyWhenPrerollAvailable __attribute__((swift_name("showOnlyWhenPrerollAvailable")));
@property (readonly) NSString * _Nullable showPlayButton __attribute__((swift_name("showPlayButton")));
@property (readonly) NSString * _Nullable showStartControlBar __attribute__((swift_name("showStartControlBar")));
@property (readonly) NSString * _Nullable showStartDuration __attribute__((swift_name("showStartDuration")));
@property (readonly) NSString * _Nullable signLanguageButton __attribute__((swift_name("signLanguageButton")));
@property (readonly) NSString * _Nullable skinBehaviour __attribute__((swift_name("skinBehaviour")));
@property (readonly) NSString * _Nullable skinOnTimeline __attribute__((swift_name("skinOnTimeline")));
@property (readonly) NSString * _Nullable skin_backgroundColor __attribute__((swift_name("skin_backgroundColor")));
@property (readonly) NSString * _Nullable skin_fontBody __attribute__((swift_name("skin_fontBody")));
@property (readonly) NSString * _Nullable skin_fontBodyId __attribute__((swift_name("skin_fontBodyId")));
@property (readonly) NSString * _Nullable skin_fontHeading __attribute__((swift_name("skin_fontHeading")));
@property (readonly) NSString * _Nullable skin_fontHeadingId __attribute__((swift_name("skin_fontHeadingId")));
@property (readonly) NSString * _Nullable skin_foregroundColor __attribute__((swift_name("skin_foregroundColor")));
@property (readonly) NSString * _Nullable skin_widgetColor __attribute__((swift_name("skin_widgetColor")));
@property (readonly) NSString * _Nullable skipButtonText __attribute__((swift_name("skipButtonText")));
@property (readonly) NSString * _Nullable skipCounterText __attribute__((swift_name("skipCounterText")));
@property (readonly) NSString * _Nullable skipOffset __attribute__((swift_name("skipOffset")));
@property (readonly) NSString * _Nullable softEmbargoCustomPosterClipId __attribute__((swift_name("softEmbargoCustomPosterClipId")));
@property (readonly) NSString * _Nullable softEmbargoFontColor __attribute__((swift_name("softEmbargoFontColor")));
@property (readonly) NSString * _Nullable softEmbargoHasCustomPoster __attribute__((swift_name("softEmbargoHasCustomPoster")));
@property (readonly) NSString * _Nullable softEmbargoText __attribute__((swift_name("softEmbargoText")));
@property (readonly) NSString * _Nullable softEmbargoTimerHidden __attribute__((swift_name("softEmbargoTimerHidden")));
@property (readonly) NSString * _Nullable startCollapsed __attribute__((swift_name("startCollapsed")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) NSString * _Nullable stickyMode __attribute__((swift_name("stickyMode")));
@property (readonly) NSString * _Nullable supportIABConsent __attribute__((swift_name("supportIABConsent")));
@property (readonly) NSString * _Nullable swipeDirection __attribute__((swift_name("swipeDirection")));
@property (readonly) NSString * _Nullable taggingDisabled __attribute__((swift_name("taggingDisabled")));
@property (readonly) NSString * _Nullable templateId __attribute__((swift_name("templateId")));
@property (readonly) NSString * _Nullable textAbovePlayer __attribute__((swift_name("textAbovePlayer")));
@property (readonly) NSString * _Nullable textCommercialSkip __attribute__((swift_name("textCommercialSkip")));
@property (readonly) NSString * _Nullable textCommercialTimeRemaining __attribute__((swift_name("textCommercialTimeRemaining")));
@property (readonly) NSString * _Nullable timeDisplay __attribute__((swift_name("timeDisplay")));
@property (readonly) NSString * _Nullable timeLine __attribute__((swift_name("timeLine")));
@property (readonly) NSString * _Nullable timelineId __attribute__((swift_name("timelineId")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@property (readonly) NSString * _Nullable titleEnd __attribute__((swift_name("titleEnd")));
@property (readonly) NSString * _Nullable titleHover __attribute__((swift_name("titleHover")));
@property (readonly) NSString * _Nullable titlePause __attribute__((swift_name("titlePause")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable updateddate __attribute__((swift_name("updateddate")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="use2018skin")
*/
@property (readonly) NSString * _Nullable use2018Skin __attribute__((swift_name("use2018Skin")));
@property (readonly) NSString * _Nullable useDeeplinkForFacebook __attribute__((swift_name("useDeeplinkForFacebook")));
@property (readonly) NSString * _Nullable useDeeplinkForRelatedItems __attribute__((swift_name("useDeeplinkForRelatedItems")));
@property (readonly) NSString * _Nullable useDeeplinkForRelatedItemsPause __attribute__((swift_name("useDeeplinkForRelatedItemsPause")));
@property (readonly) NSString * _Nullable useThumbsFromMetadata __attribute__((swift_name("useThumbsFromMetadata")));
@property (readonly) NSString * _Nullable volume __attribute__((swift_name("volume")));
@property (readonly) NSString * _Nullable volumeOrientation __attribute__((swift_name("volumeOrientation")));
@property (readonly) NSString * _Nullable waitForApproval __attribute__((swift_name("waitForApproval")));
@property (readonly) NSString * _Nullable width __attribute__((swift_name("width")));
@property (readonly) NSString * _Nullable youTubeHosting __attribute__((swift_name("youTubeHosting")));
@property (readonly) NSString * _Nullable youTubeSkinInMainPhase __attribute__((swift_name("youTubeSkinInMainPhase")));
@end


/**
 * Playout
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Playout.Companion")))
@interface BbnativesharedPlayoutCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Playout
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedPlayoutCompanion *shared __attribute__((swift_name("shared")));

/**
 * Playout
 */
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Procedure")))
@interface BbnativesharedProcedure : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id condition:(BbnativesharedCondition * _Nullable)condition actions:(NSArray<BbnativesharedAction *> * _Nullable)actions elseActions:(NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)elseActions type:(NSString * _Nullable)type __attribute__((swift_name("init(id:condition:actions:elseActions:type:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedProcedureCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedProcedure *)doCopyId:(NSString * _Nullable)id condition:(BbnativesharedCondition * _Nullable)condition actions:(NSArray<BbnativesharedAction *> * _Nullable)actions elseActions:(NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable)elseActions type:(NSString * _Nullable)type __attribute__((swift_name("doCopy(id:condition:actions:elseActions:type:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<BbnativesharedAction *> * _Nullable actions __attribute__((swift_name("actions")));
@property (readonly) BbnativesharedCondition * _Nullable condition __attribute__((swift_name("condition")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="else_actions")
*/
@property (readonly) NSArray<BbnativesharedKotlinx_serialization_jsonJsonElement *> * _Nullable elseActions __attribute__((swift_name("elseActions")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Procedure.Companion")))
@interface BbnativesharedProcedureCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedProcedureCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * Project
 *
 * @note annotations
 *   kotlinx.serialization.Serializable
 *   kotlinx.serialization.SerialName(value="Project")
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Project")))
@interface BbnativesharedProject : BbnativesharedContentItem <BbnativesharedContentItemInterface>
- (instancetype)initWithId:(NSString *)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink __attribute__((swift_name("init(id:title:deeplink:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithId:(NSString * _Nullable)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate thumbnails:(NSArray<BbnativesharedThumbnail *> * _Nullable)thumbnails name:(NSString * _Nullable)name createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy subtype:(NSString * _Nullable)subtype cat:(NSArray<NSString *> * _Nullable)cat clipCount:(BbnativesharedLong * _Nullable)clipCount publisheddate:(NSString * _Nullable)publisheddate useGaplessPlayback:(BbnativesharedBoolean * _Nullable)useGaplessPlayback distribution:(NSString * _Nullable)distribution goal:(NSString * _Nullable)goal useGaplessMetadata:(BbnativesharedBoolean * _Nullable)useGaplessMetadata useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata noIntroClip:(BbnativesharedBoolean * _Nullable)noIntroClip analysis:(NSString * _Nullable)analysis description:(NSString * _Nullable)description author:(NSString * _Nullable)author copyright:(NSString * _Nullable)copyright transcript:(NSString * _Nullable)transcript label:(NSString * _Nullable)label chapters:(NSArray<BbnativesharedChapter *> * _Nullable)chapters timelineId:(NSString * _Nullable)timelineId timelines:(NSArray<BbnativesharedTimeline *> * _Nullable)timelines cpRuleViolations:(NSArray<NSString *> * _Nullable)cpRuleViolations cpp:(NSString * _Nullable)cpp relatedItemsListId:(NSString * _Nullable)relatedItemsListId mainMediaClipId:(NSString * _Nullable)mainMediaClipId mainMediaClipData:(BbnativesharedMediaClip * _Nullable)mainMediaClipData __attribute__((swift_name("init(id:title:deeplink:status:createddate:thumbnails:name:createdBy:updateddate:updatedBy:subtype:cat:clipCount:publisheddate:useGaplessPlayback:distribution:goal:useGaplessMetadata:useThumbsFromMetadata:noIntroClip:analysis:description:author:copyright:transcript:label:chapters:timelineId:timelines:cpRuleViolations:cpp:relatedItemsListId:mainMediaClipId:mainMediaClipData:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithSeen0:(int32_t)seen0 isPrefetch:(BOOL)isPrefetch isPlayed:(BOOL)isPlayed serializationConstructorMarker:(id _Nullable)serializationConstructorMarker __attribute__((swift_name("init(seen0:isPrefetch:isPlayed:serializationConstructorMarker:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) BbnativesharedProjectCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedProject *)doCopyId:(NSString * _Nullable)id title:(NSString * _Nullable)title deeplink:(NSString * _Nullable)deeplink status:(NSString * _Nullable)status createddate:(NSString * _Nullable)createddate thumbnails:(NSArray<BbnativesharedThumbnail *> * _Nullable)thumbnails name:(NSString * _Nullable)name createdBy:(NSString * _Nullable)createdBy updateddate:(NSString * _Nullable)updateddate updatedBy:(NSString * _Nullable)updatedBy subtype:(NSString * _Nullable)subtype cat:(NSArray<NSString *> * _Nullable)cat clipCount:(BbnativesharedLong * _Nullable)clipCount publisheddate:(NSString * _Nullable)publisheddate useGaplessPlayback:(BbnativesharedBoolean * _Nullable)useGaplessPlayback distribution:(NSString * _Nullable)distribution goal:(NSString * _Nullable)goal useGaplessMetadata:(BbnativesharedBoolean * _Nullable)useGaplessMetadata useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata noIntroClip:(BbnativesharedBoolean * _Nullable)noIntroClip analysis:(NSString * _Nullable)analysis description:(NSString * _Nullable)description author:(NSString * _Nullable)author copyright:(NSString * _Nullable)copyright transcript:(NSString * _Nullable)transcript label:(NSString * _Nullable)label chapters:(NSArray<BbnativesharedChapter *> * _Nullable)chapters timelineId:(NSString * _Nullable)timelineId timelines:(NSArray<BbnativesharedTimeline *> * _Nullable)timelines cpRuleViolations:(NSArray<NSString *> * _Nullable)cpRuleViolations cpp:(NSString * _Nullable)cpp relatedItemsListId:(NSString * _Nullable)relatedItemsListId mainMediaClipId:(NSString * _Nullable)mainMediaClipId mainMediaClipData:(BbnativesharedMediaClip * _Nullable)mainMediaClipData __attribute__((swift_name("doCopy(id:title:deeplink:status:createddate:thumbnails:name:createdBy:updateddate:updatedBy:subtype:cat:clipCount:publisheddate:useGaplessPlayback:distribution:goal:useGaplessMetadata:useThumbsFromMetadata:noIntroClip:analysis:description:author:copyright:transcript:label:chapters:timelineId:timelines:cpRuleViolations:cpp:relatedItemsListId:mainMediaClipId:mainMediaClipData:)")));

/**
 * Project
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Project
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Project
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable analysis __attribute__((swift_name("analysis")));
@property (readonly) NSString * _Nullable author __attribute__((swift_name("author")));
@property (readonly) NSArray<NSString *> * _Nullable cat __attribute__((swift_name("cat")));
@property (readonly) NSArray<BbnativesharedChapter *> * _Nullable chapters __attribute__((swift_name("chapters")));
@property (readonly) BbnativesharedLong * _Nullable clipCount __attribute__((swift_name("clipCount")));
@property (readonly) NSString * _Nullable copyright __attribute__((swift_name("copyright")));
@property (readonly) NSArray<NSString *> * _Nullable cpRuleViolations __attribute__((swift_name("cpRuleViolations")));
@property (readonly) NSString * _Nullable cpp __attribute__((swift_name("cpp")));
@property (readonly) NSString * _Nullable createdBy __attribute__((swift_name("createdBy")));
@property (readonly) NSString * _Nullable createddate __attribute__((swift_name("createddate")));
@property (readonly) NSString * _Nullable deeplink __attribute__((swift_name("deeplink")));
@property (readonly) NSString * _Nullable description_ __attribute__((swift_name("description_")));
@property (readonly) NSString * _Nullable distribution __attribute__((swift_name("distribution")));
@property (readonly) NSString * _Nullable goal __attribute__((swift_name("goal")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable label __attribute__((swift_name("label")));
@property BbnativesharedMediaClip * _Nullable mainMediaClipData __attribute__((swift_name("mainMediaClipData")));
@property (readonly) NSString * _Nullable mainMediaClipId __attribute__((swift_name("mainMediaClipId")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property (readonly) BbnativesharedBoolean * _Nullable noIntroClip __attribute__((swift_name("noIntroClip")));
@property (readonly) NSString * _Nullable publisheddate __attribute__((swift_name("publisheddate")));
@property (readonly) NSString * _Nullable relatedItemsListId __attribute__((swift_name("relatedItemsListId")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@property (readonly) NSString * _Nullable subtype __attribute__((swift_name("subtype")));
@property (readonly) NSArray<BbnativesharedThumbnail *> * _Nullable thumbnails __attribute__((swift_name("thumbnails")));
@property (readonly) NSString * _Nullable timelineId __attribute__((swift_name("timelineId")));
@property (readonly) NSArray<BbnativesharedTimeline *> * _Nullable timelines __attribute__((swift_name("timelines")));
@property (readonly) NSString * _Nullable title __attribute__((swift_name("title")));
@property (readonly) NSString * _Nullable transcript __attribute__((swift_name("transcript")));
@property (readonly) NSString * _Nullable updatedBy __attribute__((swift_name("updatedBy")));
@property (readonly) NSString * _Nullable updateddate __attribute__((swift_name("updateddate")));
@property (readonly) BbnativesharedBoolean * _Nullable useGaplessMetadata __attribute__((swift_name("useGaplessMetadata")));
@property (readonly) BbnativesharedBoolean * _Nullable useGaplessPlayback __attribute__((swift_name("useGaplessPlayback")));
@property (readonly) NSString * _Nullable useThumbsFromMetadata __attribute__((swift_name("useThumbsFromMetadata")));
@end


/**
 * Project
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Project.Companion")))
@interface BbnativesharedProjectCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Project
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedProjectCompanion *shared __attribute__((swift_name("shared")));

/**
 * Project
 */
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Publication")))
@interface BbnativesharedPublication : BbnativesharedBase
- (instancetype)initWithId:(NSString *)id name:(NSString *)name status:(NSString *)status __attribute__((swift_name("init(id:name:status:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithId:(NSString * _Nullable)id name:(NSString * _Nullable)name status:(NSString * _Nullable)status type:(NSString * _Nullable)type publisherid:(NSString * _Nullable)publisherid label:(NSString * _Nullable)label baseurl:(NSString * _Nullable)baseurl baseuri:(NSString * _Nullable)baseuri sourcepath:(NSString * _Nullable)sourcepath text:(NSString * _Nullable)text bidadapters:(NSString * _Nullable)bidadapters usePreferredPlayMode:(NSString * _Nullable)usePreferredPlayMode useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata embedAsync:(NSString * _Nullable)embedAsync avoidPreload:(NSString * _Nullable)avoidPreload avoidMediaManager:(NSString * _Nullable)avoidMediaManager avoidAndroidNativeHLS:(NSString * _Nullable)avoidAndroidNativeHLS serverUploadScript:(NSString * _Nullable)serverUploadScript statsserver:(NSString * _Nullable)statsserver statspublication:(NSString * _Nullable)statspublication statsIngestEndpoint:(NSString * _Nullable)statsIngestEndpoint playoutURL:(NSString * _Nullable)playoutURL defaultMediaAssetPath:(NSString * _Nullable)defaultMediaAssetPath contextMenuLink:(NSString * _Nullable)contextMenuLink streamingMediaAssetPath:(NSString * _Nullable)streamingMediaAssetPath rtmphost:(NSString * _Nullable)rtmphost publicationLabel:(NSString * _Nullable)publicationLabel streamingMediaAssetPathTimeline:(NSString * _Nullable)streamingMediaAssetPathTimeline mobileMediaAssetPath:(NSString * _Nullable)mobileMediaAssetPath providerURL:(NSString * _Nullable)providerURL secureMediaAssetPath:(NSString * _Nullable)secureMediaAssetPath timeZone:(NSString * _Nullable)timeZone liveMediaAssetPath:(NSString * _Nullable)liveMediaAssetPath enableChat:(NSString * _Nullable)enableChat wsChatEndpoint:(NSString * _Nullable)wsChatEndpoint customfields:(BbnativesharedCustomFields * _Nullable)customfields modules:(BbnativesharedKotlinx_serialization_jsonJsonElement * _Nullable)modules __attribute__((swift_name("init(id:name:status:type:publisherid:label:baseurl:baseuri:sourcepath:text:bidadapters:usePreferredPlayMode:useThumbsFromMetadata:embedAsync:avoidPreload:avoidMediaManager:avoidAndroidNativeHLS:serverUploadScript:statsserver:statspublication:statsIngestEndpoint:playoutURL:defaultMediaAssetPath:contextMenuLink:streamingMediaAssetPath:rtmphost:publicationLabel:streamingMediaAssetPathTimeline:mobileMediaAssetPath:providerURL:secureMediaAssetPath:timeZone:liveMediaAssetPath:enableChat:wsChatEndpoint:customfields:modules:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedPublicationCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedPublication *)doCopyId:(NSString * _Nullable)id name:(NSString * _Nullable)name status:(NSString * _Nullable)status type:(NSString * _Nullable)type publisherid:(NSString * _Nullable)publisherid label:(NSString * _Nullable)label baseurl:(NSString * _Nullable)baseurl baseuri:(NSString * _Nullable)baseuri sourcepath:(NSString * _Nullable)sourcepath text:(NSString * _Nullable)text bidadapters:(NSString * _Nullable)bidadapters usePreferredPlayMode:(NSString * _Nullable)usePreferredPlayMode useThumbsFromMetadata:(NSString * _Nullable)useThumbsFromMetadata embedAsync:(NSString * _Nullable)embedAsync avoidPreload:(NSString * _Nullable)avoidPreload avoidMediaManager:(NSString * _Nullable)avoidMediaManager avoidAndroidNativeHLS:(NSString * _Nullable)avoidAndroidNativeHLS serverUploadScript:(NSString * _Nullable)serverUploadScript statsserver:(NSString * _Nullable)statsserver statspublication:(NSString * _Nullable)statspublication statsIngestEndpoint:(NSString * _Nullable)statsIngestEndpoint playoutURL:(NSString * _Nullable)playoutURL defaultMediaAssetPath:(NSString * _Nullable)defaultMediaAssetPath contextMenuLink:(NSString * _Nullable)contextMenuLink streamingMediaAssetPath:(NSString * _Nullable)streamingMediaAssetPath rtmphost:(NSString * _Nullable)rtmphost publicationLabel:(NSString * _Nullable)publicationLabel streamingMediaAssetPathTimeline:(NSString * _Nullable)streamingMediaAssetPathTimeline mobileMediaAssetPath:(NSString * _Nullable)mobileMediaAssetPath providerURL:(NSString * _Nullable)providerURL secureMediaAssetPath:(NSString * _Nullable)secureMediaAssetPath timeZone:(NSString * _Nullable)timeZone liveMediaAssetPath:(NSString * _Nullable)liveMediaAssetPath enableChat:(NSString * _Nullable)enableChat wsChatEndpoint:(NSString * _Nullable)wsChatEndpoint customfields:(BbnativesharedCustomFields * _Nullable)customfields modules:(BbnativesharedKotlinx_serialization_jsonJsonElement * _Nullable)modules __attribute__((swift_name("doCopy(id:name:status:type:publisherid:label:baseurl:baseuri:sourcepath:text:bidadapters:usePreferredPlayMode:useThumbsFromMetadata:embedAsync:avoidPreload:avoidMediaManager:avoidAndroidNativeHLS:serverUploadScript:statsserver:statspublication:statsIngestEndpoint:playoutURL:defaultMediaAssetPath:contextMenuLink:streamingMediaAssetPath:rtmphost:publicationLabel:streamingMediaAssetPathTimeline:mobileMediaAssetPath:providerURL:secureMediaAssetPath:timeZone:liveMediaAssetPath:enableChat:wsChatEndpoint:customfields:modules:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable avoidAndroidNativeHLS __attribute__((swift_name("avoidAndroidNativeHLS")));
@property (readonly) NSString * _Nullable avoidMediaManager __attribute__((swift_name("avoidMediaManager")));
@property (readonly) NSString * _Nullable avoidPreload __attribute__((swift_name("avoidPreload")));
@property (readonly) NSString * _Nullable baseuri __attribute__((swift_name("baseuri")));
@property (readonly) NSString * _Nullable baseurl __attribute__((swift_name("baseurl")));
@property (readonly) NSString * _Nullable bidadapters __attribute__((swift_name("bidadapters")));
@property (readonly) NSString * _Nullable contextMenuLink __attribute__((swift_name("contextMenuLink")));
@property (readonly) BbnativesharedCustomFields * _Nullable customfields __attribute__((swift_name("customfields")));
@property (readonly) NSString * _Nullable defaultMediaAssetPath __attribute__((swift_name("defaultMediaAssetPath")));
@property (readonly) NSString * _Nullable embedAsync __attribute__((swift_name("embedAsync")));
@property (readonly) NSString * _Nullable enableChat __attribute__((swift_name("enableChat")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable label __attribute__((swift_name("label")));
@property (readonly) NSString * _Nullable liveMediaAssetPath __attribute__((swift_name("liveMediaAssetPath")));
@property (readonly) NSString * _Nullable mobileMediaAssetPath __attribute__((swift_name("mobileMediaAssetPath")));
@property (readonly) BbnativesharedKotlinx_serialization_jsonJsonElement * _Nullable modules __attribute__((swift_name("modules")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="playoutUrl")
*/
@property (readonly) NSString * _Nullable playoutURL __attribute__((swift_name("playoutURL")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="providerUrl")
*/
@property (readonly) NSString * _Nullable providerURL __attribute__((swift_name("providerURL")));
@property (readonly) NSString * _Nullable publicationLabel __attribute__((swift_name("publicationLabel")));
@property (readonly) NSString * _Nullable publisherid __attribute__((swift_name("publisherid")));
@property (readonly) NSString * _Nullable rtmphost __attribute__((swift_name("rtmphost")));
@property (readonly) NSString * _Nullable secureMediaAssetPath __attribute__((swift_name("secureMediaAssetPath")));
@property (readonly) NSString * _Nullable serverUploadScript __attribute__((swift_name("serverUploadScript")));
@property (readonly) NSString * _Nullable sourcepath __attribute__((swift_name("sourcepath")));
@property (readonly) NSString * _Nullable statsIngestEndpoint __attribute__((swift_name("statsIngestEndpoint")));
@property (readonly) NSString * _Nullable statspublication __attribute__((swift_name("statspublication")));
@property (readonly) NSString * _Nullable statsserver __attribute__((swift_name("statsserver")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="__streamingMediaAssetPath")
*/
@property (readonly) NSString * _Nullable streamingMediaAssetPath __attribute__((swift_name("streamingMediaAssetPath")));
@property (readonly) NSString * _Nullable streamingMediaAssetPathTimeline __attribute__((swift_name("streamingMediaAssetPathTimeline")));

/**
 * @note annotations
 *   kotlinx.serialization.SerialName(value="#text")
*/
@property (readonly) NSString * _Nullable text __attribute__((swift_name("text")));
@property (readonly) NSString * _Nullable timeZone __attribute__((swift_name("timeZone")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@property (readonly) NSString * _Nullable usePreferredPlayMode __attribute__((swift_name("usePreferredPlayMode")));
@property (readonly) NSString * _Nullable useThumbsFromMetadata __attribute__((swift_name("useThumbsFromMetadata")));
@property (readonly) NSString * _Nullable wsChatEndpoint __attribute__((swift_name("wsChatEndpoint")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Publication.Companion")))
@interface BbnativesharedPublicationCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedPublicationCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Quality")))
@interface BbnativesharedQuality : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id index:(BbnativesharedInt * _Nullable)index label:(NSString * _Nullable)label isSelected:(BbnativesharedBoolean * _Nullable)isSelected mimeType:(NSString * _Nullable)mimeType origId:(NSString * _Nullable)origId bitrate:(int32_t)bitrate height:(int32_t)height __attribute__((swift_name("init(id:index:label:isSelected:mimeType:origId:bitrate:height:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedQuality *)doCopyId:(NSString * _Nullable)id index:(BbnativesharedInt * _Nullable)index label:(NSString * _Nullable)label isSelected:(BbnativesharedBoolean * _Nullable)isSelected mimeType:(NSString * _Nullable)mimeType origId:(NSString * _Nullable)origId bitrate:(int32_t)bitrate height:(int32_t)height __attribute__((swift_name("doCopy(id:index:label:isSelected:mimeType:origId:bitrate:height:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property int32_t bitrate __attribute__((swift_name("bitrate")));
@property int32_t height __attribute__((swift_name("height")));
@property NSString * _Nullable id __attribute__((swift_name("id")));
@property BbnativesharedInt * _Nullable index __attribute__((swift_name("index")));
@property BbnativesharedBoolean * _Nullable isSelected __attribute__((swift_name("isSelected")));
@property NSString * _Nullable label __attribute__((swift_name("label")));
@property NSString * _Nullable mimeType __attribute__((swift_name("mimeType")));
@property NSString * _Nullable origId __attribute__((swift_name("origId")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RequestParams")))
@interface BbnativesharedRequestParams : BbnativesharedBase
- (instancetype)initWithMode:(NSString * _Nullable)mode playoutlabel:(NSString * _Nullable)playoutlabel contentindicator:(NSString * _Nullable)contentindicator contentid:(NSString * _Nullable)contentid __attribute__((swift_name("init(mode:playoutlabel:contentindicator:contentid:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedRequestParamsCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedRequestParams *)doCopyMode:(NSString * _Nullable)mode playoutlabel:(NSString * _Nullable)playoutlabel contentindicator:(NSString * _Nullable)contentindicator contentid:(NSString * _Nullable)contentid __attribute__((swift_name("doCopy(mode:playoutlabel:contentindicator:contentid:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable contentid __attribute__((swift_name("contentid")));
@property (readonly) NSString * _Nullable contentindicator __attribute__((swift_name("contentindicator")));
@property (readonly) NSString * _Nullable mode __attribute__((swift_name("mode")));
@property (readonly) NSString * _Nullable playoutlabel __attribute__((swift_name("playoutlabel")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RequestParams.Companion")))
@interface BbnativesharedRequestParamsCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedRequestParamsCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * One Shorts font role as stored: the Id and the name field, always read as a pair (#21934).
 * Classify with [FontSpec.from]; see [AppConfig.shortsFontFields] for where the pair comes from.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ShortsFontFields")))
@interface BbnativesharedShortsFontFields : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id name:(NSString * _Nullable)name __attribute__((swift_name("init(id:name:)"))) __attribute__((objc_designated_initializer));
- (BbnativesharedShortsFontFields *)doCopyId:(NSString * _Nullable)id name:(NSString * _Nullable)name __attribute__((swift_name("doCopy(id:name:)")));

/**
 * One Shorts font role as stored: the Id and the name field, always read as a pair (#21934).
 * Classify with [FontSpec.from]; see [AppConfig.shortsFontFields] for where the pair comes from.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * One Shorts font role as stored: the Id and the name field, always read as a pair (#21934).
 * Classify with [FontSpec.from]; see [AppConfig.shortsFontFields] for where the pair comes from.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * One Shorts font role as stored: the Id and the name field, always read as a pair (#21934).
 * Classify with [FontSpec.from]; see [AppConfig.shortsFontFields] for where the pair comes from.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Step")))
@interface BbnativesharedStep : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id mediaClipId:(NSString * _Nullable)mediaClipId isStart:(BbnativesharedBoolean * _Nullable)isStart entityType:(NSString * _Nullable)entityType entityId:(NSString * _Nullable)entityId __attribute__((swift_name("init(id:mediaClipId:isStart:entityType:entityId:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedStepCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedStep *)doCopyId:(NSString * _Nullable)id mediaClipId:(NSString * _Nullable)mediaClipId isStart:(BbnativesharedBoolean * _Nullable)isStart entityType:(NSString * _Nullable)entityType entityId:(NSString * _Nullable)entityId __attribute__((swift_name("doCopy(id:mediaClipId:isStart:entityType:entityId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property NSString * _Nullable entityId __attribute__((swift_name("entityId")));
@property NSString * _Nullable entityType __attribute__((swift_name("entityType")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@property (readonly) BbnativesharedBoolean * _Nullable isStart __attribute__((swift_name("isStart")));
@property (readonly) NSString * _Nullable mediaClipId __attribute__((swift_name("mediaClipId")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Step.Companion")))
@interface BbnativesharedStepCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedStepCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Subtitle")))
@interface BbnativesharedSubtitle : BbnativesharedBase
- (instancetype)initWithLanguageid:(NSString * _Nullable)languageid languagename:(NSString * _Nullable)languagename id:(NSString * _Nullable)id name:(NSString * _Nullable)name default:(NSString * _Nullable)default_ isocode:(NSString * _Nullable)isocode roleFlags:(BbnativesharedInt * _Nullable)roleFlags status:(NSString * _Nullable)status isSelected:(BbnativesharedBoolean * _Nullable)isSelected __attribute__((swift_name("init(languageid:languagename:id:name:default:isocode:roleFlags:status:isSelected:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedSubtitleCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedSubtitle *)doCopyLanguageid:(NSString * _Nullable)languageid languagename:(NSString * _Nullable)languagename id:(NSString * _Nullable)id name:(NSString * _Nullable)name default:(NSString * _Nullable)default_ isocode:(NSString * _Nullable)isocode roleFlags:(BbnativesharedInt * _Nullable)roleFlags status:(NSString * _Nullable)status isSelected:(BbnativesharedBoolean * _Nullable)isSelected __attribute__((swift_name("doCopy(languageid:languagename:id:name:default:isocode:roleFlags:status:isSelected:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly, getter=default) NSString * _Nullable default_ __attribute__((swift_name("default_")));
@property NSString * _Nullable id __attribute__((swift_name("id")));
@property BbnativesharedBoolean * _Nullable isSelected __attribute__((swift_name("isSelected")));
@property NSString * _Nullable isocode __attribute__((swift_name("isocode")));
@property NSString * _Nullable languageid __attribute__((swift_name("languageid")));
@property NSString * _Nullable languagename __attribute__((swift_name("languagename")));
@property (readonly) NSString * _Nullable name __attribute__((swift_name("name")));
@property BbnativesharedInt * _Nullable roleFlags __attribute__((swift_name("roleFlags")));
@property (readonly) NSString * _Nullable status __attribute__((swift_name("status")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Subtitle.Companion")))
@interface BbnativesharedSubtitleCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedSubtitleCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Thumbnail")))
@interface BbnativesharedThumbnail : BbnativesharedBase
- (instancetype)initWithSrc:(NSString * _Nullable)src width:(NSString * _Nullable)width height:(NSString * _Nullable)height main:(BbnativesharedBoolean * _Nullable)main __attribute__((swift_name("init(src:width:height:main:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedThumbnailCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedThumbnail *)doCopySrc:(NSString * _Nullable)src width:(NSString * _Nullable)width height:(NSString * _Nullable)height main:(BbnativesharedBoolean * _Nullable)main __attribute__((swift_name("doCopy(src:width:height:main:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable height __attribute__((swift_name("height")));
@property (readonly) BbnativesharedBoolean * _Nullable main __attribute__((swift_name("main")));
@property (readonly) NSString * _Nullable src __attribute__((swift_name("src")));
@property (readonly) NSString * _Nullable width __attribute__((swift_name("width")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Thumbnail.Companion")))
@interface BbnativesharedThumbnailCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedThumbnailCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Timeline")))
@interface BbnativesharedTimeline : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id __attribute__((swift_name("init(id:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedTimelineCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedTimeline *)doCopyId:(NSString * _Nullable)id __attribute__((swift_name("doCopy(id:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable id __attribute__((swift_name("id")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Timeline.Companion")))
@interface BbnativesharedTimelineCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedTimelineCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TypedObject")))
@interface BbnativesharedTypedObject : BbnativesharedBase
- (instancetype)initWithType:(NSString * _Nullable)type __attribute__((swift_name("init(type:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedTypedObjectCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedTypedObject *)doCopyType:(NSString * _Nullable)type __attribute__((swift_name("doCopy(type:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable type __attribute__((swift_name("type")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TypedObject.Companion")))
@interface BbnativesharedTypedObjectCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedTypedObjectCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VersioningData")))
@interface BbnativesharedVersioningData : BbnativesharedBase
- (instancetype)initWithTimelineVersion:(NSString * _Nullable)timelineVersion state:(NSString * _Nullable)state __attribute__((swift_name("init(timelineVersion:state:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedVersioningDataCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedVersioningData *)doCopyTimelineVersion:(NSString * _Nullable)timelineVersion state:(NSString * _Nullable)state __attribute__((swift_name("doCopy(timelineVersion:state:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable state __attribute__((swift_name("state")));
@property (readonly) NSString * _Nullable timelineVersion __attribute__((swift_name("timelineVersion")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VersioningData.Companion")))
@interface BbnativesharedVersioningDataCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedVersioningDataCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VideoTrack")))
@interface BbnativesharedVideoTrack : BbnativesharedBase
- (instancetype)initWithId:(NSString * _Nullable)id videoId:(BbnativesharedInt * _Nullable)videoId isocode:(NSString * _Nullable)isocode roleFlags:(BbnativesharedInt * _Nullable)roleFlags label:(NSString * _Nullable)label isSelected:(BbnativesharedBoolean * _Nullable)isSelected mimeType:(NSString * _Nullable)mimeType origId:(NSString * _Nullable)origId __attribute__((swift_name("init(id:videoId:isocode:roleFlags:label:isSelected:mimeType:origId:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BbnativesharedVideoTrackCompanion *companion __attribute__((swift_name("companion")));
- (BbnativesharedVideoTrack *)doCopyId:(NSString * _Nullable)id videoId:(BbnativesharedInt * _Nullable)videoId isocode:(NSString * _Nullable)isocode roleFlags:(BbnativesharedInt * _Nullable)roleFlags label:(NSString * _Nullable)label isSelected:(BbnativesharedBoolean * _Nullable)isSelected mimeType:(NSString * _Nullable)mimeType origId:(NSString * _Nullable)origId __attribute__((swift_name("doCopy(id:videoId:isocode:roleFlags:label:isSelected:mimeType:origId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property NSString * _Nullable id __attribute__((swift_name("id")));
@property BbnativesharedBoolean * _Nullable isSelected __attribute__((swift_name("isSelected")));
@property NSString * _Nullable isocode __attribute__((swift_name("isocode")));
@property NSString * _Nullable label __attribute__((swift_name("label")));
@property NSString * _Nullable mimeType __attribute__((swift_name("mimeType")));
@property NSString * _Nullable origId __attribute__((swift_name("origId")));
@property BbnativesharedInt * _Nullable roleFlags __attribute__((swift_name("roleFlags")));
@property BbnativesharedInt * _Nullable videoId __attribute__((swift_name("videoId")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VideoTrack.Companion")))
@interface BbnativesharedVideoTrackCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedVideoTrackCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContentItemKt")))
@interface BbnativesharedContentItemKt : BbnativesharedBase

/**
 * @suppress
 */
@property (class, readonly) BbnativesharedKotlinx_serialization_coreSerializersModule *contentItemSerializersModule __attribute__((swift_name("contentItemSerializersModule")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.3")
*/
__attribute__((swift_name("KotlinCoroutineContext")))
@protocol BbnativesharedKotlinCoroutineContext
@required
- (id _Nullable)foldInitial:(id _Nullable)initial operation:(id _Nullable (^)(id _Nullable, id<BbnativesharedKotlinCoroutineContextElement>))operation __attribute__((swift_name("fold(initial:operation:)")));
- (id<BbnativesharedKotlinCoroutineContextElement> _Nullable)getKey:(id<BbnativesharedKotlinCoroutineContextKey>)key __attribute__((swift_name("get(key:)")));
- (id<BbnativesharedKotlinCoroutineContext>)minusKeyKey:(id<BbnativesharedKotlinCoroutineContextKey>)key __attribute__((swift_name("minusKey(key:)")));
- (id<BbnativesharedKotlinCoroutineContext>)plusContext:(id<BbnativesharedKotlinCoroutineContext>)context __attribute__((swift_name("plus(context:)")));
@end

__attribute__((swift_name("KotlinThrowable")))
@interface BbnativesharedKotlinThrowable : BbnativesharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));

/**
 * @note annotations
 *   kotlin.experimental.ExperimentalNativeApi
*/
- (BbnativesharedKotlinArray<NSString *> *)getStackTrace __attribute__((swift_name("getStackTrace()")));
- (void)printStackTrace __attribute__((swift_name("printStackTrace()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BbnativesharedKotlinThrowable * _Nullable cause __attribute__((swift_name("cause")));
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
- (NSError *)asError __attribute__((swift_name("asError()")));
@end

__attribute__((swift_name("KotlinException")))
@interface BbnativesharedKotlinException : BbnativesharedKotlinThrowable
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinRuntimeException")))
@interface BbnativesharedKotlinRuntimeException : BbnativesharedKotlinException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinIllegalStateException")))
@interface BbnativesharedKotlinIllegalStateException : BbnativesharedKotlinRuntimeException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.4")
*/
__attribute__((swift_name("KotlinCancellationException")))
@interface BbnativesharedKotlinCancellationException : BbnativesharedKotlinIllegalStateException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BbnativesharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinCoroutineContextElement")))
@protocol BbnativesharedKotlinCoroutineContextElement <BbnativesharedKotlinCoroutineContext>
@required
@property (readonly) id<BbnativesharedKotlinCoroutineContextKey> key __attribute__((swift_name("key")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.3")
*/
__attribute__((swift_name("KotlinAbstractCoroutineContextElement")))
@interface BbnativesharedKotlinAbstractCoroutineContextElement : BbnativesharedBase <BbnativesharedKotlinCoroutineContextElement>
- (instancetype)initWithKey:(id<BbnativesharedKotlinCoroutineContextKey>)key __attribute__((swift_name("init(key:)"))) __attribute__((objc_designated_initializer));
@property (readonly) id<BbnativesharedKotlinCoroutineContextKey> key __attribute__((swift_name("key")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.3")
*/
__attribute__((swift_name("KotlinContinuationInterceptor")))
@protocol BbnativesharedKotlinContinuationInterceptor <BbnativesharedKotlinCoroutineContextElement>
@required
- (id<BbnativesharedKotlinContinuation>)interceptContinuationContinuation:(id<BbnativesharedKotlinContinuation>)continuation __attribute__((swift_name("interceptContinuation(continuation:)")));
- (void)releaseInterceptedContinuationContinuation:(id<BbnativesharedKotlinContinuation>)continuation __attribute__((swift_name("releaseInterceptedContinuation(continuation:)")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreCoroutineDispatcher")))
@interface BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher : BbnativesharedKotlinAbstractCoroutineContextElement <BbnativesharedKotlinContinuationInterceptor>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithKey:(id<BbnativesharedKotlinCoroutineContextKey>)key __attribute__((swift_name("init(key:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) BbnativesharedKotlinx_coroutines_coreCoroutineDispatcherKey *companion __attribute__((swift_name("companion")));
- (void)dispatchContext:(id<BbnativesharedKotlinCoroutineContext>)context block:(id<BbnativesharedKotlinx_coroutines_coreRunnable>)block __attribute__((swift_name("dispatch(context:block:)")));

/**
 * @note annotations
 *   kotlinx.coroutines.InternalCoroutinesApi
*/
- (void)dispatchYieldContext:(id<BbnativesharedKotlinCoroutineContext>)context block:(id<BbnativesharedKotlinx_coroutines_coreRunnable>)block __attribute__((swift_name("dispatchYield(context:block:)")));
- (id<BbnativesharedKotlinContinuation>)interceptContinuationContinuation:(id<BbnativesharedKotlinContinuation>)continuation __attribute__((swift_name("interceptContinuation(continuation:)")));
- (BOOL)isDispatchNeededContext:(id<BbnativesharedKotlinCoroutineContext>)context __attribute__((swift_name("isDispatchNeeded(context:)")));
- (BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher *)limitedParallelismParallelism:(int32_t)parallelism name:(NSString * _Nullable)name __attribute__((swift_name("limitedParallelism(parallelism:name:)")));
- (BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher *)plusOther:(BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher *)other __attribute__((swift_name("plus(other:)"))) __attribute__((unavailable("Operator '+' on two CoroutineDispatcher objects is meaningless. CoroutineDispatcher is a coroutine context element and `+` is a set-sum operator for coroutine contexts. The dispatcher to the right of `+` just replaces the dispatcher to the left.")));
- (void)releaseInterceptedContinuationContinuation:(id<BbnativesharedKotlinContinuation>)continuation __attribute__((swift_name("releaseInterceptedContinuation(continuation:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="2.3")
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinInstant")))
@interface BbnativesharedKotlinInstant : BbnativesharedBase <BbnativesharedKotlinComparable>
@property (class, readonly, getter=companion) BbnativesharedKotlinInstantCompanion *companion __attribute__((swift_name("companion")));
- (int32_t)compareToOther:(BbnativesharedKotlinInstant *)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BbnativesharedKotlinInstant *)minusDuration:(int64_t)duration __attribute__((swift_name("minus(duration:)")));
- (int64_t)minusOther:(BbnativesharedKotlinInstant *)other __attribute__((swift_name("minus(other:)")));
- (BbnativesharedKotlinInstant *)plusDuration:(int64_t)duration __attribute__((swift_name("plus(duration:)")));
- (int64_t)toEpochMilliseconds __attribute__((swift_name("toEpochMilliseconds()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int64_t epochSeconds __attribute__((swift_name("epochSeconds")));
@property (readonly) int32_t nanosecondsOfSecond __attribute__((swift_name("nanosecondsOfSecond")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerialFormat")))
@protocol BbnativesharedKotlinx_serialization_coreSerialFormat
@required
@property (readonly) BbnativesharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreStringFormat")))
@protocol BbnativesharedKotlinx_serialization_coreStringFormat <BbnativesharedKotlinx_serialization_coreSerialFormat>
@required
- (id _Nullable)decodeFromStringDeserializer:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy>)deserializer string:(NSString *)string __attribute__((swift_name("decodeFromString(deserializer:string:)")));
- (NSString *)encodeToStringSerializer:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeToString(serializer:value:)")));
@end

__attribute__((swift_name("Kotlinx_serialization_jsonJson")))
@interface BbnativesharedKotlinx_serialization_jsonJson : BbnativesharedBase <BbnativesharedKotlinx_serialization_coreStringFormat>
@property (class, readonly, getter=companion) BbnativesharedKotlinx_serialization_jsonJsonDefault *companion __attribute__((swift_name("companion")));
- (id _Nullable)decodeFromJsonElementDeserializer:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy>)deserializer element:(BbnativesharedKotlinx_serialization_jsonJsonElement *)element __attribute__((swift_name("decodeFromJsonElement(deserializer:element:)")));
- (id _Nullable)decodeFromStringString:(NSString *)string __attribute__((swift_name("decodeFromString(string:)")));
- (id _Nullable)decodeFromStringDeserializer:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy>)deserializer string:(NSString *)string __attribute__((swift_name("decodeFromString(deserializer:string:)")));
- (BbnativesharedKotlinx_serialization_jsonJsonElement *)encodeToJsonElementSerializer:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeToJsonElement(serializer:value:)")));
- (NSString *)encodeToStringValue:(id _Nullable)value __attribute__((swift_name("encodeToString(value:)")));
- (NSString *)encodeToStringSerializer:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeToString(serializer:value:)")));
- (BbnativesharedKotlinx_serialization_jsonJsonElement *)parseToJsonElementString:(NSString *)string __attribute__((swift_name("parseToJsonElement(string:)")));
@property (readonly) BbnativesharedKotlinx_serialization_jsonJsonConfiguration *configuration __attribute__((swift_name("configuration")));
@property (readonly) BbnativesharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinEnumCompanion")))
@interface BbnativesharedKotlinEnumCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedKotlinEnumCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinArray")))
@interface BbnativesharedKotlinArray<T> : BbnativesharedBase
+ (instancetype)arrayWithSize:(int32_t)size init:(T _Nullable (^)(BbnativesharedInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (T _Nullable)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (id<BbnativesharedKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(T _Nullable)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinByteArray")))
@interface BbnativesharedKotlinByteArray : BbnativesharedBase
+ (instancetype)arrayWithSize:(int32_t)size __attribute__((swift_name("init(size:)")));
+ (instancetype)arrayWithSize:(int32_t)size init:(BbnativesharedByte *(^)(BbnativesharedInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (int8_t)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (BbnativesharedKotlinByteIterator *)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(int8_t)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.9")
*/
__attribute__((swift_name("KotlinTimeSource")))
@protocol BbnativesharedKotlinTimeSource
@required
- (id<BbnativesharedKotlinTimeMark>)markNow __attribute__((swift_name("markNow()")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreFlow")))
@protocol BbnativesharedKotlinx_coroutines_coreFlow
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<BbnativesharedKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreSharedFlow")))
@protocol BbnativesharedKotlinx_coroutines_coreSharedFlow <BbnativesharedKotlinx_coroutines_coreFlow>
@required
@property (readonly) NSArray<id> *replayCache __attribute__((swift_name("replayCache")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreStateFlow")))
@protocol BbnativesharedKotlinx_coroutines_coreStateFlow <BbnativesharedKotlinx_coroutines_coreSharedFlow>
@required
@property (readonly) id _Nullable value __attribute__((swift_name("value")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreFlowCollector")))
@protocol BbnativesharedKotlinx_coroutines_coreFlowCollector
@required

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)emitValue:(id _Nullable)value completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("emit(value:completionHandler:)")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreMutableSharedFlow")))
@protocol BbnativesharedKotlinx_coroutines_coreMutableSharedFlow <BbnativesharedKotlinx_coroutines_coreSharedFlow, BbnativesharedKotlinx_coroutines_coreFlowCollector>
@required

/**
 * @note annotations
 *   kotlinx.coroutines.ExperimentalCoroutinesApi
*/
- (void)resetReplayCache __attribute__((swift_name("resetReplayCache()")));
- (BOOL)tryEmitValue:(id _Nullable)value __attribute__((swift_name("tryEmit(value:)")));
@property (readonly) id<BbnativesharedKotlinx_coroutines_coreStateFlow> subscriptionCount __attribute__((swift_name("subscriptionCount")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreMutableStateFlow")))
@protocol BbnativesharedKotlinx_coroutines_coreMutableStateFlow <BbnativesharedKotlinx_coroutines_coreStateFlow, BbnativesharedKotlinx_coroutines_coreMutableSharedFlow>
@required
- (void)setValue:(id _Nullable)value __attribute__((swift_name("setValue(_:)")));
- (BOOL)compareAndSetExpect:(id _Nullable)expect update:(id _Nullable)update __attribute__((swift_name("compareAndSet(expect:update:)")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable(with=NormalClass(value=kotlinx/serialization/json/JsonElementSerializer))
*/
__attribute__((swift_name("Kotlinx_serialization_jsonJsonElement")))
@interface BbnativesharedKotlinx_serialization_jsonJsonElement : BbnativesharedBase
@property (class, readonly, getter=companion) BbnativesharedKotlinx_serialization_jsonJsonElementCompanion *companion __attribute__((swift_name("companion")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerializationStrategy")))
@protocol BbnativesharedKotlinx_serialization_coreSerializationStrategy
@required
- (void)serializeEncoder:(id<BbnativesharedKotlinx_serialization_coreEncoder>)encoder value:(id _Nullable)value __attribute__((swift_name("serialize(encoder:value:)")));
@property (readonly) id<BbnativesharedKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreDeserializationStrategy")))
@protocol BbnativesharedKotlinx_serialization_coreDeserializationStrategy
@required
- (id _Nullable)deserializeDecoder:(id<BbnativesharedKotlinx_serialization_coreDecoder>)decoder __attribute__((swift_name("deserialize(decoder:)")));
@property (readonly) id<BbnativesharedKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreKSerializer")))
@protocol BbnativesharedKotlinx_serialization_coreKSerializer <BbnativesharedKotlinx_serialization_coreSerializationStrategy, BbnativesharedKotlinx_serialization_coreDeserializationStrategy>
@required
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerializersModule")))
@interface BbnativesharedKotlinx_serialization_coreSerializersModule : BbnativesharedBase

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)dumpToCollector:(id<BbnativesharedKotlinx_serialization_coreSerializersModuleCollector>)collector __attribute__((swift_name("dumpTo(collector:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id<BbnativesharedKotlinx_serialization_coreKSerializer> _Nullable)getContextualKClass:(id<BbnativesharedKotlinKClass>)kClass typeArgumentsSerializers:(NSArray<id<BbnativesharedKotlinx_serialization_coreKSerializer>> *)typeArgumentsSerializers __attribute__((swift_name("getContextual(kClass:typeArgumentsSerializers:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id<BbnativesharedKotlinx_serialization_coreSerializationStrategy> _Nullable)getPolymorphicBaseClass:(id<BbnativesharedKotlinKClass>)baseClass value:(id)value __attribute__((swift_name("getPolymorphic(baseClass:value:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy> _Nullable)getPolymorphicBaseClass:(id<BbnativesharedKotlinKClass>)baseClass serializedClassName:(NSString * _Nullable)serializedClassName __attribute__((swift_name("getPolymorphic(baseClass:serializedClassName:)")));
@end

__attribute__((swift_name("KotlinCoroutineContextKey")))
@protocol BbnativesharedKotlinCoroutineContextKey
@required
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.3")
*/
__attribute__((swift_name("KotlinContinuation")))
@protocol BbnativesharedKotlinContinuation
@required
- (void)resumeWithResult:(id _Nullable)result __attribute__((swift_name("resumeWith(result:)")));
@property (readonly) id<BbnativesharedKotlinCoroutineContext> context __attribute__((swift_name("context")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.3")
 *   kotlin.ExperimentalStdlibApi
*/
__attribute__((swift_name("KotlinAbstractCoroutineContextKey")))
@interface BbnativesharedKotlinAbstractCoroutineContextKey<B, E> : BbnativesharedBase <BbnativesharedKotlinCoroutineContextKey>
- (instancetype)initWithBaseKey:(id<BbnativesharedKotlinCoroutineContextKey>)baseKey safeCast:(E _Nullable (^)(id<BbnativesharedKotlinCoroutineContextElement> element))safeCast __attribute__((swift_name("init(baseKey:safeCast:)"))) __attribute__((objc_designated_initializer));
@end


/**
 * @note annotations
 *   kotlin.ExperimentalStdlibApi
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_coroutines_coreCoroutineDispatcher.Key")))
@interface BbnativesharedKotlinx_coroutines_coreCoroutineDispatcherKey : BbnativesharedKotlinAbstractCoroutineContextKey<id<BbnativesharedKotlinContinuationInterceptor>, BbnativesharedKotlinx_coroutines_coreCoroutineDispatcher *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithBaseKey:(id<BbnativesharedKotlinCoroutineContextKey>)baseKey safeCast:(id<BbnativesharedKotlinCoroutineContextElement> _Nullable (^)(id<BbnativesharedKotlinCoroutineContextElement> element))safeCast __attribute__((swift_name("init(baseKey:safeCast:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)key __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedKotlinx_coroutines_coreCoroutineDispatcherKey *shared __attribute__((swift_name("shared")));
@end

__attribute__((swift_name("Kotlinx_coroutines_coreRunnable")))
@protocol BbnativesharedKotlinx_coroutines_coreRunnable
@required
- (void)run __attribute__((swift_name("run()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinInstant.Companion")))
@interface BbnativesharedKotlinInstantCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedKotlinInstantCompanion *shared __attribute__((swift_name("shared")));
- (BbnativesharedKotlinInstant *)fromEpochMillisecondsEpochMilliseconds:(int64_t)epochMilliseconds __attribute__((swift_name("fromEpochMilliseconds(epochMilliseconds:)")));
- (BbnativesharedKotlinInstant *)fromEpochSecondsEpochSeconds:(int64_t)epochSeconds nanosecondAdjustment:(int32_t)nanosecondAdjustment __attribute__((swift_name("fromEpochSeconds(epochSeconds:nanosecondAdjustment:)")));
- (BbnativesharedKotlinInstant *)fromEpochSecondsEpochSeconds:(int64_t)epochSeconds nanosecondAdjustment_:(int64_t)nanosecondAdjustment __attribute__((swift_name("fromEpochSeconds(epochSeconds:nanosecondAdjustment_:)")));
- (BbnativesharedKotlinInstant *)now __attribute__((swift_name("now()"))) __attribute__((unavailable("Use Clock.System.now() instead")));
- (BbnativesharedKotlinInstant *)parseInput:(id)input __attribute__((swift_name("parse(input:)")));
- (BbnativesharedKotlinInstant * _Nullable)parseOrNullInput:(id)input __attribute__((swift_name("parseOrNull(input:)")));
@property (readonly) BbnativesharedKotlinInstant *DISTANT_FUTURE __attribute__((swift_name("DISTANT_FUTURE")));
@property (readonly) BbnativesharedKotlinInstant *DISTANT_PAST __attribute__((swift_name("DISTANT_PAST")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_jsonJson.Default")))
@interface BbnativesharedKotlinx_serialization_jsonJsonDefault : BbnativesharedKotlinx_serialization_jsonJson
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)default_ __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedKotlinx_serialization_jsonJsonDefault *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_jsonJsonConfiguration")))
@interface BbnativesharedKotlinx_serialization_jsonJsonConfiguration : BbnativesharedBase
- (NSString *)description __attribute__((swift_name("description()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
@property (readonly) BOOL allowComments __attribute__((swift_name("allowComments")));
@property (readonly) BOOL allowSpecialFloatingPointValues __attribute__((swift_name("allowSpecialFloatingPointValues")));
@property (readonly) BOOL allowStructuredMapKeys __attribute__((swift_name("allowStructuredMapKeys")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
@property (readonly) BOOL allowTrailingComma __attribute__((swift_name("allowTrailingComma")));
@property (readonly) NSString *classDiscriminator __attribute__((swift_name("classDiscriminator")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
@property BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode *classDiscriminatorMode __attribute__((swift_name("classDiscriminatorMode")));
@property (readonly) BOOL coerceInputValues __attribute__((swift_name("coerceInputValues")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
@property (readonly) BOOL decodeEnumsCaseInsensitive __attribute__((swift_name("decodeEnumsCaseInsensitive")));
@property (readonly) BOOL encodeDefaults __attribute__((swift_name("encodeDefaults")));
@property (readonly) BOOL explicitNulls __attribute__((swift_name("explicitNulls")));
@property (readonly) BOOL ignoreUnknownKeys __attribute__((swift_name("ignoreUnknownKeys")));
@property (readonly) BOOL isLenient __attribute__((swift_name("isLenient")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
@property (readonly) id<BbnativesharedKotlinx_serialization_jsonJsonNamingStrategy> _Nullable namingStrategy __attribute__((swift_name("namingStrategy")));
@property (readonly) BOOL prettyPrint __attribute__((swift_name("prettyPrint")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
@property (readonly) NSString *prettyPrintIndent __attribute__((swift_name("prettyPrintIndent")));
@property (readonly) BOOL useAlternativeNames __attribute__((swift_name("useAlternativeNames")));
@property (readonly) BOOL useArrayPolymorphism __attribute__((swift_name("useArrayPolymorphism")));
@end

__attribute__((swift_name("KotlinIterator")))
@protocol BbnativesharedKotlinIterator
@required
- (BOOL)hasNext __attribute__((swift_name("hasNext()")));
- (id _Nullable)next __attribute__((swift_name("next()")));
@end

__attribute__((swift_name("KotlinByteIterator")))
@interface BbnativesharedKotlinByteIterator : BbnativesharedBase <BbnativesharedKotlinIterator>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (BbnativesharedByte *)next __attribute__((swift_name("next()")));
- (int8_t)nextByte __attribute__((swift_name("nextByte()")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.9")
*/
__attribute__((swift_name("KotlinTimeMark")))
@protocol BbnativesharedKotlinTimeMark
@required
- (int64_t)elapsedNow __attribute__((swift_name("elapsedNow()")));
- (BOOL)hasNotPassedNow __attribute__((swift_name("hasNotPassedNow()")));
- (BOOL)hasPassedNow __attribute__((swift_name("hasPassedNow()")));
- (id<BbnativesharedKotlinTimeMark>)minusDuration:(int64_t)duration __attribute__((swift_name("minus(duration:)")));
- (id<BbnativesharedKotlinTimeMark>)plusDuration:(int64_t)duration __attribute__((swift_name("plus(duration:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_jsonJsonElement.Companion")))
@interface BbnativesharedKotlinx_serialization_jsonJsonElementCompanion : BbnativesharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BbnativesharedKotlinx_serialization_jsonJsonElementCompanion *shared __attribute__((swift_name("shared")));
- (id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreEncoder")))
@protocol BbnativesharedKotlinx_serialization_coreEncoder
@required
- (id<BbnativesharedKotlinx_serialization_coreCompositeEncoder>)beginCollectionDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor collectionSize:(int32_t)collectionSize __attribute__((swift_name("beginCollection(descriptor:collectionSize:)")));
- (id<BbnativesharedKotlinx_serialization_coreCompositeEncoder>)beginStructureDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));
- (void)encodeBooleanValue:(BOOL)value __attribute__((swift_name("encodeBoolean(value:)")));
- (void)encodeByteValue:(int8_t)value __attribute__((swift_name("encodeByte(value:)")));
- (void)encodeCharValue:(unichar)value __attribute__((swift_name("encodeChar(value:)")));
- (void)encodeDoubleValue:(double)value __attribute__((swift_name("encodeDouble(value:)")));
- (void)encodeEnumEnumDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)enumDescriptor index:(int32_t)index __attribute__((swift_name("encodeEnum(enumDescriptor:index:)")));
- (void)encodeFloatValue:(float)value __attribute__((swift_name("encodeFloat(value:)")));
- (id<BbnativesharedKotlinx_serialization_coreEncoder>)encodeInlineDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("encodeInline(descriptor:)")));
- (void)encodeIntValue:(int32_t)value __attribute__((swift_name("encodeInt(value:)")));
- (void)encodeLongValue:(int64_t)value __attribute__((swift_name("encodeLong(value:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNotNullMark __attribute__((swift_name("encodeNotNullMark()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNull __attribute__((swift_name("encodeNull()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableValueSerializer:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableValue(serializer:value:)")));
- (void)encodeSerializableValueSerializer:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableValue(serializer:value:)")));
- (void)encodeShortValue:(int16_t)value __attribute__((swift_name("encodeShort(value:)")));
- (void)encodeStringValue:(NSString *)value __attribute__((swift_name("encodeString(value:)")));
@property (readonly) BbnativesharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerialDescriptor")))
@protocol BbnativesharedKotlinx_serialization_coreSerialDescriptor
@required
- (NSArray<id<BbnativesharedKotlinAnnotation>> *)getElementAnnotationsIndex:(int32_t)index __attribute__((swift_name("getElementAnnotations(index:)")));
- (id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)getElementDescriptorIndex:(int32_t)index __attribute__((swift_name("getElementDescriptor(index:)")));
- (int32_t)getElementIndexName:(NSString *)name __attribute__((swift_name("getElementIndex(name:)")));
- (NSString *)getElementNameIndex:(int32_t)index __attribute__((swift_name("getElementName(index:)")));
- (BOOL)isElementOptionalIndex:(int32_t)index __attribute__((swift_name("isElementOptional(index:)")));
@property (readonly) NSArray<id<BbnativesharedKotlinAnnotation>> *annotations __attribute__((swift_name("annotations")));
@property (readonly) int32_t elementsCount __attribute__((swift_name("elementsCount")));
@property (readonly) BOOL isInline __attribute__((swift_name("isInline")));
@property (readonly) BOOL isNullable __attribute__((swift_name("isNullable")));
@property (readonly) BbnativesharedKotlinx_serialization_coreSerialKind *kind __attribute__((swift_name("kind")));
@property (readonly) NSString *serialName __attribute__((swift_name("serialName")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreDecoder")))
@protocol BbnativesharedKotlinx_serialization_coreDecoder
@required
- (id<BbnativesharedKotlinx_serialization_coreCompositeDecoder>)beginStructureDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));
- (BOOL)decodeBoolean __attribute__((swift_name("decodeBoolean()")));
- (int8_t)decodeByte __attribute__((swift_name("decodeByte()")));
- (unichar)decodeChar __attribute__((swift_name("decodeChar()")));
- (double)decodeDouble __attribute__((swift_name("decodeDouble()")));
- (int32_t)decodeEnumEnumDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)enumDescriptor __attribute__((swift_name("decodeEnum(enumDescriptor:)")));
- (float)decodeFloat __attribute__((swift_name("decodeFloat()")));
- (id<BbnativesharedKotlinx_serialization_coreDecoder>)decodeInlineDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeInline(descriptor:)")));
- (int32_t)decodeInt __attribute__((swift_name("decodeInt()")));
- (int64_t)decodeLong __attribute__((swift_name("decodeLong()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeNotNullMark __attribute__((swift_name("decodeNotNullMark()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BbnativesharedKotlinNothing * _Nullable)decodeNull __attribute__((swift_name("decodeNull()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableValueDeserializer:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeNullableSerializableValue(deserializer:)")));
- (id _Nullable)decodeSerializableValueDeserializer:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeSerializableValue(deserializer:)")));
- (int16_t)decodeShort __attribute__((swift_name("decodeShort()")));
- (NSString *)decodeString __attribute__((swift_name("decodeString()")));
@property (readonly) BbnativesharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
__attribute__((swift_name("Kotlinx_serialization_coreSerializersModuleCollector")))
@protocol BbnativesharedKotlinx_serialization_coreSerializersModuleCollector
@required
- (void)contextualKClass:(id<BbnativesharedKotlinKClass>)kClass provider:(id<BbnativesharedKotlinx_serialization_coreKSerializer> (^)(NSArray<id<BbnativesharedKotlinx_serialization_coreKSerializer>> *typeArgumentsSerializers))provider __attribute__((swift_name("contextual(kClass:provider:)")));
- (void)contextualKClass:(id<BbnativesharedKotlinKClass>)kClass serializer:(id<BbnativesharedKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("contextual(kClass:serializer:)")));
- (void)polymorphicBaseClass:(id<BbnativesharedKotlinKClass>)baseClass actualClass:(id<BbnativesharedKotlinKClass>)actualClass actualSerializer:(id<BbnativesharedKotlinx_serialization_coreKSerializer>)actualSerializer __attribute__((swift_name("polymorphic(baseClass:actualClass:actualSerializer:)")));
- (void)polymorphicDefaultBaseClass:(id<BbnativesharedKotlinKClass>)baseClass defaultDeserializerProvider:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable className))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefault(baseClass:defaultDeserializerProvider:)"))) __attribute__((deprecated("Deprecated in favor of function with more precise name: polymorphicDefaultDeserializer")));
- (void)polymorphicDefaultDeserializerBaseClass:(id<BbnativesharedKotlinKClass>)baseClass defaultDeserializerProvider:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable className))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefaultDeserializer(baseClass:defaultDeserializerProvider:)")));
- (void)polymorphicDefaultSerializerBaseClass:(id<BbnativesharedKotlinKClass>)baseClass defaultSerializerProvider:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy> _Nullable (^)(id value))defaultSerializerProvider __attribute__((swift_name("polymorphicDefaultSerializer(baseClass:defaultSerializerProvider:)")));
@end

__attribute__((swift_name("KotlinKDeclarationContainer")))
@protocol BbnativesharedKotlinKDeclarationContainer
@required
@end

__attribute__((swift_name("KotlinKAnnotatedElement")))
@protocol BbnativesharedKotlinKAnnotatedElement
@required
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
__attribute__((swift_name("KotlinKClassifier")))
@protocol BbnativesharedKotlinKClassifier
@required
@end

__attribute__((swift_name("KotlinKClass")))
@protocol BbnativesharedKotlinKClass <BbnativesharedKotlinKDeclarationContainer, BbnativesharedKotlinKAnnotatedElement, BbnativesharedKotlinKClassifier>
@required

/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
- (BOOL)isInstanceValue:(id _Nullable)value __attribute__((swift_name("isInstance(value:)")));
@property (readonly) NSString * _Nullable qualifiedName __attribute__((swift_name("qualifiedName")));
@property (readonly) NSString * _Nullable simpleName __attribute__((swift_name("simpleName")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_jsonClassDiscriminatorMode")))
@interface BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode : BbnativesharedKotlinEnum<BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode *none __attribute__((swift_name("none")));
@property (class, readonly) BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode *allJsonObjects __attribute__((swift_name("allJsonObjects")));
@property (class, readonly) BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode *polymorphic __attribute__((swift_name("polymorphic")));
+ (BbnativesharedKotlinArray<BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BbnativesharedKotlinx_serialization_jsonClassDiscriminatorMode *> *entries __attribute__((swift_name("entries")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
__attribute__((swift_name("Kotlinx_serialization_jsonJsonNamingStrategy")))
@protocol BbnativesharedKotlinx_serialization_jsonJsonNamingStrategy
@required
- (NSString *)serialNameForJsonDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor elementIndex:(int32_t)elementIndex serialName:(NSString *)serialName __attribute__((swift_name("serialNameForJson(descriptor:elementIndex:serialName:)")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreCompositeEncoder")))
@protocol BbnativesharedKotlinx_serialization_coreCompositeEncoder
@required
- (void)encodeBooleanElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(BOOL)value __attribute__((swift_name("encodeBooleanElement(descriptor:index:value:)")));
- (void)encodeByteElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int8_t)value __attribute__((swift_name("encodeByteElement(descriptor:index:value:)")));
- (void)encodeCharElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(unichar)value __attribute__((swift_name("encodeCharElement(descriptor:index:value:)")));
- (void)encodeDoubleElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(double)value __attribute__((swift_name("encodeDoubleElement(descriptor:index:value:)")));
- (void)encodeFloatElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(float)value __attribute__((swift_name("encodeFloatElement(descriptor:index:value:)")));
- (id<BbnativesharedKotlinx_serialization_coreEncoder>)encodeInlineElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("encodeInlineElement(descriptor:index:)")));
- (void)encodeIntElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int32_t)value __attribute__((swift_name("encodeIntElement(descriptor:index:value:)")));
- (void)encodeLongElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int64_t)value __attribute__((swift_name("encodeLongElement(descriptor:index:value:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableElement(descriptor:index:serializer:value:)")));
- (void)encodeSerializableElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<BbnativesharedKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableElement(descriptor:index:serializer:value:)")));
- (void)encodeShortElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int16_t)value __attribute__((swift_name("encodeShortElement(descriptor:index:value:)")));
- (void)encodeStringElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(NSString *)value __attribute__((swift_name("encodeStringElement(descriptor:index:value:)")));
- (void)endStructureDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)shouldEncodeElementDefaultDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("shouldEncodeElementDefault(descriptor:index:)")));
@property (readonly) BbnativesharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((swift_name("KotlinAnnotation")))
@protocol BbnativesharedKotlinAnnotation
@required
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerialKind")))
@interface BbnativesharedKotlinx_serialization_coreSerialKind : BbnativesharedBase
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreCompositeDecoder")))
@protocol BbnativesharedKotlinx_serialization_coreCompositeDecoder
@required
- (BOOL)decodeBooleanElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeBooleanElement(descriptor:index:)")));
- (int8_t)decodeByteElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeByteElement(descriptor:index:)")));
- (unichar)decodeCharElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeCharElement(descriptor:index:)")));
- (int32_t)decodeCollectionSizeDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeCollectionSize(descriptor:)")));
- (double)decodeDoubleElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeDoubleElement(descriptor:index:)")));
- (int32_t)decodeElementIndexDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeElementIndex(descriptor:)")));
- (float)decodeFloatElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeFloatElement(descriptor:index:)")));
- (id<BbnativesharedKotlinx_serialization_coreDecoder>)decodeInlineElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeInlineElement(descriptor:index:)")));
- (int32_t)decodeIntElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeIntElement(descriptor:index:)")));
- (int64_t)decodeLongElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeLongElement(descriptor:index:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeNullableSerializableElement(descriptor:index:deserializer:previousValue:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeSequentially __attribute__((swift_name("decodeSequentially()")));
- (id _Nullable)decodeSerializableElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<BbnativesharedKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeSerializableElement(descriptor:index:deserializer:previousValue:)")));
- (int16_t)decodeShortElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeShortElement(descriptor:index:)")));
- (NSString *)decodeStringElementDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeStringElement(descriptor:index:)")));
- (void)endStructureDescriptor:(id<BbnativesharedKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));
@property (readonly) BbnativesharedKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinNothing")))
@interface BbnativesharedKotlinNothing : BbnativesharedBase
@end

#pragma pop_macro("_Nullable_result")
#pragma clang diagnostic pop
NS_ASSUME_NONNULL_END
