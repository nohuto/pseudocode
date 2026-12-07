/*
 * XREFs of PsSuspendProcess
 * Callers:
 *     NtSuspendProcess
 *     PspFreezeProcessWorker
 * Callees:
 *     EtwTiLogSuspendResumeProcess
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     PsGetNextProcessThread
 *     PsSuspendThread
 */

__int64 __fastcall PsSuspendProcess(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  _EX_RUNDOWN_REF *v2; // r14
  unsigned int v4; // ebx
  _QWORD *NextProcessThread; // rax
  _QWORD *v7; // rdi

  CurrentThread = KeGetCurrentThread();
  v2 = (_EX_RUNDOWN_REF *)(a1 + 488);
  --CurrentThread->KernelApcDisable;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488)) == 1 )
  {
    NextProcessThread = PsGetNextProcessThread(a1, 0LL);
    v4 = 0;
    while ( 1 )
    {
      v7 = NextProcessThread;
      if ( !NextProcessThread )
      {
        break;
      }
      if ( (*((_DWORD *)NextProcessThread + 29) & 0x200000) == 0 )
      {
        PsSuspendThread((__int64)NextProcessThread, 0LL);
      }
      NextProcessThread = PsGetNextProcessThread(a1, v7);
    }
    ExReleaseRundownProtection_0(v2);
  }
  else
  {
    v4 = -1073741558;
  }
  if ( (*(_DWORD *)(a1 + 1532) & 0x80000) != 0 )
  {
    EtwTiLogSuspendResumeProcess(v4, (__int64)CurrentThread, a1, 0);
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v4;
}
