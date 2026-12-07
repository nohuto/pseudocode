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
  struct _KTHREAD *CurrentThread; // rcx
  int PreviousMode; // r15d
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  NTSTATUS v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // r8d
  char *v16; // rsi
  __int64 v17; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  char v19; // r12
  char *i; // rcx
  struct _KTHREAD *v21; // rax
  int v22; // eax
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rcx
  char v27; // [rsp+43h] [rbp-155h]
  PVOID Object; // [rsp+48h] [rbp-150h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-148h] BYREF
  int v30[2]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v31; // [rsp+68h] [rbp-130h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-128h]
  _QWORD v33[2]; // [rsp+78h] [rbp-120h] BYREF
  HANDLE v34; // [rsp+88h] [rbp-110h]
  __int64 v35; // [rsp+90h] [rbp-108h]
  __m128i v36; // [rsp+A0h] [rbp-F8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-C8h] BYREF
  __int128 *v39; // [rsp+E0h] [rbp-B8h]
  __int64 v40; // [rsp+E8h] [rbp-B0h]
  __int128 v41; // [rsp+F0h] [rbp-A8h]
  __int64 v42; // [rsp+100h] [rbp-98h]
  __int128 v43[2]; // [rsp+108h] [rbp-90h] BYREF
  __int64 v44; // [rsp+128h] [rbp-70h]
  __int128 v45; // [rsp+130h] [rbp-68h] BYREF
  __int64 v46; // [rsp+140h] [rbp-58h]
  LARGE_INTEGER v47[4]; // [rsp+148h] [rbp-50h] BYREF

  v34 = KeyHandle;
  v45 = 0LL;
  v46 = 0LL;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  v31 = 0LL;
  *(_OWORD *)Src = 0LL;
  Privileges = 0LL;
  v4 = 0;
  v30[0] = 0;
  memset(v47, 0, sizeof(v47));
  v35 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v47, 0x20000u);
  }
  v5 = 0;
  Object = 0LL;
  v33[1] = v33;
  v33[0] = v33;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v45);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v8 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v27 = CmpAcquireShutdownRundown(CurrentThread, v9, v10);
  if ( !v27 )
  {
    v12 = STATUS_TOO_LATE;
    goto LABEL_58;
  }
  v12 = CmObReferenceObjectByHandle(KeyHandle, 2u, v11, PreviousMode, &Object, &v31);
  if ( v12 == STATUS_ACCESS_DENIED )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v8 = 1;
    if ( !CmpVEEnabled || CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, v30) )
    {
      goto LABEL_57;
    }
    v12 = CmObReferenceObjectByHandle(v34, 0x20019u, v24, PreviousMode, &Object, &v31);
    if ( v12 < 0 )
    {
      goto LABEL_58;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_57:
      v12 = STATUS_ACCESS_DENIED;
      goto LABEL_58;
    }
    v4 = 1;
  }
  v8 = v4;
  if ( v12 < 0 )
  {
LABEL_58:
    v19 = 0;
    goto LABEL_31;
  }
  if ( CmpTraceRoutine && Object )
  {
    v35 = *((_QWORD *)Object + 1);
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v36 = 0LL;
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)ValueName;
    }
    v36.m128i_i32[0] = *(_DWORD *)v13;
    v14 = *(_QWORD *)(v13 + 8);
    v36.m128i_i64[1] = v14;
    *(__m128i *)Src = v36;
    if ( (unsigned __int16)_mm_cvtsi128_si32(v36) && (v14 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  else
  {
    *(UNICODE_STRING *)Src = *ValueName;
  }
  LOWORD(v15) = Src[0];
  v16 = (char *)((unsigned __int64)Src[1] & -(__int64)(LOWORD(Src[0]) != 0));
  Src[1] = v16;
  WORD1(Src[0]) = Src[0];
  if ( LOWORD(Src[0]) && CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)v16) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v17, v15, 0x62634D43u);
    Privileges = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v12 = STATUS_INSUFFICIENT_RESOURCES;
      v30[1] = -1073741670;
      v8 = v4;
      v19 = 0;
      goto LABEL_31;
    }
    v16 = (char *)TransientPoolWithQuota;
    memmove(TransientPoolWithQuota, Src[1], LOWORD(Src[0]));
    Src[1] = v16;
    LOWORD(v15) = Src[0];
  }
  if ( (v15 & 1) != 0 )
  {
    LOWORD(Src[0]) = 0;
    v12 = STATUS_INVALID_PARAMETER;
    goto LABEL_55;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) != 0 )
  {
    v12 = STATUS_ACCESS_DENIED;
LABEL_55:
    v8 = v4;
    v19 = 0;
    goto LABEL_31;
  }
  for ( i = &v16[2 * ((unsigned __int64)(unsigned __int16)v15 >> 1) - 2]; (_WORD)v15 && !*(_WORD *)i; i -= 2 )
  {
    LOWORD(v15) = v15 - 2;
    LOWORD(Src[0]) = v15;
  }
  v21 = KeGetCurrentThread();
  --v21->KernelApcDisable;
  v19 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v43[0] = Object;
    *((_QWORD *)&v43[0] + 1) = Src;
    v22 = CmpCallCallBacksEx(2, v43, 0LL, 1, 17, (__int64)Object, (__int64)v33);
    if ( v22 < 0 )
    {
      v8 = v4;
      v12 = 0;
      if ( v22 != -1073740541 )
      {
        v12 = v22;
      }
      goto LABEL_31;
    }
    v5 = 1;
  }
  if ( !v4 )
  {
    goto LABEL_29;
  }
  v12 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 2, (__int64)&SubjectContext, v30);
  v8 = v4;
  if ( v12 >= 0 )
  {
    if ( !CmpVEEnabled || (v25 = 1, (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) == 0) )
    {
      v25 = 0;
    }
    if ( !v25 )
    {
      v12 = STATUS_ACCESS_DENIED;
      goto LABEL_30;
    }
LABEL_29:
    v36 = *(__m128i *)Src;
    v12 = CmDeleteValueKey((__int64)Object, (unsigned __int16 *)&v36, (unsigned __int64)v34, (v31 & 4) != 0);
LABEL_30:
    v8 = v4;
  }
LABEL_31:
  if ( v8 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v5 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v33[0] != v33 )
  {
    v41 = 0LL;
    v42 = 0LL;
    *(_QWORD *)&v38 = Object;
    *((_QWORD *)&v38 + 1) = (unsigned int)v12;
    v40 = (unsigned int)v12;
    v39 = v43;
    CmpCallCallBacksEx(17, &v38, 0LL, 0, 17, (__int64)Object, (__int64)v33);
    v12 = v40;
  }
  if ( v19 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( CmpTraceRoutine )
  {
    v26 = v35;
    LOBYTE(v26) = 15;
    guard_dispatch_icall_no_overrides(v26, v47, (unsigned int)v12, 0LL, v35, Src);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v27 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v45);
  return v12;
}
