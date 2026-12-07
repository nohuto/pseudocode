/*
 * XREFs of KeSuspendThreadOld
 * Callers:
 *     PspInsertThread
 *     PsSuspendThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSuspendEventLock
 *     KiSuspendThread
 *     RtlRaiseStatus
 */

__int64 __fastcall KeSuspendThreadOld(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v4; // ebp
  __int64 v6; // rdx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(a1 + 736));
  v4 = *(char *)(a1 + 644);
  if ( v4 == 127 )
  {
    KiReleaseSuspendEventLock(a1);
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    RtlRaiseStatus(STATUS_SUSPEND_COUNT_EXCEEDED);
  }
  ++*(_BYTE *)(a1 + 644);
  if ( !KiSuspendThread(a1, (__int64)CurrentPrcb, 0) )
  {
    --*(_BYTE *)(a1 + 644);
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 736), 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
  return v4;
}
