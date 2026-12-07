/*
 * XREFs of PsMultiResumeThread
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     DbgkpWakeTarget
 *     DbgkUserReportWorkRoutine
 *     NtChangeThreadState
 *     NtResumeThread
 *     PspDeleteThreadStateChange
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     PsResumeThread
 * Callees:
 *     EtwTiLogSuspendResumeThread
 *     KeResumeThread
 */

__int64 __fastcall PsMultiResumeThread(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v6; // eax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rax

  v6 = KeResumeThread(a1, a3);
  CurrentThread = KeGetCurrentThread();
  v8 = v6;
  if ( v6 && v6 <= a3 )
  {
    v9 = *(_QWORD *)(a1 + 544);
    if ( (*(_DWORD *)(v9 + 1532) & 0x8000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v9 + 1532), 0x8000u);
    }
    if ( (*(_DWORD *)(v9 + 1532) & 0x100000) != 0 )
    {
      EtwTiLogSuspendResumeThread(0, (__int64)CurrentThread, a1, 0);
    }
  }
  if ( a2 )
  {
    *a2 = v8;
  }
  return 0LL;
}
