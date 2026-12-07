/*
 * XREFs of RtlArmFeatureUsageProviderFlushNotification
 * Callers:
 *     CmFcInitSystem1
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 */

void __fastcall RtlArmFeatureUsageProviderFlushNotification(__int64 a1, char a2)
{
  _m_prefetchw((const void *)(a1 + 100));
  CmFcpManagerArmFeatureUsageProviderFlushNotification(
    a1,
    a2,
    (_InterlockedOr((volatile signed __int32 *)(a1 + 100), 1u) & 1) == 0);
}
