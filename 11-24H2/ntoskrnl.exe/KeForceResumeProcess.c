/*
 * XREFs of KeForceResumeProcess
 * Callers:
 *     MiReAcquireCommitFailWorker
 *     PsFreezeProcess
 *     PspExitLastThread
 *     PspTerminateProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockExclusive
 *     KiThawSingleThread
 */

__int64 __fastcall KeForceResumeProcess(__int64 a1)
{
  _QWORD **v2; // rsi
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbp
  LONG *v5; // r14
  __int64 v6; // rdx
  __int64 result; // rax
  _QWORD *i; // rbx

  v2 = (_QWORD **)(a1 + 48);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = (LONG *)(a1 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( *(_DWORD *)(a1 + 336) + ((*(_DWORD *)(a1 + 136) >> 3) & 1) )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 136), 3u);
    *(_DWORD *)(a1 + 336) = 0;
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
    {
      KiThawSingleThread((__int64)CurrentPrcb, (__int64)(i - 95), 1, 1);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    KiExitDispatcher(CurrentPrcb, 0, 1, 0, CurrentIrql);
  }
  else
  {
    LOBYTE(v6) = CurrentIrql;
    return KiReleaseProcessLockExclusive((struct _KPROCESS *)a1, v6);
  }
  return result;
}
