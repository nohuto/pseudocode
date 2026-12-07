/*
 * XREFs of PsTerminateMinimalProcess
 * Callers:
 *     NtTerminateProcess
 *     PsCreateMinimalProcess
 *     PspTeardownPartition
 *     SmTerminateStoreProcess
 *     VmTerminateMemoryProcess
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspExitLastThread
 *     PspLockProcessExclusive
 *     PspRundownSingleProcess
 *     PspUnlockProcessExclusive
 */

char __fastcall PsTerminateMinimalProcess(PRKPROCESS PROCESS, int a2)
{
  unsigned int v4; // edi
  struct _KTHREAD *CurrentThread; // rsi
  signed __int32 v6; // r14d
  char v7; // bp
  char result; // al
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v4 = 8;
  CurrentThread = KeGetCurrentThread();
  PspLockProcessExclusive((__int64)PROCESS, (__int64)CurrentThread);
  if ( !LODWORD(PROCESS[1].CpuPartitionList.Blink) )
  {
    v4 = 33554440;
    if ( HIDWORD(PROCESS[2].AvailableCpuState) == 259 )
    {
      HIDWORD(PROCESS[2].AvailableCpuState) = a2;
    }
  }
  _m_prefetchw((char *)&PROCESS[1].DirectoryTableBase + 4);
  v6 = _InterlockedOr((volatile signed __int32 *)&PROCESS[1].DirectoryTableBase + 1, v4);
  _m_prefetchw((char *)&PROCESS[4].IdealProcessorAssignmentBlock + 4);
  v7 = _InterlockedOr((volatile signed __int32 *)&PROCESS[4].IdealProcessorAssignmentBlock + 1, 2u);
  result = PspUnlockProcessExclusive((__int64)PROCESS, (__int64)CurrentThread);
  if ( (v6 & 0x2000000) == 0 && (v4 & 0x2000000) != 0 )
  {
    if ( (v7 & 1) != 0 )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      PspExitLastThread(0, 0, (ULONG_PTR)PROCESS, 0LL, -1073741749);
      PspExitLastThread(1, 0, (ULONG_PTR)PROCESS, 0LL, -1073741749);
      PspExitLastThread(2, 0, (ULONG_PTR)PROCESS, 0LL, 0);
      PspExitLastThread(3, 0, (ULONG_PTR)PROCESS, 0LL, 0);
      return KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    else
    {
      return PspRundownSingleProcess((char *)PROCESS, 1);
    }
  }
  return result;
}
