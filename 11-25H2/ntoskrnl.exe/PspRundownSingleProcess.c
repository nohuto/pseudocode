/*
 * XREFs of PspRundownSingleProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspAllocateProcess
 *     PspCreateProcess
 *     PspExitLastThread
 *     PspProcessRundownWorker
 *     PspProcessRundownWorkerSingle
 *     PspTerminateAllThreads
 *     PspTerminateProcess
 *     PsTerminateMinimalProcess
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     ExSweepHandleTable
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeRundownSecureProcess
 *     KeSetProcess
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmCleanProcessAddressSpace
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObKillProcess
 *     ObReferenceProcessHandleTable
 *     PspClearProcessThreadCidRefs
 *     PspLockProcessExclusive
 *     PspNotifyEmptyJobsInJobChain
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     PspUnlockProcessExclusive
 *     PspUserApcKernelRoutine
 *     RtlInterlockedSetClearBits
 */

bool __fastcall PspRundownSingleProcess(char *SystemArgument1, bool a2)
{
  bool v2; // r14
  struct _KTHREAD *CurrentThread; // r15
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rdx
  ULONG_PTR v20; // r11
  unsigned __int64 v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rbp
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-68h] BYREF

  v2 = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    goto LABEL_2;
  }
  PspLockProcessExclusive((__int64)SystemArgument1, (__int64)CurrentThread);
  if ( !*((_DWORD *)SystemArgument1 + 224) )
  {
    _m_prefetchw(SystemArgument1 + 500);
    v2 = (_InterlockedOr((volatile signed __int32 *)SystemArgument1 + 125, 0x2000008u) & 0x2000000) == 0;
  }
  PspUnlockProcessExclusive((__int64)SystemArgument1, (__int64)CurrentThread);
  if ( v2 )
  {
LABEL_2:
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)SystemArgument1 + 61);
    _InterlockedExchange64((volatile __int64 *)SystemArgument1 + 61, 1LL);
    if ( *((_QWORD *)SystemArgument1 + 84) && (*((_DWORD *)SystemArgument1 + 124) & 1) == 0 )
    {
      RtlInterlockedSetClearBits((volatile signed __int32 *)SystemArgument1 + 124, 8, 32);
      PspSendProcessNotificationToJobChain((__int64)SystemArgument1, v20, *((void **)SystemArgument1 + 58));
    }
    if ( *((_QWORD *)SystemArgument1 + 46) )
    {
      KeRundownSecureProcess((__int64)SystemArgument1);
    }
    if ( (*((_DWORD *)SystemArgument1 + 125) & 0x40000) != 0 )
    {
      KeStackAttachProcess((PRKPROCESS)SystemArgument1, &ApcState);
      if ( *((_QWORD *)SystemArgument1 + 96) )
      {
        ObKillProcess((_KPROCESS *)SystemArgument1);
      }
      MmCleanProcessAddressSpace((ULONG_PTR)SystemArgument1);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( *((_QWORD *)SystemArgument1 + 201) )
    {
      --CurrentThread->KernelApcDisable;
      v22 = KeAbPreAcquire((__int64)(SystemArgument1 + 1624), 0LL, 0LL);
      v23 = v22;
      if ( _interlockedbittestandset64((volatile signed __int32 *)SystemArgument1 + 406, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)SystemArgument1 + 203,
          (char *)v22,
          (__int64)(SystemArgument1 + 1624));
      }
      if ( v23 )
      {
        *((_BYTE *)v23 + 10) = 1;
      }
      ExFreePoolWithTag(*(PVOID *)(*((_QWORD *)SystemArgument1 + 201) + 8LL), 0);
      ExFreePoolWithTag(*((PVOID *)SystemArgument1 + 201), 0);
      *((_QWORD *)SystemArgument1 + 201) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SystemArgument1 + 203, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)SystemArgument1 + 203);
      }
      KeAbPostRelease((ULONG_PTR)(SystemArgument1 + 1624));
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
    v5 = (_QWORD *)*((_QWORD *)SystemArgument1 + 240);
    if ( v5 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v6 = (_QWORD *)*v5;
          if ( !*v5 )
          {
            break;
          }
          v7 = v5;
LABEL_16:
          v5 = v6;
          *v7 = 0LL;
        }
        v7 = v5 + 1;
        v6 = (_QWORD *)v5[1];
        if ( v6 )
        {
          goto LABEL_16;
        }
        v8 = v5[2];
        PspUserApcKernelRoutine(v5);
        v9 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v9 )
        {
          break;
        }
        v5 = (_QWORD *)v9;
      }
    }
    *((_QWORD *)SystemArgument1 + 240) = 0LL;
    v10 = (_QWORD *)*((_QWORD *)SystemArgument1 + 242);
    if ( !v10 )
    {
LABEL_24:
      *((_QWORD *)SystemArgument1 + 242) = 0LL;
      v15 = (void *)*((_QWORD *)SystemArgument1 + 53);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
        *((_QWORD *)SystemArgument1 + 53) = 0LL;
      }
      if ( *((_QWORD *)SystemArgument1 + 246) )
      {
        ExFreePoolWithTag(*((PVOID *)SystemArgument1 + 246), 0);
        *((_QWORD *)SystemArgument1 + 246) = 0LL;
      }
      v16 = (void *)*((_QWORD *)SystemArgument1 + 85);
      if ( v16 )
      {
        *((_QWORD *)SystemArgument1 + 85) = 0LL;
        ObfDereferenceObject(v16);
      }
      v17 = (void *)*((_QWORD *)SystemArgument1 + 102);
      if ( v17 )
      {
        ObfDereferenceObjectWithTag(v17, 'rCsP');
        *((_QWORD *)SystemArgument1 + 102) = 0LL;
      }
      if ( (*((_DWORD *)SystemArgument1 + 125) & 0x40000) != 0 )
      {
        KeSetProcess((volatile signed __int32 *)SystemArgument1);
      }
      if ( *((_QWORD *)SystemArgument1 + 84) )
      {
        PspRemoveProcessFromJobChain((PEPROCESS)SystemArgument1, 0LL, 4, 0);
        PspNotifyEmptyJobsInJobChain((__int64)SystemArgument1);
      }
      v18 = *((_QWORD *)SystemArgument1 + 58);
      if ( v18 )
      {
        PspClearProcessThreadCidRefs((__int64)CurrentThread, v18, (ULONG_PTR)SystemArgument1);
      }
      return v2;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = (_QWORD *)*v10;
        if ( !*v10 )
        {
          break;
        }
        v12 = v10;
LABEL_23:
        v10 = v11;
        *v12 = 0LL;
      }
      v12 = v10 + 1;
      v11 = (_QWORD *)v10[1];
      if ( v11 )
      {
        goto LABEL_23;
      }
      v13 = v10[2];
      PspUserApcKernelRoutine(v10);
      v14 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v14 )
      {
        goto LABEL_24;
      }
      v10 = (_QWORD *)v14;
    }
  }
  v21 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)SystemArgument1);
  if ( v21 )
  {
    ExSweepHandleTable((_KPROCESS *)SystemArgument1, v21, 1u);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)SystemArgument1 + 61);
  }
  return v2;
}
