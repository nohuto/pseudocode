/*
 * XREFs of Ipv6pStartNsip @ 0x140194BE0
 * Callers:
 *     <none>
 * Callees:
 *     IppStartNsip @ 0x1401760E0 (IppStartNsip.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194978 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 */

NTSTATUS __fastcall Ipv6pStartNsip(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 19520) + 8LL) + 3448LL) |= 2u;
  return IppStartNsip(a1);
}
