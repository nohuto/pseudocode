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
  int v7; // ebx
  char v8; // si
  __int64 v9; // rcx
  __int64 v10; // rdx
  PPRIVILEGE_SET v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r9d
  unsigned int i; // ecx
  void *v16; // rsi
  __int64 v17; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v19; // eax
  BOOLEAN v21; // [rsp+43h] [rbp-125h]
  PVOID Object; // [rsp+48h] [rbp-120h] BYREF
  int v23; // [rsp+50h] [rbp-118h] BYREF
  int v24; // [rsp+54h] [rbp-114h]
  void *Src[2]; // [rsp+60h] [rbp-108h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-F8h]
  _QWORD v27[3]; // [rsp+78h] [rbp-F0h] BYREF
  __m128i v28; // [rsp+90h] [rbp-D8h] BYREF
  HANDLE v29; // [rsp+A0h] [rbp-C8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-C0h] BYREF
  __int128 v31[2]; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-80h]
  __int128 v33; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v34; // [rsp+100h] [rbp-68h]
  _KAPC_STATE ApcState; // [rsp+108h] [rbp-60h] BYREF

  v29 = KeyHandle;
  v33 = 0LL;
  v34 = 0LL;
  *(_OWORD *)Src = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v33);
  v3 = 0;
  Object = 0LL;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = 0;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  v27[1] = v27;
  v27[0] = v27;
  v23 = 0;
  v6 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v21 = CmpAcquireShutdownRundown();
  if ( !v21 )
  {
    v7 = -1073741431;
    v8 = 0;
    goto LABEL_42;
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v28 = 0LL;
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NewName < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)NewName;
    }
    v28.m128i_i32[0] = *(_DWORD *)v9;
    v10 = *(_QWORD *)(v9 + 8);
    v28.m128i_i64[1] = v10;
    *(__m128i *)Src = v28;
    if ( (unsigned __int16)_mm_cvtsi128_si32(v28) && (v10 & 1) != 0 )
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
    || (v11 = (PPRIVILEGE_SET)Src[1], !*(_WORD *)Src[1]) )
  {
    v7 = -1073741811;
    v24 = -1073741811;
    v8 = 0;
    goto LABEL_42;
  }
  if ( CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)Src[1]) )
  {
    Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v12, (unsigned int)v13, 0x426E4D43u);
    if ( !Privileges )
    {
      v7 = -1073741670;
      v24 = -1073741670;
      v8 = 0;
      goto LABEL_42;
    }
    v11 = Privileges;
    memmove(Privileges, Src[1], LOWORD(Src[0]));
    Src[1] = Privileges;
    v13 = LOWORD(Src[0]);
    WORD1(Src[0]) = Src[0];
    v14 = 1;
  }
  for ( i = 0; i < (unsigned __int16)v13 >> 1; i += v14 )
  {
    if ( *((_WORD *)&v11->PrivilegeCount + i) == 92 )
    {
      v7 = -1073741811;
LABEL_23:
      v8 = 0;
      goto LABEL_42;
    }
  }
  v16 = v29;
  v7 = CmObReferenceObjectByHandle(v29, 0x20006u, v13, PreviousMode, &Object, 0LL);
  if ( v7 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v6 = 1;
    if ( !CmDoVirtualTest(&SubjectContext, &v23) )
    {
      goto LABEL_26;
    }
    v7 = CmObReferenceObjectByHandle(v16, 0x20019u, v17, PreviousMode, &Object, 0LL);
    if ( v7 < 0 )
    {
      goto LABEL_23;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_26:
      v7 = -1073741790;
      goto LABEL_23;
    }
    v5 = 1;
  }
  v6 = v5;
  if ( v7 < 0 )
  {
    goto LABEL_23;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v31[0] = Object;
    *((_QWORD *)&v31[0] + 1) = Src;
    v19 = CmpCallCallBacksEx(4, v31, 0LL, 1, 19, (__int64)Object, (__int64)v27);
    if ( v19 < 0 )
    {
      v7 = 0;
      if ( v19 != -1073740541 )
      {
        v7 = v19;
      }
      goto LABEL_42;
    }
    v3 = 1;
  }
  if ( !v5
    || (v7 = CmKeyBodyReplicateToVirtual(
               (__int64 **)&Object,
               PreviousMode,
               0x20006u,
               (__int64 *)&SubjectContext,
               (__int64)&v23),
        v7 >= 0) )
  {
    CmpAttachToRegistryProcess(&ApcState);
    v28 = *(__m128i *)Src;
    v7 = CmRenameKey((ULONG_PTR)Object, (unsigned __int16 *)&v28, PreviousMode);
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
    v7 = CmPostCallbackNotificationEx(19, (__int64)Object, v7, (__int64)v31, 0LL, v27);
  }
  if ( v8 )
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
  if ( v21 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v33);
  return v7;
}
