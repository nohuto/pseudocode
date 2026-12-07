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
  PSLIST_ENTRY v13; // rdi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Type; // rcx
  int Information; // r14d
  int v17; // ecx
  struct _KPRCB *v18; // rdx
  _GENERAL_LOOKASIDE *v19; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v21; // rdx
  _GENERAL_LOOKASIDE *v22; // rcx
  __int64 v23; // rdi
  struct _FILE_OBJECT *v24; // rcx
  int v25; // ecx
  _QWORD *v26; // rbx
  LUID v28; // rbx
  __int64 v29; // rcx
  _EJOB *v30; // rdi
  __int64 v31; // rax
  struct _KPRCB *v32; // rdx
  _GENERAL_LOOKASIDE *v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  struct _FILE_OBJECT *v36; // rcx
  _EJOB *v37; // rax
  __int64 v38; // rbx
  _DWORD *v39; // rbx
  _EJOB *Silo; // rax
  struct _FILE_OBJECT *v41; // rdx
  __int16 v42; // [rsp+40h] [rbp-89h] BYREF
  __int64 v43; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v44; // [rsp+50h] [rbp-79h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+58h] [rbp-71h] BYREF
  __int64 v46; // [rsp+68h] [rbp-61h] BYREF
  __int64 v47; // [rsp+70h] [rbp-59h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+78h] [rbp-51h] BYREF
  __int128 v49; // [rsp+98h] [rbp-31h]
  __int64 v50; // [rsp+A8h] [rbp-21h]
  int v51; // [rsp+B0h] [rbp-19h]
  int v52; // [rsp+B4h] [rbp-15h]
  LUID v53; // [rsp+B8h] [rbp-11h]
  int v54; // [rsp+C0h] [rbp-9h]

  CurrentPrcb = KeGetCurrentPrcb();
  v10 = IoFileObjectType;
  P = CurrentPrcb->PPLookasideList[4].P;
  v43 = a7;
  v42 = 0;
  v44 = a4;
  ++P->TotalAllocates;
  v50 = a3;
  v47 = a2;
  SubjectContext.ClientToken = (PACCESS_TOKEN)48;
  *(_QWORD *)&SubjectContext.ImpersonationLevel = 0LL;
  SubjectContext.ProcessAuditId = (PVOID)a4;
  SubjectContext.PrimaryToken = 0LL;
  v49 = 0LL;
  LOBYTE(v42) = 1;
  *(_OWORD *)ListEntry = 0LL;
  v46 = 0LL;
  v13 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v13
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[4].L,
        ++L->TotalAllocates,
        (v13 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v13 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v13->Next) = CurrentPrcb->Number;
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
  Information = ObpCaptureObjectCreateInformation(0, a5, (__int64)&SubjectContext, ListEntry, (__int64)v13, 0);
  if ( Information < 0 )
  {
    v32 = KeGetCurrentPrcb();
    v33 = v32->PPLookasideList[4].P;
    ++v33->TotalFrees;
    if ( LOWORD(v33->ListHead.Alignment) < v33->Depth
      || (++v33->FreeMisses,
          v33 = v32->PPLookasideList[4].L,
          ++v33->TotalFrees,
          LOWORD(v33->ListHead.Alignment) < v33->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v33->ListHead, v13);
    }
    else
    {
      ++v33->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v33->FreeEx == ExFreePool )
      {
        ExFreePool(v13);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v13);
      }
    }
    goto LABEL_68;
  }
  if ( ((__int64)v13->Next & (_DWORD)v10[9]) != 0 )
  {
    Information = -1073741811;
LABEL_11:
    if ( ListEntry[1] )
    {
      if ( WORD1(ListEntry[0]) == 248 )
      {
        v18 = KeGetCurrentPrcb();
        v19 = v18->PPLookasideList[5].P;
        ++v19->TotalFrees;
        if ( LOWORD(v19->ListHead.Alignment) < v19->Depth
          || (++v19->FreeMisses,
              v19 = v18->PPLookasideList[5].L,
              ++v19->TotalFrees,
              LOWORD(v19->ListHead.Alignment) < v19->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v19->ListHead, ListEntry[1]);
        }
        else
        {
          ++v19->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v19->FreeEx == ExFreePool )
          {
            ExFreePool(ListEntry[1]);
          }
          else
          {
            guard_dispatch_icall_no_overrides(ListEntry[1]);
          }
        }
      }
      else
      {
        ExFreePoolWithTag(ListEntry[1], 0);
      }
    }
    Next = v13[2].Next;
    if ( Next )
    {
      if ( LOBYTE(v13[1].Next) <= 1u )
      {
        ExFreePoolWithTag(Next, 0);
      }
      v13[2].Next = 0LL;
    }
    v21 = KeGetCurrentPrcb();
    v22 = v21->PPLookasideList[4].P;
    ++v22->TotalFrees;
    if ( LOWORD(v22->ListHead.Alignment) < v22->Depth
      || (++v22->FreeMisses,
          v22 = v21->PPLookasideList[4].L,
          ++v22->TotalFrees,
          LOWORD(v22->ListHead.Alignment) < v22->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v22->ListHead, v13);
    }
    else
    {
      ++v22->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v22->FreeEx == ExFreePool )
      {
        ExFreePool(v13);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v13);
      }
    }
    goto LABEL_68;
  }
  if ( ((__int64)v13->Next & 0x10) != 0 )
  {
    v28 = SeCreatePermanentPrivilege;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    v51 = 1;
    v52 = 1;
    v53 = v28;
    v54 = 0;
    SeReleaseSubjectContext(&SubjectContext);
  }
  v17 = *((_DWORD *)v10 + 27);
  HIDWORD(v13[1].Next) = *((_DWORD *)v10 + 26);
  *((_DWORD *)&v13[1].Next + 2) = v17;
  Information = ObpAllocateObject(v13, a5, (__int64)v10, ListEntry, 216, &v46, &v42);
  if ( Information < 0 )
  {
    goto LABEL_11;
  }
  v38 = v46;
  if ( ObpTraceFlags )
  {
    ObpRegisterObject(v46);
    ObpPushStackInfo(v38);
  }
  v39 = (_DWORD *)(v38 + 48);
  memset_0(v39, 0, 0xD8uLL);
  if ( a8 )
  {
    *((_QWORD *)v39 + 3) = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    *((_QWORD *)v39 + 4) = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    *((_WORD *)v39 + 44) = *(_WORD *)(*(_QWORD *)a1 + 88LL);
    *((_WORD *)v39 + 45) = *(_WORD *)(*(_QWORD *)a1 + 90LL);
    *((_QWORD *)v39 + 12) = *(_QWORD *)(*(_QWORD *)a1 + 96LL);
    v29 = *(_QWORD *)(*(_QWORD *)a1 + 208LL);
    if ( v29 )
    {
      *((_QWORD *)v39 + 26) = v29;
    }
    goto LABEL_32;
  }
  v23 = v43;
  if ( (*(_DWORD *)(a6 + 152) & 0x47) == 0 )
  {
    if ( PsIsHostSilo(*(PESILO *)(v43 + 8)) )
    {
      v24 = *(struct _FILE_OBJECT **)(a6 + 40);
      if ( !v24 )
      {
        goto LABEL_25;
      }
      Silo = IoGetSilo(v24);
      if ( PsIsHostSilo(Silo) )
      {
        goto LABEL_25;
      }
    }
  }
  if ( (*(_DWORD *)(a6 + 152) & 2) != 0 )
  {
    Information = IopSetFileObjectExtensionFlag((__int64)v39, 1u);
    if ( Information < 0 )
    {
      goto LABEL_32;
    }
  }
  if ( (*(_DWORD *)(a6 + 152) & 1) != 0 )
  {
    v43 = 0LL;
    Information = IopGetSetSpecificExtension((__int64)v39, 1, 0x20u, 1, &v43, 0LL);
    if ( Information < 0 )
    {
      goto LABEL_32;
    }
    *(_QWORD *)v43 = *(_QWORD *)(a6 + 176);
  }
  Information = IopRetrieveTransactionParametersFromOpenPacket(v47, a6, a9, (__int64)v39);
  if ( Information >= 0 )
  {
    if ( (*(_DWORD *)(a6 + 152) & 0x40) == 0 )
    {
      if ( PsIsHostSilo(*(PESILO *)(v23 + 8)) )
      {
        v36 = *(struct _FILE_OBJECT **)(a6 + 40);
        if ( !v36 )
        {
          goto LABEL_25;
        }
        v37 = IoGetSilo(v36);
        if ( PsIsHostSilo(v37) )
        {
          goto LABEL_25;
        }
      }
    }
    Information = 0;
    v30 = *(_EJOB **)(v23 + 8);
    if ( *(_QWORD *)(a6 + 40) && PsIsServerSilo((__int64)v30) )
    {
      v30 = IoGetSilo(v41);
    }
    if ( PsIsHostSilo(v30) )
    {
      goto LABEL_25;
    }
    v43 = 0LL;
    Information = PsAcquireSiloHardReference(v30);
    if ( Information >= 0 )
    {
      Information = IopGetSetSpecificExtension((__int64)v39, 7, 0x10u, 1, &v43, 0LL);
      if ( Information >= 0 )
      {
        v31 = v43;
        *(_DWORD *)v43 = 16;
        *(_QWORD *)(v31 + 8) = v30;
        *(_DWORD *)(v31 + 4) |= 1u;
        ObfReferenceObjectWithTag(v30, 'pSoI');
LABEL_25:
        if ( a5 )
        {
          if ( (*(_DWORD *)(a6 + 152) & 0x20) == 0
            || (*(_DWORD *)(v47 + 48) & 0x40000) == 0
            && (v34 = *(unsigned int *)(v47 + 72), (_DWORD)v34 != 8)
            && ((unsigned int)v34 > 0x35 || (v35 = 0x20000100100008LL, !_bittest64(&v35, v34)))
            || (Information = IopRetrieveTransactionParameters(v47, a6, a9, (__int64)v39), Information >= 0) )
          {
            if ( (KeGetCurrentThread()->MiscFlags & 0x400) == 0 && (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
            {
              Information = IopCheckInitiatorHint((__int64)v39, *(struct _FILE_OBJECT **)(a6 + 40));
            }
          }
        }
        goto LABEL_32;
      }
      PsReleaseSiloHardReference(v30);
    }
  }
LABEL_32:
  *(_QWORD *)a1 = v39;
  if ( !*(_BYTE *)(a6 + 138) && !*(_BYTE *)(a6 + 137) )
  {
    if ( (*(_DWORD *)(a6 + 64) & 0x30) != 0 )
    {
      v25 = v39[20] | 2;
      v39[20] = v25;
      if ( (*(_DWORD *)(a6 + 64) & 0x10) != 0 )
      {
        v39[20] = v25 | 4;
      }
    }
    if ( (v39[20] & 2) != 0 )
    {
      KeInitializeEvent((PRKEVENT)(v39 + 32), SynchronizationEvent, 0);
      v39[28] = 0;
      *((_QWORD *)v39 + 13) = 0LL;
    }
    if ( (*(_DWORD *)(a6 + 64) & 8) != 0 )
    {
      v39[20] |= 8u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 2) != 0 )
    {
      v39[20] |= 0x10u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 4) != 0 )
    {
      v39[20] |= 0x20u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 0x800) != 0 )
    {
      v39[20] |= 0x100000u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
    {
      v39[20] |= 0x2000000u;
    }
  }
  if ( (v44 & 0x40) == 0 )
  {
    v39[20] |= 0x20000u;
  }
  *v39 = 14155781;
  *((_QWORD *)v39 + 8) = *(_QWORD *)(a6 + 40);
  *((_QWORD *)v39 + 1) = v50;
  *((_QWORD *)v39 + 23) = 0LL;
  v26 = v39 + 48;
  v26[1] = v26;
  *v26 = v26;
  return (unsigned int)Information;
}
