/*
 * XREFs of Feature_Servicing_PciBridgeCache__private_IsEnabledDeviceUsageNoInline @ 0x1400260D8
 * Callers:
 *     PciGetSaveRestoreData @ 0x14000CF6C (PciGetSaveRestoreData.c)
 * Callees:
 *     Feature_Servicing_PciBridgeCache__private_IsEnabledFallback @ 0x140026110 (Feature_Servicing_PciBridgeCache__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciBridgeCache__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciBridgeCache__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciBridgeCache__private_featureState & 1;
  else
    return Feature_Servicing_PciBridgeCache__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciBridgeCache__private_featureState,
             3LL);
}
