/*
 * XREFs of PspDetachSession
 * Callers:
 *     PsDetachSession
 *     PspAllocateProcess
 * Callees:
 *     KeSignalGate
 *     KiUnstackDetachProcess
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 *     PsQuitNextSession
 */

LONG_PTR __fastcall PspDetachSession(_QWORD *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v4; // rbx
  int v6; // eax
  int v7; // r8d

  CurrentThread = KeGetCurrentThread();
  v4 = a1[93];
  PspLockProcessListExclusive((__int64)CurrentThread);
  v6 = *(_DWORD *)(v4 + 4);
  v7 = *(_DWORD *)(v4 + 52) - 1;
  *(_DWORD *)(v4 + 52) = v7;
  if ( (v6 & 2) == 0 || v7 )
  {
    v4 = 0LL;
  }
  PspUnlockProcessListExclusive((__int64)CurrentThread);
  KiUnstackDetachProcess(a2, 0);
  if ( v4 )
  {
    KeSignalGate((volatile signed __int32 *)(v4 + 56));
  }
  return PsQuitNextSession(a1);
}
