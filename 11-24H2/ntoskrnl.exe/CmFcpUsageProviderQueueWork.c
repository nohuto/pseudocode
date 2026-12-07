/*
 * XREFs of CmFcpUsageProviderQueueWork
 * Callers:
 *     CmFcpManagerProcessUsageDataProviders
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall CmFcpUsageProviderQueueWork(__int64 a1)
{
  if ( (_InterlockedExchange((volatile __int32 *)(a1 + 56), 3) & 1) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 16), *(WORK_QUEUE_TYPE *)(a1 + 60));
  }
}
