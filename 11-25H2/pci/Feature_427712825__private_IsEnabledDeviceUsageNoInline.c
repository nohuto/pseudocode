/*
 * XREFs of Feature_427712825__private_IsEnabledDeviceUsageNoInline @ 0x140025ACC
 * Callers:
 *     PciCfgGetCapabilityRegistersToCapture @ 0x140079670 (PciCfgGetCapabilityRegistersToCapture.c)
 * Callees:
 *     Feature_427712825__private_IsEnabledFallback @ 0x140025B04 (Feature_427712825__private_IsEnabledFallback.c)
 */

__int64 Feature_427712825__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_427712825__private_featureState & 0x10) != 0 )
    return Feature_427712825__private_featureState & 1;
  else
    return Feature_427712825__private_IsEnabledFallback((unsigned int)Feature_427712825__private_featureState, 3LL);
}
