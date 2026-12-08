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
  _SLIST_ENTRY *v16; // rdi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  int Information; // ebx
  unsigned int DefaultPagedPoolCharge; // eax
  unsigned int DefaultNonPagedPoolCharge; // ecx
  struct _KPRCB *v24; // rdx
  _GENERAL_LOOKASIDE *v25; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v27; // rdx
  _GENERAL_LOOKASIDE *v28; // rcx
  LUID v30; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r13
  void *v33; // r15
  _QWORD *v34; // rax
  _QWORD *PrimaryToken; // r15
  _QWORD *ClientToken; // rsi
  unsigned int v37; // r13d
  char v38; // bl
  _QWORD *v39; // rcx
  void *v40; // r12
  signed __int64 v41; // r8
  _KPROCESS *v42; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v44; // rtt
  struct _KPRCB *v45; // rax
  _GENERAL_LOOKASIDE *v46; // r8
  __int64 v47; // rdi
  int v48; // r10d
  LUID *v49; // rdx
  __int64 v50; // r9
  __int64 **v51; // rcx
  __int64 *v52; // rax
  LUID *v53; // rcx
  __int64 v54; // r8
  LUID **v55; // rdx
  LUID *v56; // rax
  void (__stdcall *FreeEx)(PVOID); // rax
  struct _SECURITY_SUBJECT_CONTEXT Object; // [rsp+48h] [rbp-61h] BYREF
  PSE_EXPORTS v60; // [rsp+68h] [rbp-41h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v62; // [rsp+80h] [rbp-29h] BYREF
  _QWORD *v63; // [rsp+88h] [rbp-21h]
  unsigned int v64[2]; // [rsp+90h] [rbp-19h] BYREF
  LUID v65; // [rsp+98h] [rbp-11h] BYREF
  int v66; // [rsp+A0h] [rbp-9h]

  CurrentPrcb = KeGetCurrentPrcb();
  v12 = a4;
  v63 = a9;
  P = CurrentPrcb->PPLookasideList[4].P;
  v62 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  ++P->TotalAllocates;
  v16 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v16 )
  {
    goto LABEL_4;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[4].L;
  ++L->TotalAllocates;
  v16 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v16
    || (Size = L->Size,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v16 = (_SLIST_ENTRY *)guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0LL) )
  {
LABEL_4:
    LODWORD(v16->Next) = CurrentPrcb->Number;
  }
  if ( v16 )
  {
    Information = ObpCaptureObjectCreateInformation(a1, v12, a3, ListEntry, (__int64)v16, 0);
    if ( Information < 0 )
    {
      v45 = KeGetCurrentPrcb();
      v46 = v45->PPLookasideList[4].P;
      ++v46->TotalFrees;
      if ( LOWORD(v46->ListHead.Alignment) >= v46->Depth )
      {
        ++v46->FreeMisses;
        v46 = v45->PPLookasideList[4].L;
        ++v46->TotalFrees;
        if ( LOWORD(v46->ListHead.Alignment) >= v46->Depth )
        {
          ++v46->FreeMisses;
          FreeEx = (void (__stdcall *)(PVOID))v46->FreeEx;
LABEL_78:
          if ( FreeEx == ExFreePool )
          {
            ExFreePool(v16);
          }
          else
          {
            guard_dispatch_icall_no_overrides((__int64)v16);
          }
          return (unsigned int)Information;
        }
      }
      RtlpInterlockedPushEntrySList(&v46->ListHead, v16);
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
    v30 = SeCreatePermanentPrivilege;
    *(_OWORD *)&Object.ImpersonationLevel = 0LL;
    CurrentThread = KeGetCurrentThread();
    Process = (__int64)CurrentThread->ApcState.Process;
    Object.ProcessAuditId = *(PVOID *)(Process + 464);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v60 = (PSE_EXPORTS)KeGetCurrentThread();
      PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v60);
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v33 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v33, 'uSeS');
        Object.ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v33 = 0LL;
      }
      PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v60);
    }
    else
    {
      v33 = 0LL;
    }
    Object.ClientToken = v33;
    v34 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
    PrimaryToken = v34;
    Object.PrimaryToken = v34;
    if ( SeTokenLeakTracking )
    {
      if ( v34 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v34[143] + 284LL));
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
    v65 = v30;
    v37 = 1;
    v64[0] = 1;
    v64[1] = 1;
    v66 = 0;
    if ( !a1 )
    {
      v38 = 1;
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
      v41 = (signed __int64)Object.PrimaryToken;
      v42 = KeGetCurrentThread()->ApcState.Process;
      _m_prefetchw(&v42[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)v42[1].ActiveProcessors;
      do
      {
        if ( (v41 ^ (unsigned __int64)ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag((PVOID)v41, 'uSeS');
          goto LABEL_42;
        }
        v44 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&v42[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v44 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v41 - 48, 0, 1u, 0x75536553u);
      }
LABEL_42:
      Object.PrimaryToken = 0LL;
      if ( Object.ClientToken )
      {
        ObfDereferenceObjectWithTag(Object.ClientToken, 'uSeS');
      }
      if ( v38 )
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
        Information = ObpAllocateObject(v16, v12, a2, (UNICODE_STRING *)ListEntry, a6, &v62, a10);
        if ( Information >= 0 )
        {
          v47 = v62;
          if ( ObpTraceFlags )
          {
            ObpRegisterObject(v62);
            ObpPushStackInfo(v47, 1, 1u, 0x746C6644u);
          }
          *v63 = v47 + 48;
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
          v24 = KeGetCurrentPrcb();
          v25 = v24->PPLookasideList[5].P;
          ++v25->TotalFrees;
          if ( LOWORD(v25->ListHead.Alignment) < v25->Depth
            || (++v25->FreeMisses,
                v25 = v24->PPLookasideList[5].L,
                ++v25->TotalFrees,
                LOWORD(v25->ListHead.Alignment) < v25->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v25->ListHead, ListEntry[1]);
          }
          else
          {
            ++v25->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v25->FreeEx == ExFreePool )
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
      Next = v16[2].Next;
      if ( Next )
      {
        if ( LOBYTE(v16[1].Next) <= 1u )
        {
          ExFreePoolWithTag(Next, 0);
        }
        v16[2].Next = 0LL;
      }
      v27 = KeGetCurrentPrcb();
      v28 = v27->PPLookasideList[4].P;
      ++v28->TotalFrees;
      if ( LOWORD(v28->ListHead.Alignment) >= v28->Depth )
      {
        ++v28->FreeMisses;
        v28 = v27->PPLookasideList[4].L;
        ++v28->TotalFrees;
        if ( LOWORD(v28->ListHead.Alignment) >= v28->Depth )
        {
          ++v28->FreeMisses;
          FreeEx = (void (__stdcall *)(PVOID))v28->FreeEx;
          goto LABEL_78;
        }
      }
      RtlpInterlockedPushEntrySList(&v28->ListHead, v16);
      return (unsigned int)Information;
    }
    if ( ClientToken )
    {
      if ( Object.ImpersonationLevel < SecurityImpersonation )
      {
        v38 = 0;
        goto LABEL_33;
      }
    }
    else
    {
      ClientToken = PrimaryToken;
    }
    PrimaryToken = Object.PrimaryToken;
    v38 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v65, 1u, 1, a1);
    ClientToken = Object.ClientToken;
    v37 = v64[0];
LABEL_33:
    v39 = PrimaryToken;
    if ( ClientToken )
    {
      v39 = ClientToken;
    }
    v40 = *(void **)v39[19];
    if ( !RtlEqualSid(SeLocalSystemSid, v40) )
    {
      v60 = SeExports;
      if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v40) && !RtlEqualSid(v60->SeLocalServiceSid, v40) )
      {
        goto LABEL_51;
      }
      v48 = 0;
      if ( v37 )
      {
        v49 = &v65;
        v50 = v37;
        do
        {
          v51 = SepFilterPrivileges;
          v52 = *SepFilterPrivileges;
          while ( v49->LowPart != *(_DWORD *)v52 || v49->HighPart != *((_DWORD *)v52 + 1) )
          {
            v52 = v51[1];
            ++v51;
            if ( !v52 )
            {
              goto LABEL_68;
            }
          }
          ++v48;
LABEL_68:
          v49 = (LUID *)((char *)v49 + 12);
          --v50;
        }
        while ( v50 );
        v53 = &v65;
        v54 = v37;
        do
        {
          v55 = &SepServicesFilterPrivileges;
          v56 = SepServicesFilterPrivileges;
          while ( v53->LowPart != v56->LowPart || v53->HighPart != v56->HighPart )
          {
            v56 = v55[1];
            ++v55;
            if ( !v56 )
            {
              goto LABEL_73;
            }
          }
          ++v48;
LABEL_73:
          v53 = (LUID *)((char *)v53 + 12);
          --v54;
        }
        while ( v54 );
        if ( v48 != v37 )
        {
LABEL_51:
          SepAdtPrivilegedServiceAuditAlarm(
            &Object,
            &SeSubsystemName,
            0LL,
            (__int64)ClientToken,
            (__int64)PrimaryToken,
            v64,
            v38);
          PrimaryToken = Object.PrimaryToken;
          ClientToken = Object.ClientToken;
        }
      }
    }
    goto LABEL_36;
  }
  return 3221225626LL;
}
