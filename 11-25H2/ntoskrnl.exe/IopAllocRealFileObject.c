/*
 * XREFs of IopAllocRealFileObject
 * Callers:
 *     IopParseDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IoGetSilo
 *     IopCheckInitiatorHint
 *     IopGetSetSpecificExtension
 *     IopRetrieveTransactionParameters
 *     IopRetrieveTransactionParametersFromOpenPacket
 *     IopSetFileObjectExtensionFlag
 *     KeInitializeEvent
 *     memset_0
 *     ObfReferenceObjectWithTag
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     PsAcquireSiloHardReference
 *     PsIsHostSilo
 *     PsIsServerSilo
 *     PsReleaseSiloHardReference
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall IopAllocRealFileObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9)
{
  struct _KPRCB *CurrentPrcb; // r14
  POBJECT_TYPE *v10; // r13
  _GENERAL_LOOKASIDE *P; // rbx
  __int64 v13; // rdi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  int Information; // r14d
  int v19; // ecx
  struct _KPRCB *v20; // rdx
  _GENERAL_LOOKASIDE *v21; // rcx
  void *v22; // rcx
  struct _KPRCB *v23; // rdx
  _GENERAL_LOOKASIDE *v24; // rcx
  __int64 v25; // rdi
  struct _FILE_OBJECT *v26; // rcx
  int v27; // ecx
  _QWORD *v28; // rbx
  LUID v30; // rbx
  __int64 v31; // rcx
  _EJOB *v32; // rdi
  __int64 v33; // rax
  struct _KPRCB *v34; // rdx
  _GENERAL_LOOKASIDE *v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  struct _FILE_OBJECT *v38; // rcx
  _EJOB *v39; // rax
  __int64 v40; // rbx
  _DWORD *v41; // rbx
  _EJOB *Silo; // rax
  struct _FILE_OBJECT *v43; // rdx
  __int16 v44; // [rsp+40h] [rbp-89h] BYREF
  __int64 v45; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v46; // [rsp+50h] [rbp-79h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+58h] [rbp-71h] BYREF
  __int64 v48; // [rsp+68h] [rbp-61h] BYREF
  __int64 v49; // [rsp+70h] [rbp-59h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+78h] [rbp-51h] BYREF
  __int128 v51; // [rsp+98h] [rbp-31h]
  __int64 v52; // [rsp+A8h] [rbp-21h]
  int v53; // [rsp+B0h] [rbp-19h]
  int v54; // [rsp+B4h] [rbp-15h]
  LUID v55; // [rsp+B8h] [rbp-11h]
  int v56; // [rsp+C0h] [rbp-9h]

  CurrentPrcb = KeGetCurrentPrcb();
  v10 = IoFileObjectType;
  P = CurrentPrcb->PPLookasideList[4].P;
  v45 = a7;
  v44 = 0;
  v46 = a4;
  ++P->TotalAllocates;
  v52 = a3;
  v49 = a2;
  SubjectContext.ClientToken = (PACCESS_TOKEN)48;
  *(_QWORD *)&SubjectContext.ImpersonationLevel = 0LL;
  SubjectContext.ProcessAuditId = (PVOID)a4;
  SubjectContext.PrimaryToken = 0LL;
  v51 = 0LL;
  LOBYTE(v44) = 1;
  *(_OWORD *)ListEntry = 0LL;
  v48 = 0LL;
  v13 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v13 )
  {
    goto LABEL_4;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[4].L;
  ++L->TotalAllocates;
  v13 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v13
    || (Size = L->Size,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v13 = guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0) )
  {
LABEL_4:
    *(_DWORD *)v13 = CurrentPrcb->Number;
  }
  if ( !v13 )
  {
    Information = -1073741670;
LABEL_68:
    if ( !a8 )
    {
      *(_QWORD *)a1 = 0LL;
    }
    return (unsigned int)Information;
  }
  Information = ObpCaptureObjectCreateInformation(0, a5, (__int64)&SubjectContext, ListEntry, v13, 0);
  if ( Information < 0 )
  {
    v34 = KeGetCurrentPrcb();
    v35 = v34->PPLookasideList[4].P;
    ++v35->TotalFrees;
    if ( LOWORD(v35->ListHead.Alignment) < v35->Depth
      || (++v35->FreeMisses,
          v35 = v34->PPLookasideList[4].L,
          ++v35->TotalFrees,
          LOWORD(v35->ListHead.Alignment) < v35->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v35->ListHead, (PSLIST_ENTRY)v13);
    }
    else
    {
      ++v35->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v35->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v13);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v13);
      }
    }
    goto LABEL_68;
  }
  if ( (*(_DWORD *)v13 & (_DWORD)v10[9]) != 0 )
  {
    Information = -1073741811;
LABEL_11:
    if ( ListEntry[1] )
    {
      if ( WORD1(ListEntry[0]) == 248 )
      {
        v20 = KeGetCurrentPrcb();
        v21 = v20->PPLookasideList[5].P;
        ++v21->TotalFrees;
        if ( LOWORD(v21->ListHead.Alignment) < v21->Depth
          || (++v21->FreeMisses,
              v21 = v20->PPLookasideList[5].L,
              ++v21->TotalFrees,
              LOWORD(v21->ListHead.Alignment) < v21->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v21->ListHead, ListEntry[1]);
        }
        else
        {
          ++v21->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v21->FreeEx == ExFreePool )
          {
            ExFreePool(ListEntry[1]);
          }
          else
          {
            guard_dispatch_icall_no_overrides((__int64)ListEntry[1]);
          }
        }
      }
      else
      {
        ExFreePoolWithTag(ListEntry[1], 0);
      }
    }
    v22 = *(void **)(v13 + 32);
    if ( v22 )
    {
      if ( *(_BYTE *)(v13 + 16) <= 1u )
      {
        ExFreePoolWithTag(v22, 0);
      }
      *(_QWORD *)(v13 + 32) = 0LL;
    }
    v23 = KeGetCurrentPrcb();
    v24 = v23->PPLookasideList[4].P;
    ++v24->TotalFrees;
    if ( LOWORD(v24->ListHead.Alignment) < v24->Depth
      || (++v24->FreeMisses,
          v24 = v23->PPLookasideList[4].L,
          ++v24->TotalFrees,
          LOWORD(v24->ListHead.Alignment) < v24->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v24->ListHead, (PSLIST_ENTRY)v13);
    }
    else
    {
      ++v24->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v24->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v13);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v13);
      }
    }
    goto LABEL_68;
  }
  if ( (*(_DWORD *)v13 & 0x10) != 0 )
  {
    v30 = SeCreatePermanentPrivilege;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    v53 = 1;
    v54 = 1;
    v55 = v30;
    v56 = 0;
    SeReleaseSubjectContext(&SubjectContext);
  }
  v19 = *((_DWORD *)v10 + 27);
  *(_DWORD *)(v13 + 20) = *((_DWORD *)v10 + 26);
  *(_DWORD *)(v13 + 24) = v19;
  Information = ObpAllocateObject((_DWORD *)v13, a5, (__int64)v10, ListEntry, 216, &v48, &v44);
  if ( Information < 0 )
  {
    goto LABEL_11;
  }
  v40 = v48;
  if ( ObpTraceFlags )
  {
    ObpRegisterObject(v48);
    ObpPushStackInfo(v40);
  }
  v41 = (_DWORD *)(v40 + 48);
  memset_0(v41, 0, 0xD8uLL);
  if ( a8 )
  {
    *((_QWORD *)v41 + 3) = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    *((_QWORD *)v41 + 4) = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    *((_WORD *)v41 + 44) = *(_WORD *)(*(_QWORD *)a1 + 88LL);
    *((_WORD *)v41 + 45) = *(_WORD *)(*(_QWORD *)a1 + 90LL);
    *((_QWORD *)v41 + 12) = *(_QWORD *)(*(_QWORD *)a1 + 96LL);
    v31 = *(_QWORD *)(*(_QWORD *)a1 + 208LL);
    if ( v31 )
    {
      *((_QWORD *)v41 + 26) = v31;
    }
    goto LABEL_32;
  }
  v25 = v45;
  if ( (*(_DWORD *)(a6 + 152) & 0x47) == 0 )
  {
    if ( PsIsHostSilo(*(PESILO *)(v45 + 8)) )
    {
      v26 = *(struct _FILE_OBJECT **)(a6 + 40);
      if ( !v26 )
      {
        goto LABEL_25;
      }
      Silo = IoGetSilo(v26);
      if ( PsIsHostSilo(Silo) )
      {
        goto LABEL_25;
      }
    }
  }
  if ( (*(_DWORD *)(a6 + 152) & 2) != 0 )
  {
    Information = IopSetFileObjectExtensionFlag((__int64)v41, 1u);
    if ( Information < 0 )
    {
      goto LABEL_32;
    }
  }
  if ( (*(_DWORD *)(a6 + 152) & 1) != 0 )
  {
    v45 = 0LL;
    Information = IopGetSetSpecificExtension((__int64)v41, 1, 0x20u, 1, &v45, 0LL);
    if ( Information < 0 )
    {
      goto LABEL_32;
    }
    *(_QWORD *)v45 = *(_QWORD *)(a6 + 176);
  }
  Information = IopRetrieveTransactionParametersFromOpenPacket(v49, a6, a9, (__int64)v41);
  if ( Information >= 0 )
  {
    if ( (*(_DWORD *)(a6 + 152) & 0x40) == 0 )
    {
      if ( PsIsHostSilo(*(PESILO *)(v25 + 8)) )
      {
        v38 = *(struct _FILE_OBJECT **)(a6 + 40);
        if ( !v38 )
        {
          goto LABEL_25;
        }
        v39 = IoGetSilo(v38);
        if ( PsIsHostSilo(v39) )
        {
          goto LABEL_25;
        }
      }
    }
    Information = 0;
    v32 = *(_EJOB **)(v25 + 8);
    if ( *(_QWORD *)(a6 + 40) && PsIsServerSilo((__int64)v32) )
    {
      v32 = IoGetSilo(v43);
    }
    if ( PsIsHostSilo(v32) )
    {
      goto LABEL_25;
    }
    v45 = 0LL;
    Information = PsAcquireSiloHardReference(v32);
    if ( Information >= 0 )
    {
      Information = IopGetSetSpecificExtension((__int64)v41, 7, 0x10u, 1, &v45, 0LL);
      if ( Information >= 0 )
      {
        v33 = v45;
        *(_DWORD *)v45 = 16;
        *(_QWORD *)(v33 + 8) = v32;
        *(_DWORD *)(v33 + 4) |= 1u;
        ObfReferenceObjectWithTag(v32, 'pSoI');
LABEL_25:
        if ( a5 )
        {
          if ( (*(_DWORD *)(a6 + 152) & 0x20) == 0
            || (*(_DWORD *)(v49 + 48) & 0x40000) == 0
            && (v36 = *(unsigned int *)(v49 + 72), (_DWORD)v36 != 8)
            && ((unsigned int)v36 > 0x35 || (v37 = 0x20000100100008LL, !_bittest64(&v37, v36)))
            || (Information = IopRetrieveTransactionParameters(v49, a6, a9, (__int64)v41), Information >= 0) )
          {
            if ( (KeGetCurrentThread()->MiscFlags & 0x400) == 0 && (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
            {
              Information = IopCheckInitiatorHint((__int64)v41, *(struct _FILE_OBJECT **)(a6 + 40));
            }
          }
        }
        goto LABEL_32;
      }
      PsReleaseSiloHardReference(v32);
    }
  }
LABEL_32:
  *(_QWORD *)a1 = v41;
  if ( !*(_BYTE *)(a6 + 138) && !*(_BYTE *)(a6 + 137) )
  {
    if ( (*(_DWORD *)(a6 + 64) & 0x30) != 0 )
    {
      v27 = v41[20] | 2;
      v41[20] = v27;
      if ( (*(_DWORD *)(a6 + 64) & 0x10) != 0 )
      {
        v41[20] = v27 | 4;
      }
    }
    if ( (v41[20] & 2) != 0 )
    {
      KeInitializeEvent((PRKEVENT)(v41 + 32), SynchronizationEvent, 0);
      v41[28] = 0;
      *((_QWORD *)v41 + 13) = 0LL;
    }
    if ( (*(_DWORD *)(a6 + 64) & 8) != 0 )
    {
      v41[20] |= 8u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 2) != 0 )
    {
      v41[20] |= 0x10u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 4) != 0 )
    {
      v41[20] |= 0x20u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 0x800) != 0 )
    {
      v41[20] |= 0x100000u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
    {
      v41[20] |= 0x2000000u;
    }
  }
  if ( (v46 & 0x40) == 0 )
  {
    v41[20] |= 0x20000u;
  }
  *v41 = 14155781;
  *((_QWORD *)v41 + 8) = *(_QWORD *)(a6 + 40);
  *((_QWORD *)v41 + 1) = v52;
  *((_QWORD *)v41 + 23) = 0LL;
  v28 = v41 + 48;
  v28[1] = v28;
  *v28 = v28;
  return (unsigned int)Information;
}
