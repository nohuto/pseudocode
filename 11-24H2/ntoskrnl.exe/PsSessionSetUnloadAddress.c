/*
 * XREFs of PsSessionSetUnloadAddress
 * Callers:
 *     ExpInitializeSessionDriver
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PsSessionSetUnloadAddress(__int64 a1)
{
  __int64 v1; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 CycleTime; // rsi

  v1 = *(_QWORD *)(a1 + 104);
  CurrentThread = KeGetCurrentThread();
  if ( !v1 )
  {
    v1 = 1LL;
  }
  CycleTime = CurrentThread->ApcState.Process[1].CycleTime;
  PspLockProcessListExclusive((__int64)CurrentThread);
  if ( !*(_QWORD *)(CycleTime + 120) )
  {
    *(_QWORD *)(CycleTime + 120) = v1;
  }
  return PspUnlockProcessListExclusive((__int64)CurrentThread);
}
