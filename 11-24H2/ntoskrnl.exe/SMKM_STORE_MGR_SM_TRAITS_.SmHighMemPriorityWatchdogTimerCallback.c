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

  v2 = a2 + 1960;
  if ( (int)guard_dispatch_icall_no_overrides(a2) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 24), v2, 0LL) )
    {
      guard_dispatch_icall_no_overrides(a2);
    }
    else
    {
      SmQueueExWorkItem((_WORK_QUEUE_ITEM *)v2, NormalWorkQueue, 0LL);
    }
  }
}
