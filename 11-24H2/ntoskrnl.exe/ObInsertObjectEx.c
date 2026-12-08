/*
 * XREFs of ObInsertObjectEx
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 *     EtwpCreateUmReplyObject
 *     EtwpRealtimeConnect
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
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
 *     MiCreateSectionCommon
 *     MmCreateSpecialImageSection
 *     NtAllocateReserveObject
 *     NtCreateDebugObject
 *     NtCreateEvent
 *     NtCreateIoCompletion
 *     NtCreateIoRing
 *     NtCreateJobObject
 *     NtCreateKeyedEvent
 *     NtCreateLowBoxToken
 *     NtCreateMutant
 *     NtCreatePrivateNamespace
 *     NtCreateProcessStateChange
 *     NtCreateRegistryTransaction
 *     NtCreateSemaphore
 *     NtCreateThreadStateChange
 *     NtCreateTimer
 *     NtCreateTimer2
 *     NtCreateWaitCompletionPacket
 *     NtCreateWorkerFactory
 *     NtDuplicateToken
 *     NtFilterToken
 *     NtOpenThreadTokenEx
 *     NtQueryInformationToken
 *     ObCreateSymbolicLink
 *     ObInsertObject
 *     ObpCreateDirectoryObject
 *     PopEtEnergyTrackerCreate
 *     PsCreateCpuPartition
 *     PsImpersonateClient
 *     PspAllocatePartition
 *     PspCreateActivityReference
 *     PspInsertProcess
 *     PspInsertThread
 *     PspSchedulerSharedDataRegionCreate
 *     PspSessionObjectCreate
 *     SeCopyClientToken
 *     SeFilterToken
 *     SeGetLogonSessionToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateClientSecurityEx
 *     SepInitializationPhase1
 *     SeSubProcessToken
 *     TtmiCreateTerminal
 *     TtmpDispatchCreateEventQueue
 *     WmipCreateGuidObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpAdjustCreatorAccessState
 *     ObpChargeQuotaForObject
 *     ObpCreateHandle
 *     ObpPushStackInfo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlpInterlockedPushEntrySList
 *     RtlValidSecurityDescriptor
 *     SeAssignSecurityEx2
 *     SeComputeAutoInheritByObjectTypeEx
 *     SeDefaultObjectMethod
 *     SeDeleteAccessState
 *     SeObjectCreateSaclAccessBits
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeReleaseSecurityDescriptor
 */

__int64 __fastcall ObInsertObjectEx(
        _QWORD *Object,
        struct _ACCESS_STATE *a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r12
  POBJECT_TYPE v12; // rsi
  __int64 v13; // rcx
  char PreviousMode; // r15
  unsigned __int64 *v15; // rdx
  unsigned int v16; // ecx
  unsigned int Handle; // edi
  void *v18; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  _GENERAL_LOOKASIDE *L; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v23; // rax
  ULONG_PTR v24; // rax
  void *v25; // rax
  PSECURITY_DESCRIPTOR v26; // rdx
  int v27; // r15d
  int v28; // eax
  void *v29; // rcx
  unsigned __int64 *v30; // rdx
  int v31; // ecx
  __int64 v32; // rax
  void *v33; // rcx
  struct _KPRCB *v34; // rdx
  _GENERAL_LOOKASIDE *v35; // rcx
  PACCESS_TOKEN v36; // r8
  _KPROCESS *Process; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v39; // rtt
  PACCESS_TOKEN v40; // rcx
  __int64 v41; // rcx
  struct _KTHREAD *v42; // rax
  __int64 *v43; // rax
  __int64 *v44; // r15
  signed __int64 v45; // rax
  signed __int64 v46; // rdx
  __int64 v47; // rtt
  char v48; // dl
  _QWORD *PrimaryToken; // rax
  _QWORD *ClientToken; // rax
  _QWORD *v51; // rax
  ULONG Index[2]; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+40h] [rbp-C0h]
  char v54; // [rsp+60h] [rbp-A0h]
  int v55; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID v56; // [rsp+68h] [rbp-98h]
  int v57; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  ULONG v59[2]; // [rsp+80h] [rbp-80h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+88h] [rbp-78h]
  struct _KTHREAD *v61; // [rsp+90h] [rbp-70h]
  PVOID Objecta; // [rsp+98h] [rbp-68h]
  __int64 v63; // [rsp+A0h] [rbp-60h]
  __int64 *v64; // [rsp+A8h] [rbp-58h]
  _QWORD *v65; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v66; // [rsp+B8h] [rbp-48h]
  __int64 v67; // [rsp+C8h] [rbp-38h]
  struct _KTHREAD *v68; // [rsp+D0h] [rbp-30h]
  _QWORD v69[20]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v70[28]; // [rsp+180h] [rbp+80h] BYREF

  v64 = (__int64 *)a6;
  v8 = Object;
  v55 = a3;
  Objecta = Object;
  v63 = a7;
  v57 = a4;
  memset_0(v70, 0, sizeof(v70));
  memset_0(v69, 0, sizeof(v69));
  v9 = *(v8 - 2);
  v10 = (__int64)(v8 - 6);
  v11 = 0LL;
  v12 = (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)v8 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v8 - 48) >> 8)];
  if ( (*((_BYTE *)v8 - 22) & 2) != 0 )
  {
    v13 = ObpInfoMaskToOffset[*((_BYTE *)v8 - 22) & 3];
    if ( v10 != v13 )
    {
      v11 = v10 - v13 + 8;
    }
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v54 = PreviousMode;
  if ( (v12->TypeInfo.ObjectTypeFlags & 8) == 0 && !v11 && !*(_QWORD *)(v9 + 32) )
  {
    v15 = (unsigned __int64 *)v63;
    *(_QWORD *)(v10 + 32) = 0LL;
    if ( v15 )
    {
      v16 = v57 + 1;
      *v15 = 0LL;
      Handle = ObpCreateHandle(0, (__int64)v8, v55, 0LL, v16, *(_DWORD *)v9, PreviousMode, 0LL, 0, v64, v15);
    }
    else
    {
      Handle = 0;
    }
    v18 = *(void **)(v9 + 32);
    if ( v18 )
    {
      SeReleaseSecurityDescriptor(v18, *(_BYTE *)(v9 + 16), 1);
      *(_QWORD *)(v9 + 32) = 0LL;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    L = CurrentPrcb->PPLookasideList[4].P;
    ++L->TotalFrees;
    if ( LOWORD(L->ListHead.Alignment) < L->Depth
      || (++L->FreeMisses,
          L = CurrentPrcb->PPLookasideList[4].L,
          ++L->TotalFrees,
          LOWORD(L->ListHead.Alignment) < L->Depth) )
    {
      RtlpInterlockedPushEntrySList(&L->ListHead, (PSLIST_ENTRY)v9);
    }
    else
    {
      ++L->FreeMisses;
      if ( (void (__stdcall *)(PVOID))L->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v9);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v9);
      }
    }
    ObfDereferenceObject(v8);
    return Handle;
  }
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    a2 = (struct _ACCESS_STATE *)v69;
    v61 = CurrentThread;
    v66 = 0LL;
    SecurityDescriptor = CurrentThread->ApcState.Process;
    v67 = *((_QWORD *)SecurityDescriptor + 58);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v68 = KeGetCurrentThread();
      PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v68);
      v41 = (__int64)v61;
      if ( (*(_DWORD *)(&v61[1].SwapListEntry + 1) & 8) != 0 )
      {
        v56 = (PVOID)(*(_QWORD *)((char *)&v61[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v56, 'uSeS');
        v41 = (__int64)v61;
        LODWORD(v66) = *((_DWORD *)&v61[1].0 + 1) & 3;
      }
      else
      {
        v56 = 0LL;
      }
      PspUnlockThreadSecurityShared(v41, (__int64)v68);
      v23 = v56;
    }
    else
    {
      v23 = 0LL;
      v56 = 0LL;
    }
    v65 = v23;
    v24 = PsReferencePrimaryTokenWithTag((__int64)SecurityDescriptor, 0x75536553u);
    *((_QWORD *)&v66 + 1) = v24;
    if ( SeTokenLeakTracking )
    {
      if ( v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 1144) + 284LL));
        if ( v24 == SepTokenLeakToken )
        {
          __debugbreak();
        }
        v51 = v65;
      }
      else
      {
        v51 = v56;
      }
      if ( v51 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v51[143] + 284LL));
        if ( v65 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    LODWORD(v56) = SepCreateAccessStateFromSubjectContext(&v65, v69, v70, v55, &v12->TypeInfo.GenericMapping);
    if ( (int)v56 < 0 )
    {
      ObfDereferenceObject(v8);
      return (unsigned int)v56;
    }
  }
  v25 = *(void **)(v9 + 32);
  SecurityDescriptor = v25;
  a2->SecurityDescriptor = v25;
  if ( !v25 )
  {
LABEL_20:
    if ( v11 || (v12->TypeInfo.ObjectTypeFlags & 8) == 0 && !*(_QWORD *)(v9 + 32) )
    {
      goto LABEL_34;
    }
    v26 = a2->SecurityDescriptor;
    v59[1] = 0;
    v55 = 0;
    P = 0LL;
    v59[0] = 8;
    v27 = SeComputeAutoInheritByObjectTypeEx((__int64)v12, (__int64)v26, 0LL, &v55, v59);
    if ( v27 < 0 )
    {
      v8 = Objecta;
    }
    else
    {
      v55 |= 16 * (a5 & 1);
      v8 = Objecta;
      LOBYTE(Index[0]) = v12 == ObpDirectoryObjectType;
      v27 = SeAssignSecurityEx2(
              0LL,
              (_OWORD *)a2->SecurityDescriptor,
              &P,
              0LL,
              *(_QWORD *)Index,
              v55,
              v59,
              &a2->SubjectSecurityContext,
              &v12->TypeInfo.GenericMapping);
      if ( v27 >= 0 )
      {
        LOBYTE(v53) = KeGetCurrentThread()->PreviousMode;
        v28 = (__int64 (__fastcall *)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))v12->TypeInfo.SecurityProcedure == SeDefaultObjectMethod
            ? SeDefaultObjectMethod(
                (__int64)v8,
                3,
                0LL,
                (__int64)P,
                0LL,
                0LL,
                1,
                &v12->TypeInfo.GenericMapping.GenericRead,
                v53)
            : guard_dispatch_icall_no_overrides(v8);
        v27 = v28;
        if ( v28 >= 0 )
        {
          goto LABEL_30;
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        if ( v27 >= 0 )
        {
LABEL_30:
          v29 = *(void **)(v9 + 32);
          if ( *(_BYTE *)(v9 + 16) <= 1u && v29 )
          {
            ExFreePoolWithTag(v29, 0);
          }
          *(_QWORD *)(v9 + 32) = 0LL;
          a2->SecurityDescriptor = 0LL;
          PreviousMode = v54;
LABEL_34:
          v30 = (unsigned __int64 *)v63;
          *(_QWORD *)(v10 + 32) = 0LL;
          if ( v30 )
          {
            v31 = v57;
            *v30 = 0LL;
            v32 = v9;
            if ( !v11 )
            {
              v32 = 0LL;
            }
            v27 = ObpCreateHandle(
                    0,
                    (__int64)v8,
                    0,
                    (__int64)a2,
                    v31 + 1,
                    *(_DWORD *)v9,
                    PreviousMode,
                    v32,
                    0,
                    v64,
                    v30);
            ObfDereferenceObject(v8);
          }
          else
          {
            if ( a2 != (struct _ACCESS_STATE *)v69 )
            {
              v48 = PreviousMode;
              if ( (*(_DWORD *)v9 & 0x400) != 0 )
              {
                v48 = 1;
              }
              v27 = ObpAdjustCreatorAccessState(a2, v48, v12, (__int64)v8);
              if ( v27 < 0 )
              {
                goto LABEL_71;
              }
            }
            v42 = KeGetCurrentThread();
            --v42->KernelApcDisable;
            v43 = KeAbPreAcquire(v10 + 16, 0LL);
            v44 = v43;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 16), 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v10 + 16), (char *)v43, v10 + 16);
            }
            if ( v44 )
            {
              *((_BYTE *)v44 + 10) = 1;
            }
            v27 = ObpChargeQuotaForObject(v10, (__int64)KeGetCurrentThread()->ApcState.Process, 0LL);
            _m_prefetchw((const void *)(v10 + 16));
            v45 = *(_QWORD *)(v10 + 16);
            v46 = v45 - 16;
            if ( (v45 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
            {
              v46 = 0LL;
            }
            if ( (v45 & 2) != 0
              || (v47 = *(_QWORD *)(v10 + 16),
                  v47 != _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 16), v46, v45)) )
            {
              ExfReleasePushLock((_QWORD *)(v10 + 16));
            }
            KeAbPostRelease(v10 + 16);
            KeLeaveCriticalRegionThread();
            if ( v27 < 0 )
            {
LABEL_71:
              ObfDereferenceObject(v8);
            }
          }
          v33 = *(void **)(v9 + 32);
          if ( v33 )
          {
            if ( *(_BYTE *)(v9 + 16) <= 1u )
            {
              ExFreePoolWithTag(v33, 0);
            }
            *(_QWORD *)(v9 + 32) = 0LL;
          }
          v34 = KeGetCurrentPrcb();
          v35 = v34->PPLookasideList[4].P;
          ++v35->TotalFrees;
          if ( LOWORD(v35->ListHead.Alignment) < v35->Depth
            || (++v35->FreeMisses,
                v35 = v34->PPLookasideList[4].L,
                ++v35->TotalFrees,
                LOWORD(v35->ListHead.Alignment) < v35->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v35->ListHead, (PSLIST_ENTRY)v9);
          }
          else
          {
            ++v35->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v35->FreeEx == ExFreePool )
            {
              ExFreePool((PVOID)v9);
            }
            else
            {
              guard_dispatch_icall_no_overrides(v9);
            }
          }
          if ( a2 == (struct _ACCESS_STATE *)v69 )
          {
            SepDeleteAccessState(a2);
            if ( SeTokenLeakTracking )
            {
              PrimaryToken = a2->SubjectSecurityContext.PrimaryToken;
              if ( PrimaryToken )
              {
                _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
                if ( a2->SubjectSecurityContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
                {
                  __debugbreak();
                }
              }
              ClientToken = a2->SubjectSecurityContext.ClientToken;
              if ( ClientToken )
              {
                _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
                if ( a2->SubjectSecurityContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
                {
                  __debugbreak();
                }
              }
            }
            v36 = a2->SubjectSecurityContext.PrimaryToken;
            Process = KeGetCurrentThread()->ApcState.Process;
            _m_prefetchw(&Process[1].ActiveProcessors);
            ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
            do
            {
              if ( ((unsigned __int64)v36 ^ ActiveProcessors) >= 0xF )
              {
                ObfDereferenceObjectWithTag(v36, 'uSeS');
                goto LABEL_51;
              }
              v39 = ActiveProcessors;
              ActiveProcessors = _InterlockedCompareExchange64(
                                   (volatile signed __int64 *)&Process[1].ActiveProcessors,
                                   ActiveProcessors + 1,
                                   ActiveProcessors);
            }
            while ( v39 != ActiveProcessors );
            if ( ObpTraceFlags )
            {
              ObpPushStackInfo((LIST_ENTRY *)v36 - 3, 0, 1u, 0x75536553u);
            }
LABEL_51:
            v40 = a2->SubjectSecurityContext.ClientToken;
            a2->SubjectSecurityContext.PrimaryToken = 0LL;
            if ( v40 )
            {
              ObfDereferenceObjectWithTag(v40, 'uSeS');
            }
            a2->SubjectSecurityContext.ClientToken = 0LL;
          }
          return (unsigned int)v27;
        }
      }
    }
    ObfDereferenceObject(v8);
    if ( a2 == (struct _ACCESS_STATE *)v69 )
    {
      SeDeleteAccessState((__int64)a2);
    }
    return (unsigned int)v27;
  }
  if ( RtlValidSecurityDescriptor(v25) )
  {
    if ( (*((_BYTE *)SecurityDescriptor + 2) & 0x10) != 0 && (a2->PreviouslyGrantedAccess & 0x1000000) == 0 )
    {
      a2->RemainingDesiredAccess |= SeObjectCreateSaclAccessBits(SecurityDescriptor);
    }
    goto LABEL_20;
  }
  ObfDereferenceObject(v8);
  if ( a2 == (struct _ACCESS_STATE *)v69 )
  {
    SeDeleteAccessState((__int64)a2);
  }
  return 3221225593LL;
}
