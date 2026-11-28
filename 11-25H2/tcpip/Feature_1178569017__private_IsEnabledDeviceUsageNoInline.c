/*
 * XREFs of Feature_1178569017__private_IsEnabledDeviceUsageNoInline @ 0x14018BE50
 * Callers:
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C150 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 * Callees:
 *     Feature_1178569017__private_IsEnabledFallback @ 0x14018BE88 (Feature_1178569017__private_IsEnabledFallback.c)
 */

__int64 Feature_1178569017__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1178569017__private_featureState & 0x10) != 0 )
    return Feature_1178569017__private_featureState & 1;
  else
    return Feature_1178569017__private_IsEnabledFallback((unsigned int)Feature_1178569017__private_featureState, 3LL);
}
