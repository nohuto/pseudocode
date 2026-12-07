/*
 * XREFs of ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@M@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBM@Z
 *     ??$UpdateProperty@M@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBM@Z
 *     ?_SendUpdateToRenderThread@CManipulation@@AEAAJ_NPEBUD2DVector3@@1@Z
 *     ?AddDelayDeleteResource@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@AEAAXXZ
 *     ?CheckForRenderCompleted@CVisualCapture@@IEAAXXZ
 *     ?CollectStats@CRenderTargetManager@@QEAAIPEAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@Z
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?Present@CDDARenderTarget@@IEAAJXZ
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?ProcessCreate@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_CREATE@@@Z
 *     ?ProcessSetFlags@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETFLAGS@@@Z
 *     ?ProcessSetInsetProperty@CNineGridBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_NINEGRIDBRUSH_SETINSETPROPERTY@@@Z
 *     ?ProcessSetPosition@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETPOSITION@@@Z
 *     ?ProcessSetProgress@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETPROGRESS@@@Z
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJIIPEBX@Z
 *     ?Push2DVisualTransformToRenderThread@CInteraction@@UEAAJXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?RenderAndPresent@CHolographicInteropTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RequestOffThreadCleanTree@CComposition@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?s_PowerNotification@CComposition@@KAKPEAXK0@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 *     ?SetAnimatedProperty@CBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetColorProperty@CColorBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetOffset@CVisual@@QEAAXMMM@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetProgress@CKeyframeAnimation@@AEAAXM@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetSize@CVisual@@QEAAXMM@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?TurnOffScribblingForTarget@CSuperWetInkManager@@AEBAXPEAVIMonitorTarget@@@Z
 *     ?UpdateFrameStatistics@CHolographicExclusiveView@@QEAAXPEBUDXGI_FRAME_STATISTICS@@@Z
 * Callees:
 *     ?GetFrameDuration@CComposition@@QEBA_KXZ
 *     ?ScheduleCompositionPass@CScheduler@@QEAAXIW4CompositionReason@@@Z
 */

void __fastcall CComposition::ScheduleCompositionPass(CComposition *a1, unsigned int a2, DWORD a3)
{
  unsigned int v4; // ebx

  v4 = a2;
  if ( a2 )
  {
    v4 = (unsigned int)(1000 * CComposition::GetFrameDuration(a1) / g_qpcFrequency.QuadPart) < a2 ? a2 : 0;
  }
  CScheduler::ScheduleCompositionPass((__int64)a1 + 232, v4, a3);
}
