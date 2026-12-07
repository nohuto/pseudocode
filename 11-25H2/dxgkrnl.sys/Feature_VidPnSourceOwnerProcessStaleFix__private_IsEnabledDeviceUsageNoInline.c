/*
 * XREFs of Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?RemoveEmulatedVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callees:
 *     Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledFallback
 */

__int64 Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_VidPnSourceOwnerProcessStaleFix__private_featureState & 0x10) != 0 )
  {
    return Feature_VidPnSourceOwnerProcessStaleFix__private_featureState & 1;
  }
  else
  {
    return Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledFallback(
             (unsigned int)Feature_VidPnSourceOwnerProcessStaleFix__private_featureState,
             3);
  }
}
