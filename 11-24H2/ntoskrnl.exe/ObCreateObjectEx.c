/*
 * XREFs of ObCreateObjectEx
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpCreatePort
 *     CmpDoAccessCheckOnKCB
 *     EtwpCreateUmReplyObject
 *     EtwpRealtimeConnect
 *     EtwpRegisterPrivateSession
 *     EtwpSetCoverageSamplerInformation
 *     ExCreateCallback
 *     ExpProfileCreate
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 *     IoCreateController
 *     IoCreateDevice
 *     IoCreateDriver
 *     IoCreateStreamFileObjectEx2
 *     IopLoadDriver
 *     MiFinishCreateSection
 *     NtAllocateReserveObject
 *     NtCreateDebugObject
 *     NtCreateIoCompletion
 *     NtCreateIoRing
 *     NtCreateJobObject
 *     NtCreateKeyedEvent
 *     NtCreatePrivateNamespace
 *     NtCreateProcessStateChange
 *     NtCreateRegistryTransaction
 *     NtCreateThreadStateChange
 *     NtCreateTimer
 *     NtCreateTimer2
 *     NtCreateWorkerFactory
 *     ObCreateSymbolicLink
 *     ObpCreateDirectoryObject
 *     PopEtEnergyTrackerCreate
 *     PsCreateCpuPartition
 *     PsCreateSiloContext
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspCreateActivityReference
 *     PspSchedulerSharedDataRegionCreate
 *     PspSessionObjectCreate
 *     SepDuplicateToken
 *     SepFilterToken
 *     TtmiCreateEventQueue
 *     TtmiCreateTerminal
 *     VrpHandleIoctlInitializeJobForVreg
 *     WmipCreateGuidObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 */

__int64 __fastcall ObCreateObjectEx(
        char a1,
        POBJECT_TYPE a2,
        __int64 a3,
        char a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9,
        _BYTE *a10)
{
  struct _KPRCB *CurrentPrcb; // rsi
  char v12; // r13
  _GENERAL_LOOKASIDE *P; // rbx
  PSLIST_ENTRY v16; // rdi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Type; // rcx
  int Information; // ebx
  unsigned int DefaultPagedPoolCharge; // eax
  unsigned int DefaultNonPagedPoolCharge; // ecx
  struct _KPRCB *v22; // rdx
  _GENERAL_LOOKASIDE *v23; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v25; // rdx
  _GENERAL_LOOKASIDE *v26; // rcx
  LUID v28; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r13
  void *v31; // r15
  _QWORD *v32; // rax
  _QWORD *PrimaryToken; // r15
  _QWORD *ClientToken; // rsi
  unsigned int v35; // r13d
  char v36; // bl
  _QWORD *v37; // rcx
  void *v38; // r12
  PACCESS_TOKEN v39; // r8
  _KPROCESS *v40; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v42; // rtt
  struct _KPRCB *v43; // rax
  _GENERAL_LOOKASIDE *v44; // r8
  LIST_ENTRY *v45; // rdi
  int v46; // r10d
  LUID *v47; // rdx
  __int64 v48; // r9
  __int64 **v49; // rcx
  __int64 *v50; // rax
  LUID *v51; // rcx
  __int64 v52; // r8
  LUID **v53; // rdx
  LUID *v54; // rax
  void (__stdcall *FreeEx)(PVOID); // rax
  struct _SECURITY_SUBJECT_CONTEXT Object; // [rsp+48h] [rbp-61h] BYREF
  PSE_EXPORTS v58; // [rsp+68h] [rbp-41h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+70h] [rbp-39h] BYREF
  LIST_ENTRY *v60; // [rsp+80h] [rbp-29h] BYREF
  _QWORD *v61; // [rsp+88h] [rbp-21h]
  unsigned int v62[2]; // [rsp+90h] [rbp-19h] BYREF
  LUID v63; // [rsp+98h] [rbp-11h] BYREF
  int v64; // [rsp+A0h] [rbp-9h]

  CurrentPrcb = KeGetCurrentPrcb();
  v12 = a4;
  v61 = a9;
  P = CurrentPrcb->PPLookasideList[4].P;
  v60 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  ++P->TotalAllocates;
  v16 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v16
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[4].L,
        ++L->TotalAllocates,
        (v16 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v16 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v16->Next) = CurrentPrcb->Number;
  }
  if ( v16 )
  {
    Information = ObpCaptureObjectCreateInformation(a1, v12, a3, ListEntry, (__int64)v16, 0);
    if ( Information < 0 )
    {
      v43 = KeGetCurrentPrcb();
      v44 = v43->PPLookasideList[4].P;
      ++v44->TotalFrees;
      if ( LOWORD(v44->ListHead.Alignment) >= v44->Depth )
      {
        ++v44->FreeMisses;
        v44 = v43->PPLookasideList[4].L;
        ++v44->TotalFrees;
        if ( LOWORD(v44->ListHead.Alignment) >= v44->Depth )
        {
          ++v44->FreeMisses;
          FreeEx = (void (__stdcall *)(PVOID))v44->FreeEx;
LABEL_78:
          if ( FreeEx == ExFreePool )
          {
            ExFreePool(v16);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v16);
          }
          return (unsigned int)Information;
        }
      }
      RtlpInterlockedPushEntrySList(&v44->ListHead, v16);
      return (unsigned int)Information;
    }
    if ( ((__int64)v16->Next & a2->TypeInfo.InvalidAttributes) != 0 )
    {
      Information = -1073741811;
      goto LABEL_14;
    }
    if ( ((__int64)v16->Next & 0x10) == 0 )
    {
      goto LABEL_9;
    }
    v28 = SeCreatePermanentPrivilege;
    *(_OWORD *)&Object.ImpersonationLevel = 0LL;
    CurrentThread = KeGetCurrentThread();
    Process = (__int64)CurrentThread->ApcState.Process;
    Object.ProcessAuditId = *(PVOID *)(Process + 464);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v58 = (PSE_EXPORTS)KeGetCurrentThread();
      PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v58);
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v31 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v31, 'uSeS');
        Object.ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v31 = 0LL;
      }
      PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v58);
    }
    else
    {
      v31 = 0LL;
    }
    Object.ClientToken = v31;
    v32 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
    PrimaryToken = v32;
    Object.PrimaryToken = v32;
    if ( SeTokenLeakTracking )
    {
      if ( v32 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v32[143] + 284LL));
        PrimaryToken = Object.PrimaryToken;
        if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      ClientToken = Object.ClientToken;
      if ( Object.ClientToken )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Object.ClientToken + 143) + 284LL));
        ClientToken = Object.ClientToken;
        if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
        PrimaryToken = Object.PrimaryToken;
      }
    }
    else
    {
      ClientToken = Object.ClientToken;
    }
    v63 = v28;
    v35 = 1;
    v62[0] = 1;
    v62[1] = 1;
    v64 = 0;
    if ( !a1 )
    {
      v36 = 1;
LABEL_36:
      if ( SeTokenLeakTracking )
      {
        if ( PrimaryToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
          if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
          ClientToken = Object.ClientToken;
        }
        if ( ClientToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
          if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
      }
      v39 = Object.PrimaryToken;
      v40 = KeGetCurrentThread()->ApcState.Process;
      _m_prefetchw(&v40[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)v40[1].ActiveProcessors;
      do
      {
        if ( ((unsigned __int64)v39 ^ ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag(v39, 'uSeS');
          goto LABEL_42;
        }
        v42 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&v40[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v42 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((LIST_ENTRY *)v39 - 3, 0, 1u, 0x75536553u);
      }
LABEL_42:
      Object.PrimaryToken = 0LL;
      if ( Object.ClientToken )
      {
        ObfDereferenceObjectWithTag(Object.ClientToken, 'uSeS');
      }
      if ( v36 )
      {
        v12 = a4;
LABEL_9:
        DefaultPagedPoolCharge = a7;
        if ( !a7 )
        {
          DefaultPagedPoolCharge = a2->TypeInfo.DefaultPagedPoolCharge;
        }
        DefaultNonPagedPoolCharge = a8;
        if ( !a8 )
        {
          DefaultNonPagedPoolCharge = a2->TypeInfo.DefaultNonPagedPoolCharge;
        }
        HIDWORD(v16[1].Next) = DefaultPagedPoolCharge;
        *((_DWORD *)&v16[1].Next + 2) = DefaultNonPagedPoolCharge;
        Information = ObpAllocateObject(v16, v12, a2, (UNICODE_STRING *)ListEntry, a6, &v60, a10);
        if ( Information >= 0 )
        {
          v45 = v60;
          if ( ObpTraceFlags )
          {
            ObpRegisterObject((__int64)v60);
            ObpPushStackInfo(v45, 1, 1u, 0x746C6644u);
          }
          *v61 = v45 + 3;
          return (unsigned int)Information;
        }
        goto LABEL_14;
      }
      Information = -1073741727;
LABEL_14:
      if ( ListEntry[1] )
      {
        if ( WORD1(ListEntry[0]) == 248 )
        {
          v22 = KeGetCurrentPrcb();
          v23 = v22->PPLookasideList[5].P;
          ++v23->TotalFrees;
          if ( LOWORD(v23->ListHead.Alignment) < v23->Depth
            || (++v23->FreeMisses,
                v23 = v22->PPLookasideList[5].L,
                ++v23->TotalFrees,
                LOWORD(v23->ListHead.Alignment) < v23->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v23->ListHead, ListEntry[1]);
          }
          else
          {
            ++v23->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v23->FreeEx == ExFreePool )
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
      Next = v16[2].Next;
      if ( Next )
      {
        if ( LOBYTE(v16[1].Next) <= 1u )
        {
          ExFreePoolWithTag(Next, 0);
        }
        v16[2].Next = 0LL;
      }
      v25 = KeGetCurrentPrcb();
      v26 = v25->PPLookasideList[4].P;
      ++v26->TotalFrees;
      if ( LOWORD(v26->ListHead.Alignment) >= v26->Depth )
      {
        ++v26->FreeMisses;
        v26 = v25->PPLookasideList[4].L;
        ++v26->TotalFrees;
        if ( LOWORD(v26->ListHead.Alignment) >= v26->Depth )
        {
          ++v26->FreeMisses;
          FreeEx = (void (__stdcall *)(PVOID))v26->FreeEx;
          goto LABEL_78;
        }
      }
      RtlpInterlockedPushEntrySList(&v26->ListHead, v16);
      return (unsigned int)Information;
    }
    if ( ClientToken )
    {
      if ( Object.ImpersonationLevel < SecurityImpersonation )
      {
        v36 = 0;
        goto LABEL_33;
      }
    }
    else
    {
      ClientToken = PrimaryToken;
    }
    PrimaryToken = Object.PrimaryToken;
    v36 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v63, 1u, 1, a1);
    ClientToken = Object.ClientToken;
    v35 = v62[0];
LABEL_33:
    v37 = PrimaryToken;
    if ( ClientToken )
    {
      v37 = ClientToken;
    }
    v38 = *(void **)v37[19];
    if ( !RtlEqualSid(SeLocalSystemSid, v38) )
    {
      v58 = SeExports;
      if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v38) && !RtlEqualSid(v58->SeLocalServiceSid, v38) )
      {
        goto LABEL_51;
      }
      v46 = 0;
      if ( v35 )
      {
        v47 = &v63;
        v48 = v35;
        do
        {
          v49 = SepFilterPrivileges;
          v50 = *SepFilterPrivileges;
          while ( v47->LowPart != *(_DWORD *)v50 || v47->HighPart != *((_DWORD *)v50 + 1) )
          {
            v50 = v49[1];
            ++v49;
            if ( !v50 )
            {
              goto LABEL_68;
            }
          }
          ++v46;
LABEL_68:
          v47 = (LUID *)((char *)v47 + 12);
          --v48;
        }
        while ( v48 );
        v51 = &v63;
        v52 = v35;
        do
        {
          v53 = &SepServicesFilterPrivileges;
          v54 = SepServicesFilterPrivileges;
          while ( v51->LowPart != v54->LowPart || v51->HighPart != v54->HighPart )
          {
            v54 = v53[1];
            ++v53;
            if ( !v54 )
            {
              goto LABEL_73;
            }
          }
          ++v46;
LABEL_73:
          v51 = (LUID *)((char *)v51 + 12);
          --v52;
        }
        while ( v52 );
        if ( v46 != v35 )
        {
LABEL_51:
          SepAdtPrivilegedServiceAuditAlarm(
            &Object,
            &SeSubsystemName,
            0LL,
            (__int64)ClientToken,
            (__int64)PrimaryToken,
            v62,
            v36);
          PrimaryToken = Object.PrimaryToken;
          ClientToken = Object.ClientToken;
        }
      }
    }
    goto LABEL_36;
  }
  return 3221225626LL;
}
