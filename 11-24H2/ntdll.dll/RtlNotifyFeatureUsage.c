/*
 * XREFs of RtlNotifyFeatureUsage
 * Callers:
 *     RtlpFtSendUsageNotification
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlpFcSendFeatureUsageNotifications
 */

NTSTATUS RtlNotifyFeatureUsage(PRTL_FEATURE_USAGE_REPORT FeatureUsageReport)
{
  int v2; // eax
  __int64 v3; // rdi
  NTSTATUS v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( byte_1801D7928 )
  {
    return STATUS_SHUTDOWN_IN_PROGRESS;
  }
  v2 = RtlpFcReferenceFeatureConfigurationBuffers((__int64)FeatureUsageReport, 1, &v7, &v6);
  v3 = v6;
  v4 = v2;
  if ( v2 >= 0 )
  {
    v4 = RtlpFcSendFeatureUsageNotifications(
           (__int64)FeatureUsageReport,
           *(unsigned int **)(v6 + 56),
           *(_QWORD *)(v6 + 64));
  }
  if ( v3 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801D8CA8, v3);
  }
  return v4;
}
