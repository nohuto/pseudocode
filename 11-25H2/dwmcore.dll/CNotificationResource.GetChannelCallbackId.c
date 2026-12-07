/*
 * XREFs of ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 * Callers:
 *     ?BeginCompile@CEffectCompilationService@@QEAAJPEAVCCompiledEffectTemplate@@PEAUIEffectDescription@Composition@UI@Windows@@PEAPEAVCEffectCompilationTask@@@Z
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?Channel_ReleaseResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_RELEASERESOURCE@@@Z
 *     ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJI_N@Z
 *     ?NotifyColorPropertyChanged@CPropertyChangeResource@@IEBAJIAEBU_D3DCOLORVALUE@@@Z
 *     ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DQuaternion@@@Z
 *     ?NotifyRequestIgnored@CInteractionTracker@@AEAAXH@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector4@@@Z
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?OnEdgyDetected@CManipulation@@QEAAXPEBUEdgyDetectedParams@@@Z
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 *     ?ReleaseHandleTableEntries@CResourceTable@@QEAA_NPEAVCComposition@@PEAVCChannelContext@@@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     ?SetState@CHolographicComposition@@UEAAJJ@Z
 *     ?SetState@CHolographicDisplay@@UEAAJJ@Z
 *     ?ShrinkQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?TransitionTrue@CAnimationTrigger@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationResource::GetChannelCallbackId(CNotificationResource *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 7);
  if ( result )
  {
    return *(unsigned int *)(result + 108);
  }
  return result;
}
