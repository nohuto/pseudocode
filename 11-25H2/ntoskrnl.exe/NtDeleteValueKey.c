/*
 * XREFs of NtDeleteValueKey
 * Callers:
 *     ExpWatchProductTypeWork
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmDeleteValueKey
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpIsSystemEntity
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegion
 *     memmove
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteValueKey(HANDLE KeyHandle, PCUNICODE_STRING ValueName)
{
  char v4; // r14
  char v5; // r13
  int PreviousMode; // r15d
  char v7; // si
  __int64 v8; // r8
  NTSTATUS v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  char *v13; // rsi
  __int64 v14; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  char v16; // r12
  char *i; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v19; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rcx
  BOOLEAN v24; // [rsp+43h] [rbp-155h]
  PVOID Object; // [rsp+48h] [rbp-150h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-148h] BYREF
  int v27[2]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v28; // [rsp+68h] [rbp-130h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-128h]
  _QWORD v30[2]; // [rsp+78h] [rbp-120h] BYREF
  HANDLE v31; // [rsp+88h] [rbp-110h]
  __int64 v32; // [rsp+90h] [rbp-108h]
  __m128i v33; // [rsp+A0h] [rbp-F8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-C8h] BYREF
  __int128 *v36; // [rsp+E0h] [rbp-B8h]
  __int64 v37; // [rsp+E8h] [rbp-B0h]
  __int128 v38; // [rsp+F0h] [rbp-A8h]
  __int64 v39; // [rsp+100h] [rbp-98h]
  __int128 v40[2]; // [rsp+108h] [rbp-90h] BYREF
  __int64 v41; // [rsp+128h] [rbp-70h]
  __int128 v42; // [rsp+130h] [rbp-68h] BYREF
  __int64 v43; // [rsp+140h] [rbp-58h]
  LARGE_INTEGER v44[4]; // [rsp+148h] [rbp-50h] BYREF

  v31 = KeyHandle;
  v42 = 0LL;
  v43 = 0LL;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v28 = 0LL;
  *(_OWORD *)Src = 0LL;
  Privileges = 0LL;
  v4 = 0;
  v27[0] = 0;
  memset(v44, 0, sizeof(v44));
  v32 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v44, 0x20000u);
  }
  v5 = 0;
  Object = 0LL;
  v30[1] = v30;
  v30[0] = v30;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v42);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v7 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v24 = CmpAcquireShutdownRundown();
  if ( !v24 )
  {
    v9 = STATUS_TOO_LATE;
    goto LABEL_58;
  }
  v9 = CmObReferenceObjectByHandle(KeyHandle, 2u, v8, PreviousMode, &Object, &v28);
  if ( v9 == STATUS_ACCESS_DENIED )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v7 = 1;
    if ( !CmpVEEnabled || CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, v27) )
    {
      goto LABEL_57;
    }
    v9 = CmObReferenceObjectByHandle(v31, 0x20019u, v21, PreviousMode, &Object, &v28);
    if ( v9 < 0 )
    {
      goto LABEL_58;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_57:
      v9 = STATUS_ACCESS_DENIED;
      goto LABEL_58;
    }
    v4 = 1;
  }
  v7 = v4;
  if ( v9 < 0 )
  {
LABEL_58:
    v16 = 0;
    goto LABEL_31;
  }
  if ( CmpTraceRoutine && Object )
  {
    v32 = *((_QWORD *)Object + 1);
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v33 = 0LL;
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)ValueName;
    }
    v33.m128i_i32[0] = *(_DWORD *)v10;
    v11 = *(_QWORD *)(v10 + 8);
    v33.m128i_i64[1] = v11;
    *(__m128i *)Src = v33;
    if ( (unsigned __int16)_mm_cvtsi128_si32(v33) && (v11 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  else
  {
    *(UNICODE_STRING *)Src = *ValueName;
  }
  LOWORD(v12) = Src[0];
  v13 = (char *)((unsigned __int64)Src[1] & -(__int64)(LOWORD(Src[0]) != 0));
  Src[1] = v13;
  WORD1(Src[0]) = Src[0];
  if ( LOWORD(Src[0]) && CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)v13) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v14, v12, 0x62634D43u);
    Privileges = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v9 = STATUS_INSUFFICIENT_RESOURCES;
      v27[1] = -1073741670;
      v7 = v4;
      v16 = 0;
      goto LABEL_31;
    }
    v13 = (char *)TransientPoolWithQuota;
    memmove(TransientPoolWithQuota, Src[1], LOWORD(Src[0]));
    Src[1] = v13;
    LOWORD(v12) = Src[0];
  }
  if ( (v12 & 1) != 0 )
  {
    LOWORD(Src[0]) = 0;
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_55;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) != 0 )
  {
    v9 = STATUS_ACCESS_DENIED;
LABEL_55:
    v7 = v4;
    v16 = 0;
    goto LABEL_31;
  }
  for ( i = &v13[2 * ((unsigned __int64)(unsigned __int16)v12 >> 1) - 2]; (_WORD)v12 && !*(_WORD *)i; i -= 2 )
  {
    LOWORD(v12) = v12 - 2;
    LOWORD(Src[0]) = v12;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v16 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v40[0] = Object;
    *((_QWORD *)&v40[0] + 1) = Src;
    v19 = CmpCallCallBacksEx(2, v40, 0LL, 1, 17, (__int64)Object, (__int64)v30);
    if ( v19 < 0 )
    {
      v7 = v4;
      v9 = 0;
      if ( v19 != -1073740541 )
      {
        v9 = v19;
      }
      goto LABEL_31;
    }
    v5 = 1;
  }
  if ( !v4 )
  {
    goto LABEL_29;
  }
  v9 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 2, (__int64)&SubjectContext, v27);
  v7 = v4;
  if ( v9 >= 0 )
  {
    if ( !CmpVEEnabled || (v22 = 1, (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) == 0) )
    {
      v22 = 0;
    }
    if ( !v22 )
    {
      v9 = STATUS_ACCESS_DENIED;
      goto LABEL_30;
    }
LABEL_29:
    v33 = *(__m128i *)Src;
    v9 = CmDeleteValueKey((__int64)Object, (unsigned __int16 *)&v33, (unsigned __int64)v31, (v28 & 4) != 0);
LABEL_30:
    v7 = v4;
  }
LABEL_31:
  if ( v7 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v5 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v30[0] != v30 )
  {
    v38 = 0LL;
    v39 = 0LL;
    *(_QWORD *)&v35 = Object;
    *((_QWORD *)&v35 + 1) = (unsigned int)v9;
    v37 = (unsigned int)v9;
    v36 = v40;
    CmpCallCallBacksEx(17, &v35, 0LL, 0, 17, (__int64)Object, (__int64)v30);
    v9 = v37;
  }
  if ( v16 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( CmpTraceRoutine )
  {
    v23 = v32;
    LOBYTE(v23) = 15;
    guard_dispatch_icall_no_overrides(v23, v44, (unsigned int)v9, 0LL, v32, Src);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v24 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v42);
  return v9;
}
