/*
 * XREFs of NtfsTelemetryFeatureUsage @ 0x1400321A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     Feature_NTFS_TelemetryUsageForCompat__private_IsEnabledDeviceUsageNoInline @ 0x1400321D4 (Feature_NTFS_TelemetryUsageForCompat__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsTelemetryFeatureUsageEx @ 0x14003220C (NtfsTelemetryFeatureUsageEx.c)
 */

__int64 __fastcall NtfsTelemetryFeatureUsage(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  result = Feature_NTFS_TelemetryUsageForCompat__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
    return NtfsTelemetryFeatureUsageEx(a1, a2);
  return result;
}
