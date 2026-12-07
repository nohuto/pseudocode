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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // r13
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v11; // ebx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v13; // rcx
  _EX_RUNDOWN_REF *v14; // rsi
  int v16; // eax
  PVOID Object; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int128 *v21; // [rsp+78h] [rbp-90h]
  NTSTATUS v22; // [rsp+80h] [rbp-88h]
  int v23; // [rsp+84h] [rbp-84h]
  __int128 v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int128 v26; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-58h]
  __int128 v28[2]; // [rsp+B8h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v30[2]; // [rsp+108h] [rbp+0h] BYREF

  v19 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  memset(v28, 0, sizeof(v28));
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v30, 0, sizeof(v30));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v30, 0x20000u);
  }
  v2 = 0LL;
  v18[1] = v18;
  Object = 0LL;
  v18[0] = v18;
  v3 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v26);
  v9 = CmpAcquireShutdownRundown(v5, v4, v6);
  if ( v9 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v11 = CmObReferenceObjectByHandle(KeyHandle, 0, v8, PreviousMode, &Object, &v19);
    if ( v11 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v2 = (__int64 *)Object;
      --CurrentThread->KernelApcDisable;
      if ( (*(_DWORD *)(*(_QWORD *)(v2[1] + 32) + 160LL) & 2) != 0 && PreviousMode && (~HIDWORD(v19) & 0x20006) != 0 )
      {
        v11 = STATUS_ACCESS_DENIED;
LABEL_14:
        KeLeaveCriticalRegion();
        goto LABEL_15;
      }
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        *(_QWORD *)&v28[0] = v2;
        v16 = CmpCallCallBacksEx(30, v28, 0LL, 1, 31, (__int64)v2, (__int64)v18);
        if ( v16 < 0 )
        {
          v11 = 0;
          if ( v16 != -1073740541 )
          {
            v11 = v16;
          }
          goto LABEL_14;
        }
        v3 = 1;
      }
      CmpLockRegistryFreezeAware(0);
      CmpLockKcbShared(v2[1]);
      v11 = CmpPerformKeyBodyDeletionCheck((__int64)v2, 0LL);
      if ( v11 >= 0 )
      {
        v13 = v2[1];
        v14 = *(_EX_RUNDOWN_REF **)(v13 + 32);
        if ( v14 == (_EX_RUNDOWN_REF *)CmpMasterHive )
        {
          CmpUnlockKcb(v13);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          CmpDoFlushAll(0);
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          v11 = 0;
LABEL_13:
          if ( v3 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v18[0] != v18 )
          {
            v25 = 0LL;
            v23 = 0;
            v21 = v28;
            *(_QWORD *)&v20 = v2;
            v24 = 0LL;
            *((_QWORD *)&v20 + 1) = (unsigned int)v11;
            v22 = v11;
            CmpCallCallBacksEx(31, &v20, 0LL, 0, 31, (__int64)v2, (__int64)v18);
            v11 = v22;
          }
          goto LABEL_14;
        }
        if ( ExAcquireRundownProtection(v14 + 205) )
        {
          CmpUnlockKcb(v2[1]);
          CmpUnlockRegistry();
          CmpAttachToRegistryProcess(&ApcState);
          v11 = CmpFlushHive((ULONG_PTR)v14, 0);
          if ( v11 < 0 )
          {
            v11 = STATUS_REGISTRY_IO_FAILED;
          }
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          ExReleaseRundownProtection_0(v14 + 205);
          goto LABEL_13;
        }
        v11 = STATUS_HIVE_UNLOADED;
      }
      CmpUnlockKcb(v2[1]);
      CmpUnlockRegistry();
      goto LABEL_13;
    }
    v2 = (__int64 *)Object;
  }
  else
  {
    v11 = STATUS_TOO_LATE;
  }
LABEL_15:
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v7) = 21;
    guard_dispatch_icall_no_overrides(v7);
  }
  if ( v9 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v26);
  return v11;
}
