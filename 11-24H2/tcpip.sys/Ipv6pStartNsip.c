/*
 * XREFs of Ipv6pStartNsip
 * Callers:
 *     <none>
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppStartNsip
 */

NTSTATUS __fastcall Ipv6pStartNsip(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 19520) + 8LL) + 3448LL) |= 2u;
  }
  return IppStartNsip(a1);
}
