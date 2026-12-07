/*
 * XREFs of NtfsTelemetryFeatureUsage
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     Feature_NTFS_TelemetryUsageForCompat__private_IsEnabledDeviceUsageNoInline
 *     NtfsTelemetryFeatureUsageEx
 */

char __fastcall NtfsTelemetryFeatureUsage(int a1, __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax

  IsEnabledDeviceUsageNoInline = Feature_NTFS_TelemetryUsageForCompat__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = NtfsTelemetryFeatureUsageEx(a1, a2);
  }
  return IsEnabledDeviceUsageNoInline;
}
