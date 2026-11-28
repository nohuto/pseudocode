/*
 * XREFs of Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline @ 0x1400286F8
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback @ 0x140028730 (Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciPldrReenumeration__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciPldrReenumeration__private_featureState & 1;
  else
    return Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciPldrReenumeration__private_featureState,
             3LL);
}
