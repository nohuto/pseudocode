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
  PSLIST_ENTRY v14; // rbx
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Type; // rcx
  int Information; // edi
  struct _KTHREAD *CurrentThread; // rdi
  _GENERIC_MAPPING *p_GenericMapping; // r14
  _QWORD *v20; // rsi
  ULONG_PTR v21; // rax
  int v22; // r14d
  _SLIST_ENTRY *Next; // rcx
  _BYTE *SecurityDescriptor; // rdi
  PVOID *p_Next; // rdi
  char *v26; // rsi
  char *v27; // r14
  __int64 *v28; // r14
  signed __int64 v29; // rax
  signed __int64 v30; // rdx
  __int64 v31; // rtt
  _DMA_ADAPTER *v32; // rcx
  char *v33; // rdi
  __int64 v34; // rax
  void *v35; // rcx
  struct _KPRCB *v36; // r8
  _SLIST_ENTRY *v37; // rdx
  _GENERAL_LOOKASIDE *v38; // rcx
  int v39; // edi
  unsigned __int64 v40; // r8
  _KPROCESS *v41; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v43; // rtt
  PACCESS_TOKEN v44; // rcx
  _SLIST_ENTRY *v45; // rcx
  _SLIST_ENTRY *v46; // r8
  struct _KPRCB *v47; // rdx
  _GENERAL_LOOKASIDE *v48; // rcx
  struct _KPRCB *v49; // rdx
  _GENERAL_LOOKASIDE *v50; // rcx
  struct _KTHREAD *v52; // r14
  struct _KPRCB *v53; // rax
  _GENERAL_LOOKASIDE *v54; // r8
  int v55; // edi
  _QWORD *PrimaryToken; // rax
  _QWORD *ClientToken; // rax
  char v58[8]; // [rsp+28h] [rbp-C9h]
  __int64 v59; // [rsp+30h] [rbp-C1h]
  int v60; // [rsp+38h] [rbp-B9h]
  PVOID Object; // [rsp+78h] [rbp-79h] BYREF
  _KPROCESS *Process; // [rsp+80h] [rbp-71h]
  __int64 v63; // [rsp+88h] [rbp-69h] BYREF
  PSLIST_ENTRY ListEntry[2]; // [rsp+90h] [rbp-61h] BYREF
  _QWORD *v65; // [rsp+A0h] [rbp-51h] BYREF
  __int128 v66; // [rsp+A8h] [rbp-49h]
  struct _LIST_ENTRY *Flink; // [rsp+B8h] [rbp-39h]
  __int128 v68; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v69; // [rsp+D8h] [rbp-19h]
  __int128 v70; // [rsp+E8h] [rbp-9h]
  __int64 v71; // [rsp+F8h] [rbp+7h]
  __int64 v72; // [rsp+138h] [rbp+47h] BYREF

  v71 = 0LL;
  Object = 0LL;
  LODWORD(v72) = 0;
  v63 = 0LL;
  *a8 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v14 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v14
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[8].L,
        ++L->TotalAllocates,
        (v14 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v14 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v14->Next) = CurrentPrcb->Number;
  }
  if ( !v14 )
  {
    return 3221225626LL;
  }
  Information = ObpCaptureObjectCreateInformation(a3, a3, a1, ListEntry, (__int64)&v14[10], 1);
  if ( Information < 0 )
  {
    v53 = KeGetCurrentPrcb();
    v54 = v53->PPLookasideList[8].P;
    ++v54->TotalFrees;
    if ( LOWORD(v54->ListHead.Alignment) < v54->Depth
      || (++v54->FreeMisses,
          v54 = v53->PPLookasideList[8].L,
          ++v54->TotalFrees,
          LOWORD(v54->ListHead.Alignment) < v54->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v54->ListHead, v14);
    }
    else
    {
      ++v54->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v54->FreeEx == ExFreePool )
      {
        ExFreePool(v14);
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
    v66 = 0LL;
    Process = CurrentThread->ApcState.Process;
    Flink = Process[1].Header.WaitListHead.Flink;
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v52 = KeGetCurrentThread();
      PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v52);
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v20 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v20, 'uSeS');
        LODWORD(v66) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v20 = 0LL;
      }
      PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v52);
      p_GenericMapping = &a2->TypeInfo.GenericMapping;
    }
    else
    {
      v20 = 0LL;
    }
    v65 = v20;
    v21 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x75536553u);
    *((_QWORD *)&v66 + 1) = v21;
    if ( SeTokenLeakTracking )
    {
      if ( v21 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v21 + 1144) + 284LL));
        if ( v21 == SepTokenLeakToken )
        {
          __debugbreak();
        }
        v20 = v65;
      }
      if ( v20 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v20[143] + 284LL));
        if ( v65 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v22 = SepCreateAccessStateFromSubjectContext(&v65, v14, &v14[14].Next, a5, p_GenericMapping);
    if ( v22 < 0 )
    {
      goto LABEL_49;
    }
    a4 = (struct _ACCESS_STATE *)v14;
  }
  Next = v14[12].Next;
  if ( Next )
  {
    a4->SecurityDescriptor = Next;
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
    p_Next = (PVOID *)&v14[28].Next;
    v26 = 0LL;
    LODWORD(Process) = ObpLookupObjectName(
                         *((_QWORD *)&v14[10].Next + 1),
                         (UNICODE_STRING *)ListEntry,
                         (int)v14[10].Next,
                         a2,
                         a3,
                         a6,
                         *((_QWORD *)&v14[12].Next + 1),
                         0LL,
                         Silo,
                         a4,
                         &v14[28],
                         (int *)&v72,
                         (ULONG_PTR *)&Object);
    v22 = (int)Process;
    if ( (int)Process >= 0 )
    {
      if ( *p_Next )
      {
        v26 = (char *)Object - 48;
        PsReferenceSiloContext(Object);
        _InterlockedIncrement((volatile signed __int32 *)&v26[-ObpInfoMaskToOffset[v26[26] & 3] + 24]);
      }
      v27 = (char *)*p_Next;
      if ( *p_Next )
      {
        v28 = (__int64 *)(v27 + 296);
        _m_prefetchw(v28);
        v29 = *v28;
        v30 = *v28 - 16;
        if ( (*v28 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v30 = 0LL;
        }
        if ( (v29 & 2) != 0 || (v31 = *v28, v31 != _InterlockedCompareExchange64(v28, v30, v29)) )
        {
          ExfReleasePushLock(v28);
        }
        KeAbPostRelease((ULONG_PTR)v28);
        if ( BYTE6(v14[29].Next) )
        {
          ObDereferenceObjectDeferDeleteWithTag(*p_Next, 'ULbO');
          BYTE6(v14[29].Next) = 0;
        }
        LODWORD(v27) = 0;
        *p_Next = 0LL;
        BYTE5(v14[29].Next) = 0;
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      v32 = (_DMA_ADAPTER *)Object;
      v33 = (char *)Object - 48;
      if ( (*((char *)Object - 21) & 1) != 0 )
      {
        v34 = *((_QWORD *)v33 + 4);
        if ( v34 )
        {
          v35 = *(void **)(v34 + 32);
          if ( v35 )
          {
            if ( *(_BYTE *)(v34 + 16) <= 1u )
            {
              ExFreePoolWithTag(v35, 0);
            }
            *(_QWORD *)(*((_QWORD *)v33 + 4) + 32LL) = 0LL;
          }
          v36 = KeGetCurrentPrcb();
          v37 = (_SLIST_ENTRY *)*((_QWORD *)v33 + 4);
          v38 = v36->PPLookasideList[4].P;
          ++v38->TotalFrees;
          if ( LOWORD(v38->ListHead.Alignment) < v38->Depth
            || (++v38->FreeMisses,
                v38 = v36->PPLookasideList[4].L,
                ++v38->TotalFrees,
                LOWORD(v38->ListHead.Alignment) < v38->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v38->ListHead, v37);
          }
          else
          {
            ++v38->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v38->FreeEx == ExFreePool )
            {
              ExFreePool(v37);
            }
            else
            {
              guard_dispatch_icall_no_overrides(v37);
            }
          }
          *((_QWORD *)v33 + 4) = 0LL;
          v32 = (_DMA_ADAPTER *)Object;
        }
      }
      else
      {
        LODWORD(v27) = 1;
      }
      if ( (*(_DWORD *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)v33[24] ^ (unsigned __int64)BYTE1(v33)]
                      + 72) & (__int64)v14[10].Next) != 0 )
      {
        HalPutDmaAdapter(v32);
        v22 = -1073741811;
      }
      else
      {
        if ( SepLearningModeTokenCount )
        {
          *((_QWORD *)&v69 + 1) = ListEntry;
          *(_QWORD *)&v69 = &a2->Name;
          *(_QWORD *)&v70 = *((_QWORD *)&v14[10].Next + 1);
          SeSetLearningModeObjectInformation((__int64)&v68);
          v32 = (_DMA_ADAPTER *)Object;
        }
        if ( ObpTraceFlags )
        {
          v55 = (_DWORD)v32 - 48;
          ObpPushStackInfo((_DWORD)v32 - 48);
          ObpPushStackInfo(v55);
          v32 = (_DMA_ADAPTER *)Object;
        }
        LOBYTE(v60) = a3;
        LODWORD(v59) = v14[10].Next;
        *(_DWORD *)v58 = 0;
        v39 = ObpCreateHandle((unsigned int)v27, v32, 0LL, a4, *(_QWORD *)v58, v59, v60, 0LL, v72, 0LL, &v63);
        if ( v39 < 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'nHbO');
          v22 = v39;
        }
        else
        {
          v22 = (int)Process;
          *a8 = v63;
        }
      }
      if ( v26 )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)&v26[-ObpInfoMaskToOffset[v26[26] & 3] + 24],
               0xFFFFFFFF) == 1 )
        {
          ObpDeleteNameCheck((__int64)v26);
        }
        ObfDereferenceObject(v26 + 48);
      }
    }
    goto LABEL_49;
  }
  v22 = -1073741703;
LABEL_49:
  if ( a4 == (struct _ACCESS_STATE *)v14 )
  {
    SepDeleteAccessState((__int64)a4);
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
    v40 = (unsigned __int64)a4->SubjectSecurityContext.PrimaryToken;
    v41 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v41[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)v41[1].ActiveProcessors;
    do
    {
      if ( (v40 ^ ActiveProcessors) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)v40, 'uSeS');
        goto LABEL_56;
      }
      v43 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v41[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v43 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v40 - 48);
    }
LABEL_56:
    v44 = a4->SubjectSecurityContext.ClientToken;
    a4->SubjectSecurityContext.PrimaryToken = 0LL;
    if ( v44 )
    {
      ObfDereferenceObjectWithTag(v44, 'uSeS');
    }
    a4->SubjectSecurityContext.ClientToken = 0LL;
  }
  v45 = v14[12].Next;
  if ( v45 )
  {
    if ( LOBYTE(v14[11].Next) <= 1u )
    {
      ExFreePoolWithTag(v45, 0);
    }
    v14[12].Next = 0LL;
  }
  v46 = ListEntry[1];
  if ( ListEntry[1] )
  {
    if ( WORD1(ListEntry[0]) == 248 )
    {
      v47 = KeGetCurrentPrcb();
      v48 = v47->PPLookasideList[5].P;
      ++v48->TotalFrees;
      if ( LOWORD(v48->ListHead.Alignment) < v48->Depth
        || (++v48->FreeMisses,
            v48 = v47->PPLookasideList[5].L,
            ++v48->TotalFrees,
            LOWORD(v48->ListHead.Alignment) < v48->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v48->ListHead, v46);
      }
      else
      {
        ++v48->FreeMisses;
        if ( (void (__stdcall *)(PVOID))v48->FreeEx == ExFreePool )
        {
          ExFreePool(v46);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v46);
        }
      }
    }
    else
    {
      ExFreePoolWithTag(ListEntry[1], 0);
    }
  }
  SeClearLearningModeObjectInformation();
  v49 = KeGetCurrentPrcb();
  v50 = v49->PPLookasideList[8].P;
  ++v50->TotalFrees;
  if ( LOWORD(v50->ListHead.Alignment) < v50->Depth
    || (++v50->FreeMisses,
        v50 = v49->PPLookasideList[8].L,
        ++v50->TotalFrees,
        LOWORD(v50->ListHead.Alignment) < v50->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v50->ListHead, v14);
  }
  else
  {
    ++v50->FreeMisses;
    if ( (void (__stdcall *)(PVOID))v50->FreeEx == ExFreePool )
    {
      ExFreePool(v14);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v14);
    }
  }
  return (unsigned int)v22;
}
