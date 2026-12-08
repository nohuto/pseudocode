/*
 * XREFs of KiRequestSchedulerApcThread
 * Callers:
 *     KiSlistRollbackDpc
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiInsertQueueApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSignalThreadForApc
 */

void __fastcall KiRequestSchedulerApcThread(struct _KTHREAD *a1)
{
  $E25170D0094B6FD5FF84F6EC6CBCA4B2 *v2; // rsi
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v2 = &a1->648;
  KiAcquireThreadLockRaiseToDpc(a1, &v5);
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = v5;
  if ( (a1->MiscFlags & 0x4000) != 0 && !v2->SchedulerApc.Inserted )
  {
    v2->SchedulerApc.Inserted = 1;
    KiInsertQueueApc((__int64)v2);
    KiSignalThreadForApc(CurrentPrcb, (__int64)v2, v4, 0);
  }
  a1->ThreadLock = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
}
