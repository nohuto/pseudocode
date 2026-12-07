/*
 * XREFs of PsThawMultiProcess
 * Callers:
 *     DbgkForwardException
 *     DbgkpResumeProcess
 *     NtChangeProcessState
 *     PspChangeProcessExecutionState
 *     PspDeleteProcessStateChange
 *     PsThawProcess
 * Callees:
 *     EtwTiLogSuspendResumeProcess
 *     EtwTraceFreezeThawProcess
 *     KeThawMultiProcess
 *     PspLockProcessExclusive
 *     PspPostFreezeOperationWorkEnqueue
 *     PspUnlockProcessExclusive
 *     PspWow64GetSharedInformation
 *     PsWow64GetProcessNtdllType
 *     VslUpdateFreezeTimeBias
 */

void __fastcall PsThawMultiProcess(_QWORD *SiloContext, char a2, unsigned int a3)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v7; // rdi
  int ProcessNtdllType; // eax
  _QWORD **SharedInformation; // rax
  int v10; // edi

  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    v7 = 0LL;
    PspLockProcessExclusive((__int64)SiloContext, (__int64)CurrentThread);
    if ( SiloContext[198] )
    {
      v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - SiloContext[198];
      SiloContext[198] = 0LL;
      SiloContext[210] += v7;
    }
    PspUnlockProcessExclusive((__int64)SiloContext, (__int64)CurrentThread);
    if ( (SiloContext[46] & 1) != 0 )
    {
      VslUpdateFreezeTimeBias((__int64)SiloContext, v7);
    }
    else
    {
      *(_QWORD *)qword_140FC84D0 += v7;
      ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)SiloContext);
      if ( ProcessNtdllType )
      {
        SharedInformation = (_QWORD **)PspWow64GetSharedInformation(ProcessNtdllType);
        *SharedInformation[8] += v7;
      }
    }
  }
  v10 = KeThawMultiProcess((__int64)SiloContext, a2, a3);
  if ( v10 == a3 && (*((_DWORD *)SiloContext + 383) & 0x80000) != 0 )
  {
    EtwTiLogSuspendResumeProcess(0, (__int64)CurrentThread, (__int64)SiloContext, 3);
  }
  if ( a2 )
  {
    if ( (unsigned __int8)Win32kAsyncProcessFreezeThawSupportIsActive() && (*((_DWORD *)SiloContext + 125) & 8) == 0 )
    {
      PspPostFreezeOperationWorkEnqueue((char *)SiloContext);
    }
    if ( (BYTE8(PerfGlobalGroupMask) & 2) != 0 )
    {
      if ( v10 )
      {
        EtwTraceFreezeThawProcess((__int64)SiloContext, 0);
      }
    }
  }
}
