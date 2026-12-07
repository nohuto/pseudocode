/*
 * XREFs of PspInsertThread
 * Callers:
 *     NtCreateUserProcess
 *     PspCreatePicoThread
 *     PspCreateThread
 * Callees:
 *     EtwTraceProcess
 *     EtwTraceThread
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAddGroupAffinityEx
 *     KeEnableCoreIsolationMitigationPolicyThread
 *     KeForceResumeThread
 *     KeQueryMaximumGroupCount
 *     KeRaiseUserException
 *     KeReadyThread
 *     KeRequestTerminationThread
 *     KeStartThread
 *     KeSuspendThread
 *     KeSuspendThreadOld
 *     KeUninitThread
 *     memset_0
 *     MmDeleteTeb
 *     ObCloseHandle
 *     ObFastReferenceObjectLocked
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObReferenceObjectExWithTag
 *     PoEnergyContextStart
 *     PspAssignProcessToJobList
 *     PspCallProcessNotifyRoutines
 *     PspCallThreadNotifyRoutines
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspCheckForJobAffinityViolation
 *     PspCreateObjectHandle
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspLockProcessExclusive
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecheckThreadPasidMsrState
 *     PspUnlockProcessExclusive
 *     SeCreateAccessStateEx
 *     SeDeleteAccessState
 *     SeFinalizeTokenAgentId
 */

__int64 __fastcall PspInsertThread(
        char *Object,
        __int64 BugCheckParameter1,
        _QWORD *a3,
        _DWORD *a4,
        int a5,
        _BYTE *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        _OWORD *a11)
{
  unsigned int v13; // edi
  struct _KAFFINITY_EX *Pool2; // rbx
  char *v15; // rax
  USHORT MaximumGroupCount; // ax
  signed int SecureThread; // r12d
  USHORT v18; // ax
  __int64 v19; // r12
  _DWORD *v20; // rcx
  __int64 v21; // rdx
  int v22; // ecx
  signed __int8 v23; // cl
  __int64 *v24; // rax
  __int64 *v25; // rbx
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rdx
  volatile signed __int64 *v29; // rcx
  __int64 v30; // rdx
  void *v31; // rbx
  signed int ObjectHandle; // eax
  __int64 v33; // rdx
  KPROCESSOR_MODE v34; // dl
  __int64 v35; // rdx
  int v37[2]; // [rsp+48h] [rbp-A0h]
  char v38; // [rsp+48h] [rbp-A0h]
  int v39; // [rsp+48h] [rbp-A0h]
  struct _KAFFINITY_EX *P; // [rsp+50h] [rbp-98h]
  int *v41; // [rsp+58h] [rbp-90h]
  char *v42; // [rsp+60h] [rbp-88h]
  unsigned __int64 *v43; // [rsp+68h] [rbp-80h]
  unsigned __int64 v44; // [rsp+70h] [rbp-78h]
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-70h]
  _KPROCESS *Process; // [rsp+80h] [rbp-68h]

  v13 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v44 = *((_QWORD *)Object + 30);
  v41 = 0LL;
  Pool2 = 0LL;
  P = 0LL;
  *(_QWORD *)v37 = 0LL;
  if ( (*a4 & 0x20) == 0 )
  {
    v15 = (char *)KeAbPreAcquire(BugCheckParameter1 + 456, 0LL, 0LL);
    v42 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 456), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter1 + 456), v15, BugCheckParameter1 + 456);
      v15 = v42;
    }
    if ( v15 )
    {
      v15[10] = 1;
    }
  }
  if ( !a7 )
  {
    v43 = 0LL;
    goto LABEL_14;
  }
  v43 = *(unsigned __int64 **)(a7 + 32);
  if ( (*(_DWORD *)(a7 + 8) & 0x1000LL) == 0 )
  {
LABEL_12:
    v41 = (int *)((a7 + 20) & -(__int64)((*(_DWORD *)(a7 + 8) & 0x4000) != 0LL));
LABEL_14:
    v19 = *(_QWORD *)(BugCheckParameter1 + 672);
    *(_QWORD *)v37 = v19;
    if ( v19 )
    {
      if ( (*((_DWORD *)Object + 29) & 0x400) == 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v19 + 56), 1u);
        v13 = 1;
        if ( Pool2 )
        {
          if ( (int)PspCheckForJobAffinityViolation(v19, &Pool2->Count) < 0 )
          {
            v13 = 5;
          }
        }
      }
    }
    if ( v13 < 4 && (*(_DWORD *)(BugCheckParameter1 + 500) & 0x4000008) == 0x4000000 )
    {
      if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x40000000) == 0 || (*((_DWORD *)Object + 29) & 0x400) != 0 )
      {
        v20 = a4;
LABEL_26:
        SecureThread = 0;
LABEL_29:
        if ( SecureThread < 0 )
        {
          goto LABEL_34;
        }
        if ( (*(_BYTE *)(BugCheckParameter1 + 368) & 1) != 0 && (*v20 & 0x400) != 0 )
        {
          SecureThread = PspCreateSecureThread((__int64)Object, a8);
        }
        if ( SecureThread < 0 )
        {
          goto LABEL_34;
        }
        KeStartThread((__int64)Object, Pool2, v41);
        if ( (v13 & 1) != 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v37 + 56LL));
          v13 &= ~1u;
        }
        if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x40000000) != 0 && (*a4 & 2) != 0 )
        {
          *((_DWORD *)Object + 361) |= 0x40u;
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        v22 = *((_DWORD *)Object + 360) ^ ((unsigned __int16)*((_DWORD *)Object + 360) ^ (*(_DWORD *)(BugCheckParameter1 + 500) >> 18)) & 0xE00;
        *((_DWORD *)Object + 360) = v22;
        *((_DWORD *)Object + 360) = v22 ^ (*(_DWORD *)(BugCheckParameter1 + 496) ^ v22) & 0x7000;
        if ( ++*(_DWORD *)(BugCheckParameter1 + 896) > *(_DWORD *)(BugCheckParameter1 + 1496) )
        {
          *(_DWORD *)(BugCheckParameter1 + 1496) = *(_DWORD *)(BugCheckParameter1 + 896);
        }
        v23 = _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 2012), 0);
        if ( *(_DWORD *)(BugCheckParameter1 + 896) != 1 || v23 )
        {
          if ( *(_DWORD *)(BugCheckParameter1 + 896) == 2 && (*(_DWORD *)(BugCheckParameter1 + 496) & 0x8000) == 0 )
          {
            _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 496), 0xFu);
          }
        }
        else
        {
          v13 |= 2u;
        }
        v24 = KeAbPreAcquire(BugCheckParameter1 + 1504, 0LL, 0LL);
        v25 = v24;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 1504), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)(BugCheckParameter1 + 1504),
            (char *)v24,
            BugCheckParameter1 + 1504);
        }
        if ( v25 )
        {
          *((_BYTE *)v25 + 10) = 1;
        }
        v26 = Object + 1400;
        v27 = *(_QWORD **)(BugCheckParameter1 + 888);
        if ( *v27 != BugCheckParameter1 + 880 )
        {
          __fastfail(3u);
        }
        *v26 = BugCheckParameter1 + 880;
        *((_QWORD *)Object + 176) = v27;
        *v27 = v26;
        *(_QWORD *)(BugCheckParameter1 + 888) = v26;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 1504), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 1504));
        }
        KeAbPostRelease(BugCheckParameter1 + 1504);
        if ( *(_QWORD *)(BugCheckParameter1 + 360) )
        {
          _interlockedbittestandset((volatile signed __int32 *)Object, 0x19u);
        }
        if ( *(_QWORD *)(BugCheckParameter1 + 1976) )
        {
          _interlockedbittestandset((volatile signed __int32 *)Object, 0x1Du);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 456), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 456));
        }
        KeAbPostRelease(BugCheckParameter1 + 456);
        if ( (*a4 & 0x40) != 0 )
        {
          if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
          {
            PspChangeProcessExecutionState((PEPROCESS)BugCheckParameter1);
          }
          else
          {
            PspChangeProcessExecutionStateLegacy((PEPROCESS)BugCheckParameter1);
          }
        }
        ObReferenceObjectExWithTag((ULONG_PTR)Object, 2u, 1953261124LL);
        *((_DWORD *)Object + 379) = 1;
        if ( (*a4 & 1) != 0 )
        {
          if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
          {
            KeSuspendThread((struct _KTHREAD *)Object, 0LL, 0LL);
          }
          else
          {
            KeSuspendThreadOld((__int64)Object);
          }
          if ( (*((_DWORD *)Object + 360) & 1) != 0 )
          {
            KeForceResumeThread((__int64)Object);
          }
        }
        if ( (*(_DWORD *)(BugCheckParameter1 + 2008) & 1) != 0 )
        {
          KeEnableCoreIsolationMitigationPolicyThread((__int64)Object);
        }
        SecureThread = PspRecheckThreadOptionalXStateFeatures(BugCheckParameter1, (__int64)Object);
        if ( SecureThread >= 0 )
        {
          SecureThread = PspRecheckThreadPasidMsrState(BugCheckParameter1, (__int64)Object);
        }
        v38 = 0;
        if ( !*(_BYTE *)(a9 + 388) || (*a4 & 0x10) != 0 )
        {
          v28 = BugCheckParameter1;
          v38 = 1;
        }
        else
        {
          v28 = (__int64)Process;
        }
        if ( SecureThread < 0
          || (SecureThread = SeCreateAccessStateEx(
                               0LL,
                               v28,
                               (_QWORD *)a9,
                               (_QWORD *)(a9 + 160),
                               a5,
                               (_DWORD *)PsThreadType + 19),
              SecureThread < 0) )
        {
          ObfDereferenceObject(Object);
        }
        else
        {
          SecureThread = ObInsertObjectEx(Object, (struct _ACCESS_STATE *)a9, a5, 0, v38, 0LL, 0LL);
          if ( SecureThread >= 0 )
          {
            ObfDereferenceObject(Object);
            if ( v43 )
            {
              *v43 = v44;
            }
            if ( a11 )
            {
              *a11 = *(_OWORD *)(Object + 1288);
            }
          }
          if ( SecureThread < 0 )
          {
            SeDeleteAccessState(a9);
          }
        }
        v29 = (volatile signed __int64 *)(Object + 1424);
        if ( SecureThread < 0 )
        {
          if ( (_InterlockedExchangeAdd64(v29, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v29);
            v29 = (volatile signed __int64 *)(Object + 1424);
          }
          KeAbPostRelease((ULONG_PTR)v29);
          if ( (*a4 & 1) != 0 )
          {
            KeForceResumeThread((__int64)Object);
          }
          if ( a6 && *a6 )
          {
            PspDeleteUserStack((_KPROCESS *)BugCheckParameter1, v30, a3, a6);
          }
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)Object + 360, 2u);
          if ( (_InterlockedExchangeAdd64(v29, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v29);
            v29 = (volatile signed __int64 *)(Object + 1424);
          }
          KeAbPostRelease((ULONG_PTR)v29);
        }
        v39 = 0;
        if ( (v13 & 2) != 0 )
        {
          if ( (PerfGlobalGroupMask[0] & 1) != 0 )
          {
            EtwTraceProcess((PEPROCESS)BugCheckParameter1, 769);
          }
          if ( *(_QWORD *)(BugCheckParameter1 + 1640) )
          {
            PoEnergyContextStart(BugCheckParameter1);
          }
          if ( (*(_DWORD *)(BugCheckParameter1 + 1532) & 1) == 0 || *(_QWORD *)(BugCheckParameter1 + 1600) )
          {
            v39 = PspCallProcessNotifyRoutines((_EX_RUNDOWN_REF *)BugCheckParameter1, a7, 1);
          }
          if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline()
            && (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
          {
            PspLockProcessExclusive(BugCheckParameter1, (__int64)CurrentThread);
            v31 = (void *)ObFastReferenceObjectLocked((_QWORD *)(BugCheckParameter1 + 584), 0x74726853u);
            SeFinalizeTokenAgentId((__int64)v31);
            PspUnlockProcessExclusive(BugCheckParameter1, (__int64)CurrentThread);
            ObfDereferenceObjectWithTag(v31, 'trhS');
          }
        }
        if ( (PerfGlobalGroupMask[0] & 2) != 0 )
        {
          EtwTraceThread((__int64)Object, (__int64)a3, 1);
        }
        if ( (*(_DWORD *)(BugCheckParameter1 + 1532) & 1) == 0 || *(_QWORD *)(BugCheckParameter1 + 1600) )
        {
          PspCallThreadNotifyRoutines((__int64)Object, 1, 0);
        }
        if ( SecureThread >= 0 )
        {
          ObjectHandle = v39;
          if ( v39 >= 0 )
          {
            ObjectHandle = PspCreateObjectHandle(Object, a9, (struct _OBJECT_TYPE *)PsThreadType);
          }
          SecureThread = ObjectHandle;
          SeDeleteAccessState(a9);
          if ( SecureThread >= 0 )
          {
            if ( a7 )
            {
              v33 = *(_QWORD *)(a7 + 368);
              if ( v33 )
              {
                SecureThread = PspAssignProcessToJobList(
                                 (struct _KPROCESS *)BugCheckParameter1,
                                 v33,
                                 *(unsigned int *)(a7 + 380));
              }
            }
            if ( SecureThread >= 0 )
            {
              *a10 = *(_QWORD *)(a9 + 392);
              goto LABEL_157;
            }
            if ( (*(_DWORD *)(a9 + 384) & 0x200) != 0
              || (v34 = 1, (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0) )
            {
              v34 = 0;
            }
            ObCloseHandle(*(HANDLE *)(a9 + 392), v34);
            if ( a6 && (*a6 & 1) != 0 )
            {
              KeRaiseUserException(SecureThread, v35);
            }
          }
          if ( !_interlockedbittestandset((volatile signed __int32 *)Object + 360, 0) )
          {
            v13 |= 8u;
          }
          if ( (*((_DWORD *)Object + 29) & 0x400) != 0 )
          {
            if ( (*a4 & 1) != 0 )
            {
              KeForceResumeThread((__int64)Object);
            }
          }
          else
          {
            if ( v13 >= 8 )
            {
              *((_DWORD *)Object + 374) = SecureThread;
            }
            KeRequestTerminationThread((__int64)Object);
          }
        }
LABEL_157:
        KeReadyThread((ULONG_PTR)Object);
        return (unsigned int)SecureThread;
      }
      v20 = a4;
      if ( (*a4 & 2) != 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      v20 = a4;
    }
    SecureThread = -1073741823;
    goto LABEL_29;
  }
  MaximumGroupCount = KeQueryMaximumGroupCount();
  Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * MaximumGroupCount + 8, '  sP');
  P = Pool2;
  if ( Pool2 )
  {
    v18 = KeQueryMaximumGroupCount();
    Pool2->Count = 1;
    Pool2->Size = v18;
    Pool2->Reserved = 0;
    memset_0(&Pool2->8, 0, 8LL * v18);
    KeAddGroupAffinityEx(&Pool2->Count, *(_WORD *)(a7 + 328), *(_QWORD *)(a7 + 320));
    if ( *(_WORD *)(BugCheckParameter1 + 416) != *(_WORD *)(a7 + 328) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 136), 0xCu);
    }
    goto LABEL_12;
  }
  SecureThread = -1073741670;
LABEL_34:
  if ( (v13 & 1) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v37 + 56LL));
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 456), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 456));
  }
  KeAbPostRelease(BugCheckParameter1 + 456);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)Object + 178, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)Object + 178);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 1424));
  KeUninitThread((__int64)Object);
  if ( a6 )
  {
    if ( v44 )
    {
      MmDeleteTeb((_KPROCESS *)BugCheckParameter1, v44);
    }
    if ( *a6 )
    {
      PspDeleteUserStack((_KPROCESS *)BugCheckParameter1, v21, a3, a6);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x40000008) != 0 )
  {
    return (unsigned int)-1073741558;
  }
  return (unsigned int)SecureThread;
}
