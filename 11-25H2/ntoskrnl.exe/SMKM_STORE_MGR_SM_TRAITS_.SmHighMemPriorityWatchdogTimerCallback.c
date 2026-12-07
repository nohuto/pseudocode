/*
 * XREFs of ?SmHighMemPriorityWatchdogTimerCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_KTIMER2@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SmQueueExWorkItem
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityWatchdogTimerCallback(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 + 1960;
  v4 = 0LL;
  if ( (int)guard_dispatch_icall_no_overrides(a2, &v4, 8LL) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 24), v2, 0LL) )
    {
      guard_dispatch_icall_no_overrides(a2, 0LL, 9LL);
    }
    else
    {
      SmQueueExWorkItem((_WORK_QUEUE_ITEM *)v2, NormalWorkQueue, v4);
    }
  }
}
