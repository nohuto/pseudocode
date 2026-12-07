/*
 * XREFs of PsSuspendThread
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     DbgkQueueUserExceptionReport
 *     NtChangeThreadState
 *     NtSuspendThread
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     PsSuspendProcess
 * Callees:
 *     EtwTiLogSuspendResumeThread
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     KeSuspendThreadOld
 *     KiLeaveCriticalRegionUnsafe
 *     PspSuspendThread
 */

__int64 __fastcall PsSuspendThread(__int64 a1, _DWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-38h]

  if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
  {
    return PspSuspendThread(a1, 0, 0LL, a2);
  }
  v7 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1416)) )
  {
    if ( (*(_DWORD *)(a1 + 1440) & 1) != 0 )
    {
      v6 = -1073741749;
    }
    else
    {
      v7 = KeSuspendThreadOld(a1);
      v6 = 0;
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1416));
  }
  else
  {
    v6 = -1073741749;
  }
  if ( a2 )
  {
    *a2 = v7;
    if ( !v7 && (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 1532LL) & 0x100000) != 0 )
    {
      EtwTiLogSuspendResumeThread(v6, (__int64)CurrentThread, a1, 1);
    }
  }
  KiLeaveCriticalRegionUnsafe(CurrentThread);
  return v6;
}
