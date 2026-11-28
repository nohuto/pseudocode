/*
 * XREFs of Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline @ 0x140023224
 * Callers:
 *     PciBridgeAddRequirements @ 0x14005238C (PciBridgeAddRequirements.c)
 *     PciPreScanAddBridgeWindowRequirement @ 0x140063474 (PciPreScanAddBridgeWindowRequirement.c)
 * Callees:
 *     Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback @ 0x14002325C (Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciBridgeWindowAlignment__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciBridgeWindowAlignment__private_featureState & 1;
  else
    return Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciBridgeWindowAlignment__private_featureState,
             3LL);
}
