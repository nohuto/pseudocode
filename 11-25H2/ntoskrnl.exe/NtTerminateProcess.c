/*
 * XREFs of NtTerminateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeForceResumeThread
 *     KeLeaveCriticalRegionThread
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetProcessCreateTimeQuadPart
 *     PsGetProcessStartKey
 *     PspExitThread
 *     PspLockProcessExclusive
 *     PspLogAuditTerminateRemoteProcessEvent
 *     PspTerminateAllThreads
 *     PspTerminateProcess
 *     PspTerminateThreadByPointer
 *     PspUnlockProcessExclusive
 *     PsTerminateMinimalProcess
 */

NTSTATUS NtTerminateProcess(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  struct _KTHREAD *CurrentThread; // rsi
  int v3; // ebx
  __int64 Process; // rdi
  char PreviousMode; // r15
  NTSTATUS result; // eax
  struct _KPROCESS *v8; // r14
  int v9; // r13d
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  LONGLONG TimeQuadPart; // [rsp+90h] [rbp+18h]
  ULONGLONG ProcessStartKey; // [rsp+98h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  Object = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  if ( ProcessHandle )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               1,
               (__int64)PsProcessType,
               PreviousMode,
               'eTsP',
               &Object,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v8 = (struct _KPROCESS *)Object;
    if ( (*((_DWORD *)Object + 383) & 1) != 0 && !*((_QWORD *)Object + 200) )
    {
      if ( PreviousMode )
      {
        v3 = -1073741790;
      }
      else if ( Object == (PVOID)Process )
      {
        v3 = -1073741637;
      }
      else
      {
        PsTerminateMinimalProcess((PRKPROCESS)Object, ExitStatus);
      }
      ObfDereferenceObjectWithTag(v8, 'eTsP');
      return v3;
    }
    if ( !PreviousMode && (*(_BYTE *)(Process + 368) & 1) == 0 )
    {
      v3 = 1;
    }
    v9 = *((_DWORD *)Object + 116);
    ProcessStartKey = PsGetProcessStartKey((PEPROCESS)Object);
    TimeQuadPart = PsGetProcessCreateTimeQuadPart(v8);
    --CurrentThread->KernelApcDisable;
    v3 = PspTerminateProcess(&v8->Header.Lock, (ULONG_PTR)CurrentThread, ExitStatus, v3);
    ObfDereferenceObjectWithTag(v8, 'eTsP');
    if ( v8 == (struct _KPROCESS *)Process )
    {
      if ( PreviousMode == 1 || (*(_BYTE *)(Process + 368) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 1u);
        KeForceResumeThread((__int64)CurrentThread);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        PspExitThread(ExitStatus);
        JUMPOUT(0x140AF204CLL);
      }
    }
    else
    {
      PspLogAuditTerminateRemoteProcessEvent(v9, v3, ProcessStartKey, TimeQuadPart);
    }
  }
  else
  {
    if ( PreviousMode != 1 && (*(_BYTE *)(Process + 368) & 1) == 0 || (*(_DWORD *)(Process + 1532) & 1) != 0 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    PspLockProcessExclusive((__int64)CurrentThread->ApcState.Process, (__int64)CurrentThread);
    _m_prefetchw((const void *)(Process + 500));
    v10 = *(_DWORD *)(Process + 500);
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(Process + 500), v10 | 0x40000000, v10);
    }
    while ( v11 != v10 );
    if ( (v10 & 0x40000008) != 0 )
    {
      PspUnlockProcessExclusive(Process, (__int64)CurrentThread);
      PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, ExitStatus, 1);
      return 0;
    }
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x40u;
    if ( *(_DWORD *)(Process + 1364) == 259 )
    {
      *(_DWORD *)(Process + 1364) = ExitStatus;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 456), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(Process + 456));
    }
    KeAbPostRelease(Process + 456);
    v3 = PspTerminateAllThreads((PVOID)Process, (ULONG_PTR)CurrentThread, ExitStatus, 0);
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v3;
}
