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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // di
  int v11; // eax
  NTSTATUS v12; // ebx
  char v13; // si
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v15; // rdi
  int v16; // eax
  __int64 *v17; // rbx
  __int64 v18; // rax
  __int64 v20; // r8
  GUID *p_TransactionId; // r8
  char v22; // [rsp+48h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  _QWORD v27[2]; // [rsp+70h] [rbp-98h] BYREF
  char *v28; // [rsp+80h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-78h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-58h] BYREF
  __int128 *v31; // [rsp+C0h] [rbp-48h]
  __int64 v32; // [rsp+C8h] [rbp-40h]
  __int128 v33; // [rsp+D0h] [rbp-38h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  __int128 v35; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-10h]
  __int128 v37[2]; // [rsp+100h] [rbp-8h] BYREF
  GUID TransactionId; // [rsp+120h] [rbp+18h] BYREF
  _OWORD v39[2]; // [rsp+130h] [rbp+28h] BYREF

  v25 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  LODWORD(v24) = 0;
  memset(v37, 0, sizeof(v37));
  v28 = 0LL;
  v26 = 0LL;
  memset(v39, 0, sizeof(v39));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v39, 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v35);
  Object = 0LL;
  v2 = 0;
  v27[1] = v27;
  v3 = 0;
  v27[0] = v27;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22 = CmpAcquireShutdownRundown(v6, v5, v7);
  v10 = v22;
  if ( !v22 )
  {
    v12 = STATUS_TOO_LATE;
    goto LABEL_38;
  }
  v11 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v9, PreviousMode, &Object, &v25);
  v12 = v11;
  if ( v11 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmDoVirtualTest(&SubjectContext, (int *)&v24) )
    {
      v12 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v20, PreviousMode, &Object, &v25);
      if ( v12 < 0 )
      {
        goto LABEL_68;
      }
      v15 = Object;
      if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
      {
        v13 = 1;
        goto LABEL_6;
      }
    }
    else
    {
      v15 = Object;
    }
    v12 = STATUS_ACCESS_DENIED;
    goto LABEL_58;
  }
  v13 = 0;
  if ( v11 >= 0 )
  {
LABEL_6:
    CurrentThread = KeGetCurrentThread();
    v3 = 1;
    v15 = Object;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v37[0] = v15;
      v16 = CmpCallCallBacksEx(0, v37, 0LL, 1, 15, (__int64)v15, (__int64)v27);
      if ( v16 < 0 )
      {
        v12 = 0;
        if ( v16 != -1073740541 )
        {
          v12 = v16;
        }
        goto LABEL_27;
      }
      v2 = 1;
    }
    if ( CmpTraceRoutine && v15 )
    {
      v26 = v15[1];
    }
    v17 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&ExpKeyManipLock, 0, v17, (__int64)&ExpKeyManipLock);
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 10) = 1;
    }
    v12 = 0;
    if ( ExpControlKey && *((_QWORD *)Object + 1) == *((_QWORD *)ExpControlKey + 1)
      || qword_140EFF048 && *((_QWORD *)Object + 1) == *((_QWORD *)qword_140EFF048 + 1) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
      v15 = Object;
      goto LABEL_27;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    v15 = Object;
    v8 = *((_QWORD *)Object + 1);
    if ( (*(_DWORD *)(v8 + 8) & 0x80u) != 0 || (v18 = *(_QWORD *)(v8 + 72)) != 0 && (*(_DWORD *)(v18 + 8) & 0x80u) != 0 )
    {
      v12 = STATUS_ACCESS_DENIED;
      goto LABEL_27;
    }
    if ( !v13 )
    {
LABEL_25:
      v12 = CmDeleteKey(v15);
      if ( v12 >= 0 && (v25 & 4) != 0 )
      {
        if ( v15[7] || v15[8] )
        {
          TransactionId = 0LL;
          CmpLockRegistry();
          if ( (int)CmpTransSearchAddTransFromKeyBody((__int64)v15, &v28) < 0 )
          {
            CmpUnlockRegistry();
            goto LABEL_27;
          }
          TransactionId = *(GUID *)(v28 + 88);
          CmpUnlockRegistry();
          p_TransactionId = &TransactionId;
        }
        else
        {
          p_TransactionId = 0LL;
        }
        SeDeleteObjectAuditAlarmWithTransaction(v15, KeyHandle, p_TransactionId);
      }
LABEL_27:
      if ( !v13 )
      {
        goto LABEL_28;
      }
      goto LABEL_58;
    }
    v12 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (__int64)&SubjectContext, &v24);
    if ( v12 >= 0 )
    {
      v15 = Object;
      if ( CmpVEEnabled && (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) != 0 )
      {
        goto LABEL_25;
      }
      v12 = STATUS_ACCESS_DENIED;
LABEL_58:
      SeReleaseSubjectContext(&SubjectContext);
LABEL_28:
      if ( v2 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v27[0] != v27 )
      {
        v34 = 0LL;
        v31 = v37;
        v32 = (unsigned int)v12;
        v33 = 0LL;
        *(_QWORD *)&v30 = v15;
        *((_QWORD *)&v30 + 1) = (unsigned int)v12;
        CmpCallCallBacksEx(15, &v30, 0LL, 0, 15, (__int64)v15, (__int64)v27);
        v12 = v32;
      }
      if ( v3 )
      {
        KeLeaveCriticalRegion();
      }
      goto LABEL_35;
    }
LABEL_68:
    v15 = Object;
    goto LABEL_58;
  }
  v15 = Object;
LABEL_35:
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  v10 = v22;
LABEL_38:
  if ( CmpTraceRoutine )
  {
    LOBYTE(v8) = 12;
    guard_dispatch_icall_no_overrides(v8);
  }
  if ( v10 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v35);
  return v12;
}
