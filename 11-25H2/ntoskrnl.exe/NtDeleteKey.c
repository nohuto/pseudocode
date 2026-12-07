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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // di
  int v12; // eax
  NTSTATUS v13; // ebx
  char v14; // si
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v16; // rdi
  int v17; // eax
  __int64 *v18; // rbx
  __int64 v19; // rax
  __int64 v21; // r8
  GUID *p_TransactionId; // r8
  char v23; // [rsp+48h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  _QWORD v28[2]; // [rsp+70h] [rbp-98h] BYREF
  char *v29; // [rsp+80h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-78h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-58h] BYREF
  __int128 *v32; // [rsp+C0h] [rbp-48h]
  __int64 v33; // [rsp+C8h] [rbp-40h]
  __int128 v34; // [rsp+D0h] [rbp-38h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  __int128 v36; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-10h]
  __int128 v38[2]; // [rsp+100h] [rbp-8h] BYREF
  GUID TransactionId; // [rsp+120h] [rbp+18h] BYREF
  _OWORD v40[2]; // [rsp+130h] [rbp+28h] BYREF

  v26 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  LODWORD(v25) = 0;
  v2 = 0LL;
  memset(v38, 0, sizeof(v38));
  v29 = 0LL;
  v27 = 0LL;
  memset(v40, 0, sizeof(v40));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v40, 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v36);
  Object = 0LL;
  v3 = 0;
  v28[1] = v28;
  v4 = 0;
  v28[0] = v28;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v23 = CmpAcquireShutdownRundown(v7, v6, v8);
  v11 = v23;
  if ( !v23 )
  {
    v13 = STATUS_TOO_LATE;
    goto LABEL_38;
  }
  v12 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v10, PreviousMode, &Object, &v26);
  v13 = v12;
  if ( v12 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmDoVirtualTest(&SubjectContext, (int *)&v25) )
    {
      v13 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v21, PreviousMode, &Object, &v26);
      if ( v13 < 0 )
      {
        goto LABEL_68;
      }
      v16 = Object;
      if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
      {
        v14 = 1;
        goto LABEL_6;
      }
    }
    else
    {
      v16 = Object;
    }
    v13 = STATUS_ACCESS_DENIED;
    goto LABEL_58;
  }
  v14 = 0;
  if ( v12 >= 0 )
  {
LABEL_6:
    CurrentThread = KeGetCurrentThread();
    v4 = 1;
    v16 = Object;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v38[0] = v16;
      v17 = CmpCallCallBacksEx(0, v38, 0LL, 1, 15, (__int64)v16, (__int64)v28);
      if ( v17 < 0 )
      {
        v13 = 0;
        if ( v17 != -1073740541 )
        {
          v13 = v17;
        }
        goto LABEL_27;
      }
      v3 = 1;
    }
    if ( CmpTraceRoutine && v16 )
    {
      v27 = v16[1];
    }
    v18 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&ExpKeyManipLock, 0, v18, (__int64)&ExpKeyManipLock);
    }
    if ( v18 )
    {
      *((_BYTE *)v18 + 10) = 1;
    }
    v13 = 0;
    if ( ExpControlKey && *((_QWORD *)Object + 1) == *((_QWORD *)ExpControlKey + 1)
      || qword_140EFF0F8 && *((_QWORD *)Object + 1) == *((_QWORD *)qword_140EFF0F8 + 1) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
      v16 = Object;
      goto LABEL_27;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    v16 = Object;
    v9 = *((_QWORD *)Object + 1);
    if ( (*(_DWORD *)(v9 + 8) & 0x80u) != 0 || (v19 = *(_QWORD *)(v9 + 72)) != 0 && (*(_DWORD *)(v19 + 8) & 0x80u) != 0 )
    {
      v13 = STATUS_ACCESS_DENIED;
      goto LABEL_27;
    }
    if ( !v14 )
    {
LABEL_25:
      v13 = CmDeleteKey(v16);
      if ( v13 >= 0 && (v26 & 4) != 0 )
      {
        if ( v16[7] || v16[8] )
        {
          TransactionId = 0LL;
          CmpLockRegistry();
          if ( (int)CmpTransSearchAddTransFromKeyBody((__int64)v16, &v29) < 0 )
          {
            CmpUnlockRegistry();
            goto LABEL_27;
          }
          TransactionId = *(GUID *)(v29 + 88);
          CmpUnlockRegistry();
          p_TransactionId = &TransactionId;
        }
        else
        {
          p_TransactionId = 0LL;
        }
        SeDeleteObjectAuditAlarmWithTransaction(v16, KeyHandle, p_TransactionId);
      }
LABEL_27:
      if ( !v14 )
      {
        goto LABEL_28;
      }
      goto LABEL_58;
    }
    v13 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (__int64)&SubjectContext, &v25);
    if ( v13 >= 0 )
    {
      v16 = Object;
      if ( CmpVEEnabled && (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) != 0 )
      {
        goto LABEL_25;
      }
      v13 = STATUS_ACCESS_DENIED;
LABEL_58:
      SeReleaseSubjectContext(&SubjectContext);
LABEL_28:
      if ( v3 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v28[0] != v28 )
      {
        v35 = 0LL;
        v32 = v38;
        v33 = (unsigned int)v13;
        v34 = 0LL;
        *(_QWORD *)&v31 = v16;
        *((_QWORD *)&v31 + 1) = (unsigned int)v13;
        CmpCallCallBacksEx(15, &v31, 0LL, 0, 15, (__int64)v16, (__int64)v28);
        v13 = v33;
      }
      if ( v4 )
      {
        KeLeaveCriticalRegion();
      }
      goto LABEL_35;
    }
LABEL_68:
    v16 = Object;
    goto LABEL_58;
  }
  v16 = Object;
LABEL_35:
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  v2 = v27;
  v11 = v23;
LABEL_38:
  if ( CmpTraceRoutine )
  {
    LOBYTE(v9) = 12;
    guard_dispatch_icall_no_overrides(v9, v40, (unsigned int)v13, 0LL, v2, 0LL);
  }
  if ( v11 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v36);
  return v13;
}
