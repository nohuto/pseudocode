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
 *     ExAcquireRundownProtection
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 */

NTSTATUS NtFlushKey(HANDLE KeyHandle)
{
  __int64 *v2; // rdi
  char v3; // r15
  __int64 v4; // rcx
  __int64 v5; // r8
  BOOLEAN v6; // r13
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v8; // ebx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v10; // rcx
  _EX_RUNDOWN_REF *v11; // rsi
  int v13; // eax
  PVOID Object; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  __int128 *v18; // [rsp+78h] [rbp-90h]
  NTSTATUS v19; // [rsp+80h] [rbp-88h]
  int v20; // [rsp+84h] [rbp-84h]
  __int128 v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+98h] [rbp-70h]
  __int128 v23; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-58h]
  __int128 v25[2]; // [rsp+B8h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v27[2]; // [rsp+108h] [rbp+0h] BYREF

  v16 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  memset(v25, 0, sizeof(v25));
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v27, 0, sizeof(v27));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v27, 0x20000u);
  }
  v2 = 0LL;
  v15[1] = v15;
  Object = 0LL;
  v15[0] = v15;
  v3 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v23);
  v6 = CmpAcquireShutdownRundown();
  if ( v6 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v8 = CmObReferenceObjectByHandle(KeyHandle, 0, v5, PreviousMode, &Object, &v16);
    if ( v8 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v2 = (__int64 *)Object;
      --CurrentThread->KernelApcDisable;
      if ( (*(_DWORD *)(*(_QWORD *)(v2[1] + 32) + 160LL) & 2) != 0 && PreviousMode && (~HIDWORD(v16) & 0x20006) != 0 )
      {
        v8 = STATUS_ACCESS_DENIED;
LABEL_14:
        KeLeaveCriticalRegion();
        goto LABEL_15;
      }
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        *(_QWORD *)&v25[0] = v2;
        v13 = CmpCallCallBacksEx(30, v25, 0LL, 1, 31, (__int64)v2, (__int64)v15);
        if ( v13 < 0 )
        {
          v8 = 0;
          if ( v13 != -1073740541 )
          {
            v8 = v13;
          }
          goto LABEL_14;
        }
        v3 = 1;
      }
      CmpLockRegistryFreezeAware(0);
      CmpLockKcbShared(v2[1]);
      v8 = CmpPerformKeyBodyDeletionCheck((__int64)v2, 0LL);
      if ( v8 >= 0 )
      {
        v10 = v2[1];
        v11 = *(_EX_RUNDOWN_REF **)(v10 + 32);
        if ( v11 == (_EX_RUNDOWN_REF *)CmpMasterHive )
        {
          CmpUnlockKcb(v10);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          CmpDoFlushAll(0);
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          v8 = 0;
LABEL_13:
          if ( v3 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v15[0] != v15 )
          {
            v22 = 0LL;
            v20 = 0;
            v18 = v25;
            *(_QWORD *)&v17 = v2;
            v21 = 0LL;
            *((_QWORD *)&v17 + 1) = (unsigned int)v8;
            v19 = v8;
            CmpCallCallBacksEx(31, &v17, 0LL, 0, 31, (__int64)v2, (__int64)v15);
            v8 = v19;
          }
          goto LABEL_14;
        }
        if ( ExAcquireRundownProtection(v11 + 205) )
        {
          CmpUnlockKcb(v2[1]);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          v8 = CmpFlushHive((ULONG_PTR)v11, 0);
          if ( v8 < 0 )
          {
            v8 = STATUS_REGISTRY_IO_FAILED;
          }
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          ExReleaseRundownProtection_0(v11 + 205);
          goto LABEL_13;
        }
        v8 = STATUS_HIVE_UNLOADED;
      }
      CmpUnlockKcb(v2[1]);
      CmpUnlockRegistry();
      goto LABEL_13;
    }
    v2 = (__int64 *)Object;
  }
  else
  {
    v8 = STATUS_TOO_LATE;
  }
LABEL_15:
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v4) = 21;
    guard_dispatch_icall_no_overrides(v4);
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v23);
  return v8;
}
