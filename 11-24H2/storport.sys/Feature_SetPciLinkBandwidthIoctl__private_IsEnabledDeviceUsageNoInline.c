/*
 * XREFs of Feature_SetPciLinkBandwidthIoctl__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     Feature_SetPciLinkBandwidthIoctl__private_IsEnabledFallback
 */

__int64 Feature_SetPciLinkBandwidthIoctl__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SetPciLinkBandwidthIoctl__private_featureState & 0x10) != 0 )
  {
    return Feature_SetPciLinkBandwidthIoctl__private_featureState & 1;
  }
  else
  {
    return Feature_SetPciLinkBandwidthIoctl__private_IsEnabledFallback(
             (unsigned int)Feature_SetPciLinkBandwidthIoctl__private_featureState,
             3);
  }
}
