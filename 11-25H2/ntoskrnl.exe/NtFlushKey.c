/*
 * XREFs of NtFlushKey
 * Callers:
 *     ExpWatchProductTypeWork
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpDoFlushAll
 *     CmpFlushHive
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbShared
 *     CmpLockRegistryFreezeAware
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 */

NTSTATUS NtFlushKey(HANDLE KeyHandle)
{
  __int64 v1; // r12
  __int64 *v3; // rdi
  char v4; // r15
  __int64 v5; // rcx
  __int64 v6; // r8
  BOOLEAN v7; // r13
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v9; // ebx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v11; // rcx
  _EX_RUNDOWN_REF *v12; // rsi
  int v14; // eax
  PVOID Object; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+68h] [rbp-A0h] BYREF
  __int128 *v19; // [rsp+78h] [rbp-90h]
  NTSTATUS v20; // [rsp+80h] [rbp-88h]
  int v21; // [rsp+84h] [rbp-84h]
  __int128 v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+98h] [rbp-70h]
  __int128 v24; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-58h]
  __int128 v26[2]; // [rsp+B8h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v28[2]; // [rsp+108h] [rbp+0h] BYREF

  v17 = 0LL;
  v1 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  memset(v26, 0, sizeof(v26));
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v28, 0, sizeof(v28));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v28, 0x20000u);
  }
  v3 = 0LL;
  v16[1] = v16;
  Object = 0LL;
  v16[0] = v16;
  v4 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v24);
  v7 = CmpAcquireShutdownRundown();
  if ( v7 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v9 = CmObReferenceObjectByHandle(KeyHandle, 0, v6, PreviousMode, &Object, &v17);
    if ( v9 >= 0 )
    {
      if ( CmpTraceRoutine && Object )
      {
        v1 = *((_QWORD *)Object + 1);
      }
      CurrentThread = KeGetCurrentThread();
      v3 = (__int64 *)Object;
      --CurrentThread->KernelApcDisable;
      if ( (*(_DWORD *)(*(_QWORD *)(v3[1] + 32) + 160LL) & 2) != 0 && PreviousMode && (~HIDWORD(v17) & 0x20006) != 0 )
      {
        v9 = STATUS_ACCESS_DENIED;
LABEL_15:
        KeLeaveCriticalRegion();
        goto LABEL_16;
      }
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        *(_QWORD *)&v26[0] = v3;
        v14 = CmpCallCallBacksEx(30, v26, 0LL, 1, 31, (__int64)v3, (__int64)v16);
        if ( v14 < 0 )
        {
          v9 = 0;
          if ( v14 != -1073740541 )
          {
            v9 = v14;
          }
          goto LABEL_15;
        }
        v4 = 1;
      }
      CmpLockRegistryFreezeAware(0);
      CmpLockKcbShared(v3[1]);
      v9 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
      if ( v9 >= 0 )
      {
        v11 = v3[1];
        v12 = *(_EX_RUNDOWN_REF **)(v11 + 32);
        if ( v12 == (_EX_RUNDOWN_REF *)CmpMasterHive )
        {
          CmpUnlockKcb(v11);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          CmpDoFlushAll(0);
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          v9 = 0;
LABEL_14:
          if ( v4 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v16[0] != v16 )
          {
            v23 = 0LL;
            v21 = 0;
            v19 = v26;
            *(_QWORD *)&v18 = v3;
            v22 = 0LL;
            *((_QWORD *)&v18 + 1) = (unsigned int)v9;
            v20 = v9;
            CmpCallCallBacksEx(31, &v18, 0LL, 0, 31, (__int64)v3, (__int64)v16);
            v9 = v20;
          }
          goto LABEL_15;
        }
        if ( ExAcquireRundownProtection_0(v12 + 205) )
        {
          CmpUnlockKcb(v3[1]);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          v9 = CmpFlushHive((ULONG_PTR)v12, 0);
          if ( v9 < 0 )
          {
            v9 = STATUS_REGISTRY_IO_FAILED;
          }
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          ExReleaseRundownProtection_0(v12 + 205);
          goto LABEL_14;
        }
        v9 = STATUS_HIVE_UNLOADED;
      }
      CmpUnlockKcb(v3[1]);
      CmpUnlockRegistry();
      goto LABEL_14;
    }
    v3 = (__int64 *)Object;
  }
  else
  {
    v9 = STATUS_TOO_LATE;
  }
LABEL_16:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v5) = 21;
    guard_dispatch_icall_no_overrides(v5, v28, (unsigned int)v9, 0LL, v1, 0LL);
  }
  if ( v7 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v24);
  return v9;
}
