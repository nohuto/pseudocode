/*
 * XREFs of RtlpFcBufferManagerDereferenceBuffers
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerStartRuntimePhase
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerDrainUsageNotifications
 *     RtlQueryAllFeatureConfigurations
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlpFcLeaveRegion
 *     RtlReleaseSwapReference
 */

void __fastcall RtlpFcBufferManagerDereferenceBuffers(volatile signed __int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // rdx

  v2 = (__int64)((unsigned __int128)((a2 - (__int64)a1 - 24) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 4;
  RtlReleaseSwapReference(a1, (v2 >> 63) + v2);
  RtlpFcLeaveRegion();
}
