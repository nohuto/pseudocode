/*
 * XREFs of Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledDeviceUsageNoInline @ 0x140024E6C
 * Callers:
 *     PciBus_SendCancelWW @ 0x140025890 (PciBus_SendCancelWW.c)
 * Callees:
 *     Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledFallback @ 0x140024EA4 (Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciWaitWakePowerReference__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciWaitWakePowerReference__private_featureState & 1;
  else
    return Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciWaitWakePowerReference__private_featureState,
             3LL);
}
