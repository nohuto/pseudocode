/*
 * XREFs of ObOpenObjectByNameEx
 * Callers:
 *     CmCreateKey
 *     CmOpenKey
 *     CmpLinkHiveToMaster
 *     ExCreateCallback
 *     IopCreateFile
 *     IopFastQueryNetworkAttributes
 *     IopLoadDriver
 *     IopReferenceDriverObjectByName
 *     IoQueryInformationByName
 *     IoRevokeHandlesForProcess
 *     NtDeleteFile
 *     NtOpenDirectoryObject
 *     NtOpenEvent
 *     NtOpenJobObject
 *     NtOpenMutant
 *     NtOpenSection
 *     NtOpenSemaphore
 *     NtOpenSession
 *     NtOpenSymbolicLinkObject
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 *     ObOpenObjectByName
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     HalPutDmaAdapter
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCaptureObjectCreateInformation
 *     ObpCreateHandle
 *     ObpDeleteNameCheck
 *     ObpLookupObjectName
 *     ObpPushStackInfo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlValidSecurityDescriptor
 *     SeClearLearningModeObjectInformation
 *     SeObjectCreateSaclAccessBits
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObOpenObjectByNameEx(
        __int64 a1,
        struct _OBJECT_TYPE *a2,
        char a3,
        struct _ACCESS_STATE *a4,
        int a5,
        __int64 a6,
        PESILO Silo,
        _QWORD *a8)
{
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rdi
  __int64 v14; // rbx
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  int Information; // edi
  struct _KTHREAD *CurrentThread; // rdi
  _GENERIC_MAPPING *p_GenericMapping; // r14
  _QWORD *v22; // rsi
  ULONG_PTR v23; // rax
  int v24; // r14d
  void *v25; // rcx
  _BYTE *SecurityDescriptor; // rdi
  PVOID *v27; // rdi
  char *v28; // rsi
  char *v29; // r14
  signed __int64 *v30; // r14
  signed __int64 v31; // rax
  signed __int64 v32; // rdx
  signed __int64 v33; // rtt
  _DMA_ADAPTER *v34; // rcx
  char *v35; // rdi
  __int64 v36; // rax
  void *v37; // rcx
  struct _KPRCB *v38; // r8
  _SLIST_ENTRY *v39; // rdx
  _GENERAL_LOOKASIDE *v40; // rcx
  int v41; // edi
  signed __int64 v42; // r8
  _KPROCESS *v43; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v45; // rtt
  PACCESS_TOKEN v46; // rcx
  void *v47; // rcx
  _SLIST_ENTRY *v48; // r8
  struct _KPRCB *v49; // rdx
  _GENERAL_LOOKASIDE *v50; // rcx
  struct _KPRCB *v51; // rdx
  _GENERAL_LOOKASIDE *v52; // rcx
  struct _KTHREAD *v54; // r14
  struct _KPRCB *v55; // rax
  _GENERAL_LOOKASIDE *v56; // r8
  __int64 v57; // rdi
  _QWORD *PrimaryToken; // rax
  _QWORD *ClientToken; // rax
  PVOID Object; // [rsp+78h] [rbp-79h] BYREF
  _KPROCESS *Process; // [rsp+80h] [rbp-71h]
  unsigned __int64 v62; // [rsp+88h] [rbp-69h] BYREF
  PSLIST_ENTRY ListEntry[2]; // [rsp+90h] [rbp-61h] BYREF
  _QWORD *v64; // [rsp+A0h] [rbp-51h] BYREF
  __int128 v65; // [rsp+A8h] [rbp-49h]
  struct _LIST_ENTRY *Flink; // [rsp+B8h] [rbp-39h]
  __int128 v67; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v68; // [rsp+D8h] [rbp-19h]
  __int128 v69; // [rsp+E8h] [rbp-9h]
  __int64 v70; // [rsp+F8h] [rbp+7h]
  __int64 v71; // [rsp+138h] [rbp+47h] BYREF

  v70 = 0LL;
  Object = 0LL;
  LODWORD(v71) = 0;
  v62 = 0LL;
  *a8 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v14 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v14 )
  {
    goto LABEL_6;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[8].L;
  ++L->TotalAllocates;
  v14 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v14
    || (Size = L->Size,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v14 = guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0) )
  {
LABEL_6:
    *(_DWORD *)v14 = CurrentPrcb->Number;
  }
  if ( !v14 )
  {
    return 3221225626LL;
  }
  Information = ObpCaptureObjectCreateInformation(a3, a3, a1, ListEntry, v14 + 160, 1);
  if ( Information < 0 )
  {
    v55 = KeGetCurrentPrcb();
    v56 = v55->PPLookasideList[8].P;
    ++v56->TotalFrees;
    if ( LOWORD(v56->ListHead.Alignment) < v56->Depth
      || (++v56->FreeMisses,
          v56 = v55->PPLookasideList[8].L,
          ++v56->TotalFrees,
          LOWORD(v56->ListHead.Alignment) < v56->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v56->ListHead, (PSLIST_ENTRY)v14);
    }
    else
    {
      ++v56->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v56->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v14);
        return (unsigned int)Information;
      }
      guard_dispatch_icall_no_overrides(v14);
    }
    return (unsigned int)Information;
  }
  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
    p_GenericMapping = &a2->TypeInfo.GenericMapping;
    v65 = 0LL;
    Process = CurrentThread->ApcState.Process;
    Flink = Process[1].Header.WaitListHead.Flink;
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v54 = KeGetCurrentThread();
      PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v54);
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v22 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v22, 'uSeS');
        LODWORD(v65) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v22 = 0LL;
      }
      PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v54);
      p_GenericMapping = &a2->TypeInfo.GenericMapping;
    }
    else
    {
      v22 = 0LL;
    }
    v64 = v22;
    v23 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x75536553u);
    *((_QWORD *)&v65 + 1) = v23;
    if ( SeTokenLeakTracking )
    {
      if ( v23 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v23 + 1144) + 284LL));
        if ( v23 == SepTokenLeakToken )
        {
          __debugbreak();
        }
        v22 = v64;
      }
      if ( v22 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v22[143] + 284LL));
        if ( v64 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v24 = SepCreateAccessStateFromSubjectContext(
            &v64,
            (struct _ACCESS_STATE *)v14,
            (_QWORD *)(v14 + 224),
            a5,
            p_GenericMapping);
    if ( v24 < 0 )
    {
      goto LABEL_49;
    }
    a4 = (struct _ACCESS_STATE *)v14;
  }
  v25 = *(void **)(v14 + 192);
  if ( v25 )
  {
    a4->SecurityDescriptor = v25;
  }
  SecurityDescriptor = a4->SecurityDescriptor;
  if ( !SecurityDescriptor )
  {
    goto LABEL_18;
  }
  if ( RtlValidSecurityDescriptor(a4->SecurityDescriptor) )
  {
    if ( (SecurityDescriptor[2] & 0x10) != 0 && (a4->PreviouslyGrantedAccess & 0x1000000) == 0 )
    {
      a4->RemainingDesiredAccess |= SeObjectCreateSaclAccessBits(SecurityDescriptor);
    }
LABEL_18:
    v27 = (PVOID *)(v14 + 448);
    v28 = 0LL;
    LODWORD(Process) = ObpLookupObjectName(
                         *(_QWORD *)(v14 + 168),
                         (UNICODE_STRING *)ListEntry,
                         *(_DWORD *)(v14 + 160),
                         a2,
                         a3,
                         a6,
                         *(_QWORD *)(v14 + 200),
                         0LL,
                         Silo,
                         a4,
                         (_OWORD *)(v14 + 448),
                         (int *)&v71,
                         (ULONG_PTR *)&Object);
    v24 = (int)Process;
    if ( (int)Process >= 0 )
    {
      if ( *v27 )
      {
        v28 = (char *)Object - 48;
        PsReferenceSiloContext(Object);
        _InterlockedIncrement((volatile signed __int32 *)&v28[-ObpInfoMaskToOffset[v28[26] & 3] + 24]);
      }
      v29 = (char *)*v27;
      if ( *v27 )
      {
        v30 = (signed __int64 *)(v29 + 296);
        _m_prefetchw(v30);
        v31 = *v30;
        v32 = *v30 - 16;
        if ( (*v30 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v32 = 0LL;
        }
        if ( (v31 & 2) != 0 || (v33 = *v30, v33 != _InterlockedCompareExchange64(v30, v32, v31)) )
        {
          ExfReleasePushLock(v30);
        }
        KeAbPostRelease((ULONG_PTR)v30);
        if ( *(_BYTE *)(v14 + 470) )
        {
          ObDereferenceObjectDeferDeleteWithTag(*v27, 'ULbO');
          *(_BYTE *)(v14 + 470) = 0;
        }
        LODWORD(v29) = 0;
        *v27 = 0LL;
        *(_BYTE *)(v14 + 469) = 0;
        KeLeaveCriticalRegionThread();
      }
      v34 = (_DMA_ADAPTER *)Object;
      v35 = (char *)Object - 48;
      if ( (*((char *)Object - 21) & 1) != 0 )
      {
        v36 = *((_QWORD *)v35 + 4);
        if ( v36 )
        {
          v37 = *(void **)(v36 + 32);
          if ( v37 )
          {
            if ( *(_BYTE *)(v36 + 16) <= 1u )
            {
              ExFreePoolWithTag(v37, 0);
            }
            *(_QWORD *)(*((_QWORD *)v35 + 4) + 32LL) = 0LL;
          }
          v38 = KeGetCurrentPrcb();
          v39 = (_SLIST_ENTRY *)*((_QWORD *)v35 + 4);
          v40 = v38->PPLookasideList[4].P;
          ++v40->TotalFrees;
          if ( LOWORD(v40->ListHead.Alignment) < v40->Depth
            || (++v40->FreeMisses,
                v40 = v38->PPLookasideList[4].L,
                ++v40->TotalFrees,
                LOWORD(v40->ListHead.Alignment) < v40->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v40->ListHead, v39);
          }
          else
          {
            ++v40->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v40->FreeEx == ExFreePool )
            {
              ExFreePool(v39);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)v39);
            }
          }
          *((_QWORD *)v35 + 4) = 0LL;
          v34 = (_DMA_ADAPTER *)Object;
        }
      }
      else
      {
        LODWORD(v29) = 1;
      }
      if ( (*(_DWORD *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)v35[24] ^ (unsigned __int64)BYTE1(v35)]
                      + 72) & *(_DWORD *)(v14 + 160)) != 0 )
      {
        HalPutDmaAdapter(v34);
        v24 = -1073741811;
      }
      else
      {
        if ( SepLearningModeTokenCount )
        {
          *((_QWORD *)&v68 + 1) = ListEntry;
          *(_QWORD *)&v68 = &a2->Name;
          *(_QWORD *)&v69 = *(_QWORD *)(v14 + 168);
          SeSetLearningModeObjectInformation((__int64)&v67);
          v34 = (_DMA_ADAPTER *)Object;
        }
        if ( ObpTraceFlags )
        {
          v57 = (__int64)&v34[-3];
          ObpPushStackInfo((__int64)&v34[-3], 0, 1u, 0x746C6644u);
          ObpPushStackInfo(v57, 1, 1u, 0x6E48624Fu);
          v34 = (_DMA_ADAPTER *)Object;
        }
        v41 = ObpCreateHandle(
                (int)v29,
                (__int64)v34,
                0,
                (__int64)a4,
                0,
                *(_DWORD *)(v14 + 160),
                a3,
                0LL,
                v71,
                0LL,
                &v62);
        if ( v41 < 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'nHbO');
          v24 = v41;
        }
        else
        {
          v24 = (int)Process;
          *a8 = v62;
        }
      }
      if ( v28 )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)&v28[-ObpInfoMaskToOffset[v28[26] & 3] + 24],
               0xFFFFFFFF) == 1 )
        {
          ObpDeleteNameCheck((__int64)v28);
        }
        ObfDereferenceObject(v28 + 48);
      }
    }
    goto LABEL_49;
  }
  v24 = -1073741703;
LABEL_49:
  if ( a4 == (struct _ACCESS_STATE *)v14 )
  {
    SepDeleteAccessState(a4);
    if ( SeTokenLeakTracking )
    {
      PrimaryToken = a4->SubjectSecurityContext.PrimaryToken;
      if ( PrimaryToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
        if ( a4->SubjectSecurityContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      ClientToken = a4->SubjectSecurityContext.ClientToken;
      if ( ClientToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
        if ( a4->SubjectSecurityContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v42 = (signed __int64)a4->SubjectSecurityContext.PrimaryToken;
    v43 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v43[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)v43[1].ActiveProcessors;
    do
    {
      if ( (v42 ^ (unsigned __int64)ActiveProcessors) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)v42, 'uSeS');
        goto LABEL_56;
      }
      v45 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v43[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v45 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v42 - 48, 0, 1u, 0x75536553u);
    }
LABEL_56:
    v46 = a4->SubjectSecurityContext.ClientToken;
    a4->SubjectSecurityContext.PrimaryToken = 0LL;
    if ( v46 )
    {
      ObfDereferenceObjectWithTag(v46, 'uSeS');
    }
    a4->SubjectSecurityContext.ClientToken = 0LL;
  }
  v47 = *(void **)(v14 + 192);
  if ( v47 )
  {
    if ( *(_BYTE *)(v14 + 176) <= 1u )
    {
      ExFreePoolWithTag(v47, 0);
    }
    *(_QWORD *)(v14 + 192) = 0LL;
  }
  v48 = ListEntry[1];
  if ( ListEntry[1] )
  {
    if ( WORD1(ListEntry[0]) == 248 )
    {
      v49 = KeGetCurrentPrcb();
      v50 = v49->PPLookasideList[5].P;
      ++v50->TotalFrees;
      if ( LOWORD(v50->ListHead.Alignment) < v50->Depth
        || (++v50->FreeMisses,
            v50 = v49->PPLookasideList[5].L,
            ++v50->TotalFrees,
            LOWORD(v50->ListHead.Alignment) < v50->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v50->ListHead, v48);
      }
      else
      {
        ++v50->FreeMisses;
        if ( (void (__stdcall *)(PVOID))v50->FreeEx == ExFreePool )
        {
          ExFreePool(v48);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)v48);
        }
      }
    }
    else
    {
      ExFreePoolWithTag(ListEntry[1], 0);
    }
  }
  SeClearLearningModeObjectInformation();
  v51 = KeGetCurrentPrcb();
  v52 = v51->PPLookasideList[8].P;
  ++v52->TotalFrees;
  if ( LOWORD(v52->ListHead.Alignment) < v52->Depth
    || (++v52->FreeMisses,
        v52 = v51->PPLookasideList[8].L,
        ++v52->TotalFrees,
        LOWORD(v52->ListHead.Alignment) < v52->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v52->ListHead, (PSLIST_ENTRY)v14);
  }
  else
  {
    ++v52->FreeMisses;
    if ( (void (__stdcall *)(PVOID))v52->FreeEx == ExFreePool )
    {
      ExFreePool((PVOID)v14);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v14);
    }
  }
  return (unsigned int)v24;
}
