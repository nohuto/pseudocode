/*
 * XREFs of Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline @ 0x140023144
 * Callers:
 *     ExpressLinkEnableL0sL1State @ 0x14001E440 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x14001E718 (ExpressLinkEnableL0sState.c)
 * Callees:
 *     Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledFallback @ 0x14002317C (Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciFixAspmEnableOrder__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciFixAspmEnableOrder__private_featureState & 1;
  else
    return Feature_Servicing_PciFixAspmEnableOrder__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciFixAspmEnableOrder__private_featureState,
             3LL);
}
