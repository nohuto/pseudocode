/*
 * XREFs of ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 * Callers:
 *     ??0CAnimation@@QEAA@PEAVCComposition@@@Z
 *     ?BeginUpdateCursors@CGlobalComposition@@UEAAXXZ
 *     ?CalculateAnimationElapsedTimeInSeconds@CNaturalAnimation@@AEAAMXZ
 *     ?CalculateCurrentElapsedTime@CScrollAnimation@@AEAAMXZ
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?EnsureMetadataBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?EnsureSwapChainTelemetryInitialized@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXPEBG@Z
 *     ?FrameTick@CSceneResourceManager@@QEAAXXZ
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@UDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW45KeyframeAnimationDelayBehavior@@MW45KeyframeAnimationDirection@@MW45KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?IsPastDelay@CNaturalAnimation@@AEAA_NXZ
 *     ?MarkStaleRealizations@CWindowBackgroundBitmapProducer@@QEAAX_N@Z
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 *     ?Present@CCaptureRenderTarget@@MEAAJXZ
 *     ?ProcessSetPaused@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETPAUSED@@@Z
 *     ?ProcessSetSeek@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETSEEK@@@Z
 *     ?ProcessSetSeekState@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETSEEKSTATE@@@Z
 *     ?ProcessTrigger@CLegacyAnimationTrigger@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYANIMATIONTRIGGER_TRIGGER@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 *     ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 *     ?StartInContact@CScrollAnimation@@AEAAXXZ
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     ?UpdateSwapChainTelemetry@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXW4SwapChainStat@CCompositionSurfaceInfo@@_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int64 __fastcall CComposition::GetFrameTargetTime(CComposition *this)
{
  return *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 24LL))(*((_QWORD *)this + 44)) + 24);
}
