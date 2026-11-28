/*
 * XREFs of Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback @ 0x140028730
 * Callers:
 *     Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline @ 0x1400286F8 (Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140020C70 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_PciPldrReenumeration__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_PciPldrReenumeration__private_descriptor);
}
