/*
 * XREFs of ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 * Callers:
 *     ?BeginCompile@CEffectCompilationService@@QEAAJPEAVCCompiledEffectTemplate@@PEAUIEffectDescription@Composition@UI@Windows@@PEAPEAVCEffectCompilationTask@@@Z
 *     ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@_N@Z
 *     ?NotifyColorPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBU_D3DCOLORVALUE@@@Z
 *     ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DQuaternion@@@Z
 *     ?NotifyRequestIgnored@CInteractionTracker2@@AEAAXH@Z
 *     ?NotifyRequestIgnored@CInteractionTracker@@AEAAXH@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector4@@@Z
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?OnEdgyDetected@CManipulation@@QEAAXPEBUEdgyDetectedParams@@@Z
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 *     ?SendPendingCallbacks@CInteractionTracker2@@AEAAXXZ
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker2@@AEAAX_N@Z
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@M_N@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     ?ShrinkQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?StoreValueToCache@CExpression@@AEBAJPEBUExpressionReferenceInfoWithCache@@PEBVCExpressionValue@@@Z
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
    return *(unsigned int *)(result + 116);
  }
  return result;
}
