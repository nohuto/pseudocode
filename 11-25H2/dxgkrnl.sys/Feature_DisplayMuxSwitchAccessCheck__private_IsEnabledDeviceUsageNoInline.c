/*
 * XREFs of Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     NtDxgkDisplayMuxSwitchPrepare
 * Callees:
 *     Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledFallback
 */

__int64 Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayMuxSwitchAccessCheck__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayMuxSwitchAccessCheck__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayMuxSwitchAccessCheck__private_featureState,
             3);
  }
}
