/*
 * XREFs of NtDeleteKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmDeleteKey
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeDeleteObjectAuditAlarmWithTransaction
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteKey(HANDLE KeyHandle)
{
  char v2; // r12
  char v3; // r13
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v5; // rcx
  __int64 v6; // r8
  BOOLEAN v7; // di
  int v8; // eax
  NTSTATUS v9; // ebx
  char v10; // si
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v12; // rdi
  int v13; // eax
  __int64 *v14; // rbx
  __int64 v15; // rax
  __int64 v17; // r8
  GUID *p_TransactionId; // r8
  BOOLEAN v19; // [rsp+48h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h]
  _QWORD v24[2]; // [rsp+70h] [rbp-98h] BYREF
  char *v25; // [rsp+80h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-78h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-58h] BYREF
  __int128 *v28; // [rsp+C0h] [rbp-48h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  __int128 v30; // [rsp+D0h] [rbp-38h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  __int128 v32; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-10h]
  __int128 v34[2]; // [rsp+100h] [rbp-8h] BYREF
  GUID TransactionId; // [rsp+120h] [rbp+18h] BYREF
  _OWORD v36[2]; // [rsp+130h] [rbp+28h] BYREF

  v22 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  LODWORD(v21) = 0;
  memset(v34, 0, sizeof(v34));
  v25 = 0LL;
  v23 = 0LL;
  memset(v36, 0, sizeof(v36));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v36, 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v32);
  Object = 0LL;
  v2 = 0;
  v24[1] = v24;
  v3 = 0;
  v24[0] = v24;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v19 = CmpAcquireShutdownRundown();
  v7 = v19;
  if ( !v19 )
  {
    v9 = STATUS_TOO_LATE;
    goto LABEL_38;
  }
  v8 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v6, PreviousMode, &Object, &v22);
  v9 = v8;
  if ( v8 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmDoVirtualTest(&SubjectContext, (int *)&v21) )
    {
      v9 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v17, PreviousMode, &Object, &v22);
      if ( v9 < 0 )
      {
        goto LABEL_68;
      }
      v12 = Object;
      if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
      {
        v10 = 1;
        goto LABEL_6;
      }
    }
    else
    {
      v12 = Object;
    }
    v9 = STATUS_ACCESS_DENIED;
    goto LABEL_58;
  }
  v10 = 0;
  if ( v8 >= 0 )
  {
LABEL_6:
    CurrentThread = KeGetCurrentThread();
    v3 = 1;
    v12 = Object;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v34[0] = v12;
      v13 = CmpCallCallBacksEx(0, v34, 0LL, 1, 15, (__int64)v12, (__int64)v24);
      if ( v13 < 0 )
      {
        v9 = 0;
        if ( v13 != -1073740541 )
        {
          v9 = v13;
        }
        goto LABEL_27;
      }
      v2 = 1;
    }
    if ( CmpTraceRoutine && v12 )
    {
      v23 = v12[1];
    }
    v14 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&ExpKeyManipLock, 0, v14, (__int64)&ExpKeyManipLock);
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
    v9 = 0;
    if ( ExpControlKey && *((_QWORD *)Object + 1) == *((_QWORD *)ExpControlKey + 1)
      || qword_140EFF048 && *((_QWORD *)Object + 1) == *((_QWORD *)qword_140EFF048 + 1) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
      v12 = Object;
      goto LABEL_27;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    v12 = Object;
    v5 = *((_QWORD *)Object + 1);
    if ( (*(_DWORD *)(v5 + 8) & 0x80u) != 0 || (v15 = *(_QWORD *)(v5 + 72)) != 0 && (*(_DWORD *)(v15 + 8) & 0x80u) != 0 )
    {
      v9 = STATUS_ACCESS_DENIED;
      goto LABEL_27;
    }
    if ( !v10 )
    {
LABEL_25:
      v9 = CmDeleteKey(v12);
      if ( v9 >= 0 && (v22 & 4) != 0 )
      {
        if ( v12[7] || v12[8] )
        {
          TransactionId = 0LL;
          CmpLockRegistry();
          if ( (int)CmpTransSearchAddTransFromKeyBody((__int64)v12, &v25) < 0 )
          {
            CmpUnlockRegistry();
            goto LABEL_27;
          }
          TransactionId = *(GUID *)(v25 + 88);
          CmpUnlockRegistry();
          p_TransactionId = &TransactionId;
        }
        else
        {
          p_TransactionId = 0LL;
        }
        SeDeleteObjectAuditAlarmWithTransaction(v12, KeyHandle, p_TransactionId);
      }
LABEL_27:
      if ( !v10 )
      {
        goto LABEL_28;
      }
      goto LABEL_58;
    }
    v9 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (__int64)&SubjectContext, &v21);
    if ( v9 >= 0 )
    {
      v12 = Object;
      if ( CmpVEEnabled && (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) != 0 )
      {
        goto LABEL_25;
      }
      v9 = STATUS_ACCESS_DENIED;
LABEL_58:
      SeReleaseSubjectContext(&SubjectContext);
LABEL_28:
      if ( v2 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v24[0] != v24 )
      {
        v31 = 0LL;
        v28 = v34;
        v29 = (unsigned int)v9;
        v30 = 0LL;
        *(_QWORD *)&v27 = v12;
        *((_QWORD *)&v27 + 1) = (unsigned int)v9;
        CmpCallCallBacksEx(15, &v27, 0LL, 0, 15, (__int64)v12, (__int64)v24);
        v9 = v29;
      }
      if ( v3 )
      {
        KeLeaveCriticalRegion();
      }
      goto LABEL_35;
    }
LABEL_68:
    v12 = Object;
    goto LABEL_58;
  }
  v12 = Object;
LABEL_35:
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  v7 = v19;
LABEL_38:
  if ( CmpTraceRoutine )
  {
    LOBYTE(v5) = 12;
    guard_dispatch_icall_no_overrides(v5);
  }
  if ( v7 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v32);
  return v9;
}
