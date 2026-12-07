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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // r13
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v12; // ebx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v14; // rcx
  _EX_RUNDOWN_REF *v15; // rsi
  int v17; // eax
  PVOID Object; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+68h] [rbp-A0h] BYREF
  __int128 *v22; // [rsp+78h] [rbp-90h]
  NTSTATUS v23; // [rsp+80h] [rbp-88h]
  int v24; // [rsp+84h] [rbp-84h]
  __int128 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int128 v29[2]; // [rsp+B8h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v31[2]; // [rsp+108h] [rbp+0h] BYREF

  v20 = 0LL;
  v1 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  memset(v29, 0, sizeof(v29));
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v31, 0, sizeof(v31));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v31, 0x20000u);
  }
  v3 = 0LL;
  v19[1] = v19;
  Object = 0LL;
  v19[0] = v19;
  v4 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v27);
  v10 = CmpAcquireShutdownRundown(v6, v5, v7);
  if ( v10 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v12 = CmObReferenceObjectByHandle(KeyHandle, 0, v9, PreviousMode, &Object, &v20);
    if ( v12 >= 0 )
    {
      if ( CmpTraceRoutine && Object )
      {
        v1 = *((_QWORD *)Object + 1);
      }
      CurrentThread = KeGetCurrentThread();
      v3 = (__int64 *)Object;
      --CurrentThread->KernelApcDisable;
      if ( (*(_DWORD *)(*(_QWORD *)(v3[1] + 32) + 160LL) & 2) != 0 && PreviousMode && (~HIDWORD(v20) & 0x20006) != 0 )
      {
        v12 = STATUS_ACCESS_DENIED;
LABEL_15:
        KeLeaveCriticalRegion();
        goto LABEL_16;
      }
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        *(_QWORD *)&v29[0] = v3;
        v17 = CmpCallCallBacksEx(30, v29, 0LL, 1, 31, (__int64)v3, (__int64)v19);
        if ( v17 < 0 )
        {
          v12 = 0;
          if ( v17 != -1073740541 )
          {
            v12 = v17;
          }
          goto LABEL_15;
        }
        v4 = 1;
      }
      CmpLockRegistryFreezeAware(0);
      CmpLockKcbShared(v3[1]);
      v12 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
      if ( v12 >= 0 )
      {
        v14 = v3[1];
        v15 = *(_EX_RUNDOWN_REF **)(v14 + 32);
        if ( v15 == (_EX_RUNDOWN_REF *)CmpMasterHive )
        {
          CmpUnlockKcb(v14);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          CmpDoFlushAll(0);
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          v12 = 0;
LABEL_14:
          if ( v4 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v19[0] != v19 )
          {
            v26 = 0LL;
            v24 = 0;
            v22 = v29;
            *(_QWORD *)&v21 = v3;
            v25 = 0LL;
            *((_QWORD *)&v21 + 1) = (unsigned int)v12;
            v23 = v12;
            CmpCallCallBacksEx(31, &v21, 0LL, 0, 31, (__int64)v3, (__int64)v19);
            v12 = v23;
          }
          goto LABEL_15;
        }
        if ( ExAcquireRundownProtection_0(v15 + 205) )
        {
          CmpUnlockKcb(v3[1]);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          v12 = CmpFlushHive((ULONG_PTR)v15, 0);
          if ( v12 < 0 )
          {
            v12 = STATUS_REGISTRY_IO_FAILED;
          }
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          ExReleaseRundownProtection_0(v15 + 205);
          goto LABEL_14;
        }
        v12 = STATUS_HIVE_UNLOADED;
      }
      CmpUnlockKcb(v3[1]);
      CmpUnlockRegistry();
      goto LABEL_14;
    }
    v3 = (__int64 *)Object;
  }
  else
  {
    v12 = STATUS_TOO_LATE;
  }
LABEL_16:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v8) = 21;
    guard_dispatch_icall_no_overrides(v8, v31, (unsigned int)v12, 0LL, v1, 0LL);
  }
  if ( v10 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v27);
  return v12;
}
