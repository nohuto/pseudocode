/*
 * XREFs of CmKeyBodyRemapToVirtualForEnum
 * Callers:
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     CmpIsKcbInsideVirtualizedHive
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReparseToVirtualPath
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmVirtualKCBToRealPath
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     RtlInitUnicodeString
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 *     SeQueryInformationToken
 *     VrpOriginalKeyNameParameterCleanup
 */

__int64 __fastcall CmKeyBodyRemapToVirtualForEnum(__int64 *a1, char a2, int a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // r13
  char v8; // r12
  ULONG_PTR v9; // r15
  int v10; // edx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // r14
  _QWORD *v13; // rsi
  ULONG_PTR v14; // rax
  int v15; // eax
  int v16; // edi
  char v17; // r15
  _KPROCESS *v18; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v20; // rtt
  _QWORD *v21; // rbx
  __int64 v22; // rax
  void (__fastcall *v24)(__int64, __int64); // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // edx
  int v29; // r15d
  _GENERIC_MAPPING *v30; // rdi
  __int64 v31; // r9
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  bool v35; // al
  char v36; // [rsp+48h] [rbp-C0h]
  char v38; // [rsp+4Ah] [rbp-BEh]
  PVOID v39; // [rsp+50h] [rbp-B8h] BYREF
  PVOID TokenInformation; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *Object; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object_8[2]; // [rsp+68h] [rbp-A0h]
  __int64 v43; // [rsp+78h] [rbp-90h]
  __int64 *v44; // [rsp+80h] [rbp-88h]
  _QWORD *v45; // [rsp+88h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  struct _KTHREAD *v47; // [rsp+A0h] [rbp-68h]
  _DWORD v48[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-58h]
  UNICODE_STRING *p_DestinationString; // [rsp+B8h] [rbp-50h]
  int v51; // [rsp+C0h] [rbp-48h]
  int v52; // [rsp+C4h] [rbp-44h]
  __int128 v53; // [rsp+C8h] [rbp-40h]
  __int128 v54; // [rsp+D8h] [rbp-30h]
  __int128 v55; // [rsp+E8h] [rbp-20h]
  _DWORD v56[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v57; // [rsp+108h] [rbp+0h]
  __int64 v58; // [rsp+140h] [rbp+38h]
  ULONG_PTR BugCheckParameter2; // [rsp+150h] [rbp+48h]
  int v60; // [rsp+158h] [rbp+50h]
  _QWORD v61[30]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v62; // [rsp+278h] [rbp+170h]
  __int128 v63; // [rsp+288h] [rbp+180h]
  __int128 v64; // [rsp+298h] [rbp+190h]
  __int128 v65; // [rsp+2A8h] [rbp+1A0h]
  __int128 v66; // [rsp+2B8h] [rbp+1B0h]
  _KAPC_STATE ApcState; // [rsp+2C8h] [rbp+1C0h] BYREF
  struct _ACCESS_STATE v68; // [rsp+2F8h] [rbp+1F0h] BYREF
  _QWORD v69[28]; // [rsp+398h] [rbp+290h] BYREF

  HIDWORD(TokenInformation) = a3;
  v44 = a1;
  DestinationString = 0LL;
  v45 = a4;
  memset_0(&v68, 0, sizeof(v68));
  memset_0(v69, 0, sizeof(v69));
  v6 = 0;
  v38 = 0;
  v48[1] = 0;
  v52 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v7 = *a1;
  v39 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v56, 0, 0x1D0uLL);
  v60 = -1;
  *a4 = 0LL;
  v61[1] = v61;
  v8 = 0;
  v62 = 0LL;
  v36 = 0;
  v61[0] = v61;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v9 = *(_QWORD *)(v7 + 8);
  *(_OWORD *)Object_8 = 0LL;
  if ( *(_WORD *)(v9 + 66) || (*(_DWORD *)(v7 + 48) & 0x10) != 0 || !CmpVEEnabled )
  {
    goto LABEL_72;
  }
  v10 = *(_DWORD *)(v9 + 184);
  if ( (v10 & 0x2000000) == 0 && CmpIsKcbInsideVirtualizedHive(v9) )
  {
    v36 = 1;
    goto LABEL_7;
  }
  if ( (v10 & 0x1000000) == 0 )
  {
LABEL_72:
    v16 = 0;
    goto LABEL_33;
  }
  v8 = 1;
LABEL_7:
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v43 = *(_QWORD *)(Process + 464);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v47 = KeGetCurrentThread();
    PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v47);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v13 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v13, 'uSeS');
      LODWORD(Object_8[0]) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
    }
    else
    {
      v13 = 0LL;
    }
    PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v47);
  }
  else
  {
    v13 = 0LL;
  }
  Object = v13;
  v14 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  Object_8[1] = (PVOID)v14;
  if ( SeTokenLeakTracking )
  {
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 1144) + 284LL));
      if ( v14 == SepTokenLeakToken )
      {
        __debugbreak();
      }
      v13 = Object;
    }
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13[143] + 284LL));
      v13 = Object;
      if ( Object == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v54 = 0LL;
  v55 = 0LL;
  if ( !CmpVEEnabled )
  {
    goto LABEL_18;
  }
  v15 = v57;
  if ( (v57 & 1) != 0 )
  {
    if ( (v57 & 2) != 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    if ( !a2 )
    {
LABEL_18:
      v16 = 0;
LABEL_19:
      v17 = 0;
      goto LABEL_20;
    }
    LODWORD(TokenInformation) = 0;
    if ( v13 )
    {
LABEL_16:
      v57 = v15 | 3;
      goto LABEL_18;
    }
    SeQueryInformationToken(Object_8[1], TokenVirtualizationEnabled, &TokenInformation);
    if ( !(_DWORD)TokenInformation )
    {
      v15 = v57;
      goto LABEL_16;
    }
    v57 |= 5u;
  }
  if ( v36 && (*(_DWORD *)(v9 + 184) & 0x800000) == 0 )
  {
    goto LABEL_18;
  }
  CmpAttachToRegistryProcess(&ApcState);
  v38 = 1;
  CmpLockRegistry();
  CmpLockKcbShared(v9);
  if ( !v36 )
  {
    if ( (int)CmVirtualKCBToRealPath(v9, &DestinationString) >= 0 )
    {
      goto LABEL_59;
    }
    goto LABEL_93;
  }
  v16 = CmpPerformKeyBodyDeletionCheck(v7, 0LL);
  if ( v16 < 0 )
  {
LABEL_94:
    CmpUnlockKcb(v9);
    v17 = 0;
LABEL_70:
    CmpUnlockRegistry();
    goto LABEL_20;
  }
  v35 = CmpReparseToVirtualPath(v9, v34, (__int64)&Object, &DestinationString);
  v13 = Object;
  if ( !v35 )
  {
LABEL_93:
    v16 = 0;
    goto LABEL_94;
  }
LABEL_59:
  CmpUnlockKcb(v9);
  CmpUnlockRegistry();
  v28 = 8;
  v29 = HIDWORD(TokenInformation);
  v56[0] = 8;
  if ( !HIDWORD(TokenInformation) )
  {
    v28 = 4104;
  }
  v58 = *(_QWORD *)(*v44 + 56);
  v30 = (_GENERIC_MAPPING *)((char *)CmKeyObjectType + 76);
  v56[0] = v28;
  if ( v13 )
  {
    PsReferenceSiloContext(v13);
  }
  PsReferenceSiloContext(Object_8[1]);
  v16 = SepCreateAccessStateFromSubjectContext(&Object, &v68, v69, v29, v30);
  if ( v16 < 0 )
  {
    if ( v13 )
    {
      ObfDereferenceObject(v13);
    }
    ObfDereferenceObject(Object_8[1]);
    goto LABEL_19;
  }
  v32 = 1600;
  v48[0] = 48;
  v49 = 0LL;
  v17 = 1;
  v53 = 0LL;
  if ( a2 != 1 )
  {
    v32 = 576;
  }
  v51 = v32;
  p_DestinationString = &DestinationString;
  v33 = CmObReferenceObjectByName((__int64)v48, (__int64)&v68, SHIDWORD(TokenInformation), v31, 0, (__int64)v56, &v39);
  v16 = v33;
  if ( v33 >= 0 )
  {
    CmpLockRegistry();
    if ( !*(_WORD *)(*((_QWORD *)v39 + 1) + 66LL) )
    {
      CmpUnlockRegistry();
      if ( v36 )
      {
        *v45 = v39;
      }
      else
      {
        *v44 = (__int64)v39;
        *v45 = v7;
      }
      v39 = 0LL;
      v16 = 0;
LABEL_98:
      SeDeleteAccessState((__int64)&v68);
      goto LABEL_23;
    }
    if ( v8 )
    {
      v16 = 0;
    }
    goto LABEL_70;
  }
  if ( !v8 )
  {
    v6 = v33;
  }
  v16 = v6;
LABEL_20:
  if ( v39 )
  {
    ObfDereferenceObject(v39);
  }
  if ( v17 )
  {
    goto LABEL_98;
  }
LABEL_23:
  if ( v38 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( SeTokenLeakTracking )
  {
    if ( Object_8[1] )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Object_8[1] + 143) + 284LL));
      if ( Object_8[1] == (PVOID)SepTokenLeakToken )
      {
        __debugbreak();
      }
      v13 = Object;
    }
    if ( v13 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v13[143] + 284LL));
      if ( Object == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v18 = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&v18[1].ActiveProcessors);
  ActiveProcessors = (signed __int64)v18[1].ActiveProcessors;
  do
  {
    if ( (ActiveProcessors ^ (unsigned __int64)Object_8[1]) >= 0xF )
    {
      ObfDereferenceObjectWithTag(Object_8[1], 'uSeS');
      goto LABEL_31;
    }
    v20 = ActiveProcessors;
    ActiveProcessors = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&v18[1].ActiveProcessors,
                         ActiveProcessors + 1,
                         ActiveProcessors);
  }
  while ( v20 != ActiveProcessors );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)Object_8[1] - 48, 0, 1u, 0x75536553u);
  }
LABEL_31:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'uSeS');
  }
LABEL_33:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( BugCheckParameter2 )
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(BugCheckParameter2);
    CmpUnlockRegistry();
  }
  v21 = (_QWORD *)v61[0];
  v22 = *(_QWORD *)v61[0];
  if ( *(_QWORD **)(v61[0] + 8LL) != v61 || *(_QWORD *)(v22 + 8) != v61[0] )
  {
    goto LABEL_53;
  }
  v61[0] = *(_QWORD *)v61[0];
  *(_QWORD *)(v22 + 8) = v61;
  if ( v21 != v61 )
  {
    while ( 1 )
    {
      v24 = (void (__fastcall *)(__int64, __int64))v21[4];
      if ( v24 )
      {
        v25 = (__int64)(v21 + 6);
        v26 = (__int64)(v21 + 2);
        if ( v24 == VrpOriginalKeyNameParameterCleanup )
        {
          VrpOriginalKeyNameParameterCleanup(v26, v25);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v26, v25);
        }
      }
      CmpFreeTransientPoolWithTag(v21, 0x50454D43u);
      v21 = (_QWORD *)v61[0];
      v27 = *(_QWORD *)v61[0];
      if ( *(_QWORD **)(v61[0] + 8LL) != v61 || *(_QWORD *)(v27 + 8) != v61[0] )
      {
        break;
      }
      v61[0] = *(_QWORD *)v61[0];
      *(_QWORD *)(v27 + 8) = v61;
      if ( v21 == v61 )
      {
        return (unsigned int)v16;
      }
    }
LABEL_53:
    __fastfail(3u);
  }
  return (unsigned int)v16;
}
