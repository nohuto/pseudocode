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
  __int64 v2; // rsi
  char v3; // r12
  char v4; // r13
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  BOOLEAN v8; // di
  int v9; // eax
  NTSTATUS v10; // ebx
  char v11; // si
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v13; // rdi
  int v14; // eax
  __int64 *v15; // rbx
  __int64 v16; // rax
  __int64 v18; // r8
  GUID *p_TransactionId; // r8
  BOOLEAN v20; // [rsp+48h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  _QWORD v25[2]; // [rsp+70h] [rbp-98h] BYREF
  char *v26; // [rsp+80h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-78h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-58h] BYREF
  __int128 *v29; // [rsp+C0h] [rbp-48h]
  __int64 v30; // [rsp+C8h] [rbp-40h]
  __int128 v31; // [rsp+D0h] [rbp-38h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  __int128 v33; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-10h]
  __int128 v35[2]; // [rsp+100h] [rbp-8h] BYREF
  GUID TransactionId; // [rsp+120h] [rbp+18h] BYREF
  _OWORD v37[2]; // [rsp+130h] [rbp+28h] BYREF

  v23 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  LODWORD(v22) = 0;
  v2 = 0LL;
  memset(v35, 0, sizeof(v35));
  v26 = 0LL;
  v24 = 0LL;
  memset(v37, 0, sizeof(v37));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v37, 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v33);
  Object = 0LL;
  v3 = 0;
  v25[1] = v25;
  v4 = 0;
  v25[0] = v25;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v20 = CmpAcquireShutdownRundown();
  v8 = v20;
  if ( !v20 )
  {
    v10 = STATUS_TOO_LATE;
    goto LABEL_38;
  }
  v9 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v7, PreviousMode, &Object, &v23);
  v10 = v9;
  if ( v9 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmDoVirtualTest(&SubjectContext, (int *)&v22) )
    {
      v10 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v18, PreviousMode, &Object, &v23);
      if ( v10 < 0 )
      {
        goto LABEL_68;
      }
      v13 = Object;
      if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
      {
        v11 = 1;
        goto LABEL_6;
      }
    }
    else
    {
      v13 = Object;
    }
    v10 = STATUS_ACCESS_DENIED;
    goto LABEL_58;
  }
  v11 = 0;
  if ( v9 >= 0 )
  {
LABEL_6:
    CurrentThread = KeGetCurrentThread();
    v4 = 1;
    v13 = Object;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v35[0] = v13;
      v14 = CmpCallCallBacksEx(0, v35, 0LL, 1, 15, (__int64)v13, (__int64)v25);
      if ( v14 < 0 )
      {
        v10 = 0;
        if ( v14 != -1073740541 )
        {
          v10 = v14;
        }
        goto LABEL_27;
      }
      v3 = 1;
    }
    if ( CmpTraceRoutine && v13 )
    {
      v24 = v13[1];
    }
    v15 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&ExpKeyManipLock, 0, v15, (__int64)&ExpKeyManipLock);
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    v10 = 0;
    if ( ExpControlKey && *((_QWORD *)Object + 1) == *((_QWORD *)ExpControlKey + 1)
      || qword_140EFF0F8 && *((_QWORD *)Object + 1) == *((_QWORD *)qword_140EFF0F8 + 1) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
      v13 = Object;
      goto LABEL_27;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    v13 = Object;
    v6 = *((_QWORD *)Object + 1);
    if ( (*(_DWORD *)(v6 + 8) & 0x80u) != 0 || (v16 = *(_QWORD *)(v6 + 72)) != 0 && (*(_DWORD *)(v16 + 8) & 0x80u) != 0 )
    {
      v10 = STATUS_ACCESS_DENIED;
      goto LABEL_27;
    }
    if ( !v11 )
    {
LABEL_25:
      v10 = CmDeleteKey(v13);
      if ( v10 >= 0 && (v23 & 4) != 0 )
      {
        if ( v13[7] || v13[8] )
        {
          TransactionId = 0LL;
          CmpLockRegistry();
          if ( (int)CmpTransSearchAddTransFromKeyBody((__int64)v13, &v26) < 0 )
          {
            CmpUnlockRegistry();
            goto LABEL_27;
          }
          TransactionId = *(GUID *)(v26 + 88);
          CmpUnlockRegistry();
          p_TransactionId = &TransactionId;
        }
        else
        {
          p_TransactionId = 0LL;
        }
        SeDeleteObjectAuditAlarmWithTransaction(v13, KeyHandle, p_TransactionId);
      }
LABEL_27:
      if ( !v11 )
      {
        goto LABEL_28;
      }
      goto LABEL_58;
    }
    v10 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (__int64)&SubjectContext, &v22);
    if ( v10 >= 0 )
    {
      v13 = Object;
      if ( CmpVEEnabled && (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) != 0 )
      {
        goto LABEL_25;
      }
      v10 = STATUS_ACCESS_DENIED;
LABEL_58:
      SeReleaseSubjectContext(&SubjectContext);
LABEL_28:
      if ( v3 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v25[0] != v25 )
      {
        v32 = 0LL;
        v29 = v35;
        v30 = (unsigned int)v10;
        v31 = 0LL;
        *(_QWORD *)&v28 = v13;
        *((_QWORD *)&v28 + 1) = (unsigned int)v10;
        CmpCallCallBacksEx(15, &v28, 0LL, 0, 15, (__int64)v13, (__int64)v25);
        v10 = v30;
      }
      if ( v4 )
      {
        KeLeaveCriticalRegion();
      }
      goto LABEL_35;
    }
LABEL_68:
    v13 = Object;
    goto LABEL_58;
  }
  v13 = Object;
LABEL_35:
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
  v2 = v24;
  v8 = v20;
LABEL_38:
  if ( CmpTraceRoutine )
  {
    LOBYTE(v6) = 12;
    guard_dispatch_icall_no_overrides(v6, v37, (unsigned int)v10, 0LL, v2, 0LL);
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v33);
  return v10;
}
