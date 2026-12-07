/*
 * XREFs of NtRenameKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmRenameKey
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegion
 *     memmove
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtRenameKey(HANDLE KeyHandle, PCUNICODE_STRING NewName)
{
  char v3; // r13
  int PreviousMode; // r12d
  char v5; // r15
  char v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  char v11; // si
  __int64 v12; // rcx
  __int64 v13; // rdx
  PPRIVILEGE_SET v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  unsigned int i; // ecx
  void *v19; // rsi
  __int64 v20; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v22; // eax
  char v24; // [rsp+43h] [rbp-125h]
  PVOID Object; // [rsp+48h] [rbp-120h] BYREF
  int v26; // [rsp+50h] [rbp-118h] BYREF
  int v27; // [rsp+54h] [rbp-114h]
  void *Src[2]; // [rsp+60h] [rbp-108h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-F8h]
  _QWORD v30[3]; // [rsp+78h] [rbp-F0h] BYREF
  __m128i v31; // [rsp+90h] [rbp-D8h] BYREF
  HANDLE v32; // [rsp+A0h] [rbp-C8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-C0h] BYREF
  __int128 v34[2]; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-80h]
  __int128 v36; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v37; // [rsp+100h] [rbp-68h]
  _KAPC_STATE ApcState; // [rsp+108h] [rbp-60h] BYREF

  v32 = KeyHandle;
  v36 = 0LL;
  v37 = 0LL;
  *(_OWORD *)Src = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v36);
  v3 = 0;
  Object = 0LL;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = 0;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  v30[1] = v30;
  v30[0] = v30;
  v26 = 0;
  v6 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v24 = CmpAcquireShutdownRundown(v8, v7, v9);
  if ( !v24 )
  {
    v10 = -1073741431;
    v11 = 0;
    goto LABEL_42;
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v31 = 0LL;
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NewName < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)NewName;
    }
    v31.m128i_i32[0] = *(_DWORD *)v12;
    v13 = *(_QWORD *)(v12 + 8);
    v31.m128i_i64[1] = v13;
    *(__m128i *)Src = v31;
    if ( (unsigned __int16)_mm_cvtsi128_si32(v31) && (v13 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  else
  {
    *(UNICODE_STRING *)Src = *NewName;
  }
  if ( (unsigned __int16)(LOWORD(Src[0]) - 1) > 0x1FFu
    || ((__int64)Src[0] & 1) != 0
    || (v14 = (PPRIVILEGE_SET)Src[1], !*(_WORD *)Src[1]) )
  {
    v10 = -1073741811;
    v27 = -1073741811;
    v11 = 0;
    goto LABEL_42;
  }
  if ( CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)Src[1]) )
  {
    Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v15, (unsigned int)v16, 0x426E4D43u);
    if ( !Privileges )
    {
      v10 = -1073741670;
      v27 = -1073741670;
      v11 = 0;
      goto LABEL_42;
    }
    v14 = Privileges;
    memmove(Privileges, Src[1], LOWORD(Src[0]));
    Src[1] = Privileges;
    v16 = LOWORD(Src[0]);
    WORD1(Src[0]) = Src[0];
    v17 = 1;
  }
  for ( i = 0; i < (unsigned __int16)v16 >> 1; i += v17 )
  {
    if ( *((_WORD *)&v14->PrivilegeCount + i) == 92 )
    {
      v10 = -1073741811;
LABEL_23:
      v11 = 0;
      goto LABEL_42;
    }
  }
  v19 = v32;
  v10 = CmObReferenceObjectByHandle(v32, 0x20006u, v16, PreviousMode, &Object, 0LL);
  if ( v10 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v6 = 1;
    if ( !CmDoVirtualTest(&SubjectContext, &v26) )
    {
      goto LABEL_26;
    }
    v10 = CmObReferenceObjectByHandle(v19, 0x20019u, v20, PreviousMode, &Object, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_23;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_26:
      v10 = -1073741790;
      goto LABEL_23;
    }
    v5 = 1;
  }
  v6 = v5;
  if ( v10 < 0 )
  {
    goto LABEL_23;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v34[0] = Object;
    *((_QWORD *)&v34[0] + 1) = Src;
    v22 = CmpCallCallBacksEx(4, v34, 0LL, 1, 19, (__int64)Object, (__int64)v30);
    if ( v22 < 0 )
    {
      v10 = 0;
      if ( v22 != -1073740541 )
      {
        v10 = v22;
      }
      goto LABEL_42;
    }
    v3 = 1;
  }
  if ( !v5
    || (v10 = CmKeyBodyReplicateToVirtual(
                (__int64 **)&Object,
                PreviousMode,
                0x20006u,
                (__int64 *)&SubjectContext,
                (__int64)&v26),
        v10 >= 0) )
  {
    CmpAttachToRegistryProcess(&ApcState);
    v31 = *(__m128i *)Src;
    v10 = CmRenameKey((ULONG_PTR)Object, (unsigned __int16 *)&v31, PreviousMode);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    v6 = v5;
  }
LABEL_42:
  if ( v6 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v3 )
  {
    v10 = CmPostCallbackNotificationEx(19, (__int64)Object, v10, (__int64)v34, 0LL, v30);
  }
  if ( v11 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v24 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v36);
  return v10;
}
