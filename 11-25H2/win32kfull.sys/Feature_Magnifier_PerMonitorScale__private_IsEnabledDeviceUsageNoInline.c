/*
 * XREFs of Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     _anonymous_namespace_::FeedbackHasOutputTransform
 *     _SetMagnificationInputTransform
 *     ApplyMagInputTransform
 *     DwmAsyncMagnSetDesktopMonitorTransform
 *     EditionMagnificationMousePosition
 *     FreeDesktop
 *     MagApplyInputTransformsForPoint
 *     MagContextThreadCallout
 *     MagGetInputScaleForPoint
 *     MagGetLensContextInformation
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpDecomposeDesktop
 *     MagpMergeDesktopRenderEntry
 *     MagpResetDesktopMonitorRenderTransforms
 *     MagpSetInputTransformList
 *     MagSetLensContextInformation
 *     NtUserMagGetContextInformation
 *     NtUserMagSetContextInformation
 *     TransformForInputMagnification
 *     xxxSetThreadDesktop
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledFallback
 */

__int64 Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Magnifier_PerMonitorScale__private_featureState & 0x10) != 0 )
  {
    return Feature_Magnifier_PerMonitorScale__private_featureState & 1;
  }
  else
  {
    return Feature_Magnifier_PerMonitorScale__private_IsEnabledFallback(
             (unsigned int)Feature_Magnifier_PerMonitorScale__private_featureState,
             3);
  }
}
