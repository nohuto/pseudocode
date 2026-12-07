/*
 * XREFs of RtlpFcBufferManagerDereferenceBuffers
 * Callers:
 *     RtlNotifyFeatureUsage
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlpFcUpdateLocalConfiguration
 *     RtlQueryAllFeatureConfigurations
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 *     RtlQueryFeatureConfiguration
 *     RtlQueryFeatureUsageNotificationSubscriptions
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlReleaseSwapReference
 */

void __fastcall RtlpFcBufferManagerDereferenceBuffers(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // rdx

  v2 = (__int64)((unsigned __int128)((a2 - (__int64)a1 - 24) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 4;
  RtlReleaseSwapReference(a1, (v2 >> 63) + v2);
}
