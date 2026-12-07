/*
 * XREFs of CmFcpManagerArmFeatureUsageProviderFlushNotification
 * Callers:
 *     CmFcManagerRecordFeatureUsage
 *     RtlArmFeatureUsageProviderFlushNotification
 *     wil_details_RecordFeatureUsageReporting
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 *     KeInsertQueueDpc
 *     ObGetCurrentIrql
 */

void __fastcall CmFcpManagerArmFeatureUsageProviderFlushNotification(__int64 a1, char a2, unsigned int a3)
{
  char v4; // al
  char v5; // bl
  unsigned __int8 CurrentIrql; // al

  if ( (a2 & 1) != 0 )
  {
    CurrentIrql = ObGetCurrentIrql();
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql < 0xFu )
      {
        a3 |= 4u;
      }
    }
    else
    {
      a3 |= 2u;
    }
  }
  if ( a3 )
  {
    _m_prefetchw(&dword_140EF7C60);
    v4 = _InterlockedOr(&dword_140EF7C60, a3);
    v5 = ~v4 & a3;
    if ( (v5 & 2) != 0 )
    {
      CmFcpManagerArmFeatureUsageProviderFlushTimer((__int64)&CmFcSystemManager);
    }
    else if ( (v5 & 4) != 0 && (v4 & 2) == 0 )
    {
      KeInsertQueueDpc(&stru_140EF7B10, 0LL, 0LL);
    }
  }
}
