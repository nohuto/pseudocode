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
  _QWORD *v15; // rdx
  int v16; // ecx
  unsigned int Handle; // edi
  void *v18; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  _GENERAL_LOOKASIDE *L; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v23; // rax
  ULONG_PTR v24; // rax
  void *v25; // rax
  __int64 v26; // rdx
  int v27; // r15d
  int v28; // eax
  void *v29; // rcx
  _QWORD *v30; // rdx
  int v31; // ecx
  __int64 v32; // rax
  void *v33; // rcx
  struct _KPRCB *v34; // rdx
  _GENERAL_LOOKASIDE *v35; // rcx
  unsigned __int64 v36; // r8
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
  ULONG Indexa[2]; // [rsp+20h] [rbp-E0h]
  __int64 v54; // [rsp+28h] [rbp-D8h]
  int v55; // [rsp+30h] [rbp-D0h]
  __int64 v56; // [rsp+40h] [rbp-C0h]
  char v57; // [rsp+60h] [rbp-A0h]
  int v58; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID v59; // [rsp+68h] [rbp-98h]
  int v60; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  ULONG v62[2]; // [rsp+80h] [rbp-80h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+88h] [rbp-78h]
  struct _KTHREAD *v64; // [rsp+90h] [rbp-70h]
  PVOID Objecta; // [rsp+98h] [rbp-68h]
  __int64 v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A8h] [rbp-58h]
  _QWORD *v68; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v69; // [rsp+B8h] [rbp-48h]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  struct _KTHREAD *v71; // [rsp+D0h] [rbp-30h]
  _QWORD v72[20]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v73[28]; // [rsp+180h] [rbp+80h] BYREF

  v67 = a6;
  v8 = Object;
  v58 = a3;
  Objecta = Object;
  v66 = a7;
  v60 = a4;
  memset_0(v73, 0, sizeof(v73));
  memset_0(v72, 0, sizeof(v72));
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
  v57 = PreviousMode;
  if ( (v12->TypeInfo.ObjectTypeFlags & 8) == 0 && !v11 && !*(_QWORD *)(v9 + 32) )
  {
    v15 = (_QWORD *)v66;
    *(_QWORD *)(v10 + 32) = 0LL;
    if ( v15 )
    {
      v16 = v60 + 1;
      *v15 = 0LL;
      Handle = ObpCreateHandle(0LL, v8, (unsigned int)v58, 0LL, v16, *(_DWORD *)v9, PreviousMode, 0LL, 0, v67, v15);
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
    a2 = (struct _ACCESS_STATE *)v72;
    v64 = CurrentThread;
    v69 = 0LL;
    SecurityDescriptor = CurrentThread->ApcState.Process;
    v70 = *((_QWORD *)SecurityDescriptor + 58);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v71 = KeGetCurrentThread();
      PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v71);
      v41 = (__int64)v64;
      if ( (*(_DWORD *)(&v64[1].SwapListEntry + 1) & 8) != 0 )
      {
        v59 = (PVOID)(*(_QWORD *)((char *)&v64[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v59, 'uSeS');
        v41 = (__int64)v64;
        LODWORD(v69) = *((_DWORD *)&v64[1].0 + 1) & 3;
      }
      else
      {
        v59 = 0LL;
      }
      PspUnlockThreadSecurityShared(v41, (__int64)v71);
      v23 = v59;
    }
    else
    {
      v23 = 0LL;
      v59 = 0LL;
    }
    v68 = v23;
    v24 = PsReferencePrimaryTokenWithTag((__int64)SecurityDescriptor, 0x75536553u);
    *((_QWORD *)&v69 + 1) = v24;
    if ( SeTokenLeakTracking )
    {
      if ( v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 1144) + 284LL));
        if ( v24 == SepTokenLeakToken )
        {
          __debugbreak();
        }
        v51 = v68;
      }
      else
      {
        v51 = v59;
      }
      if ( v51 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v51[143] + 284LL));
        if ( v68 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    LODWORD(v59) = SepCreateAccessStateFromSubjectContext(
                     &v68,
                     v72,
                     v73,
                     v58,
                     &v12->TypeInfo.GenericMapping.GenericRead);
    if ( (int)v59 < 0 )
    {
      ObfDereferenceObject(v8);
      return (unsigned int)v59;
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
    v26 = (__int64)a2->SecurityDescriptor;
    v62[1] = 0;
    v58 = 0;
    P = 0LL;
    v62[0] = 8;
    v27 = SeComputeAutoInheritByObjectTypeEx((__int64)v12, v26, 0LL, &v58, v62);
    if ( v27 < 0 )
    {
      v8 = Objecta;
    }
    else
    {
      v58 |= 16 * (a5 & 1);
      v8 = Objecta;
      LOBYTE(Indexa[0]) = v12 == ObpDirectoryObjectType;
      v27 = SeAssignSecurityEx2(
              0LL,
              (_OWORD *)a2->SecurityDescriptor,
              &P,
              0LL,
              *(_QWORD *)Indexa,
              v58,
              v62,
              &a2->SubjectSecurityContext,
              &v12->TypeInfo.GenericMapping);
      if ( v27 >= 0 )
      {
        LOBYTE(v56) = KeGetCurrentThread()->PreviousMode;
        v55 = 1;
        if ( (__int64 (__fastcall *)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))v12->TypeInfo.SecurityProcedure == SeDefaultObjectMethod )
        {
          v28 = SeDefaultObjectMethod(
                  (__int64)v8,
                  3,
                  0LL,
                  (__int64)P,
                  0LL,
                  0LL,
                  1,
                  &v12->TypeInfo.GenericMapping.GenericRead,
                  v56);
        }
        else
        {
          HIDWORD(v54) = 0;
          Index[1] = 0;
          v28 = guard_dispatch_icall_no_overrides(v8);
        }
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
          PreviousMode = v57;
LABEL_34:
          v30 = (_QWORD *)v66;
          *(_QWORD *)(v10 + 32) = 0LL;
          if ( v30 )
          {
            v31 = v60;
            *v30 = 0LL;
            v32 = v9;
            if ( !v11 )
            {
              v32 = 0LL;
            }
            LOBYTE(v55) = PreviousMode;
            LODWORD(v54) = *(_DWORD *)v9;
            Index[0] = v31 + 1;
            v27 = ObpCreateHandle(0LL, v8, 0LL, a2, *(_QWORD *)Index, v54, v55, v32, 0, v67, v30);
            ObfDereferenceObject(v8);
          }
          else
          {
            if ( a2 != (struct _ACCESS_STATE *)v72 )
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
            v43 = KeAbPreAcquire(v10 + 16, 0LL, 0LL);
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
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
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
          if ( a2 == (struct _ACCESS_STATE *)v72 )
          {
            SepDeleteAccessState((__int64)a2);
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
            v36 = (unsigned __int64)a2->SubjectSecurityContext.PrimaryToken;
            Process = KeGetCurrentThread()->ApcState.Process;
            _m_prefetchw(&Process[1].ActiveProcessors);
            ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
            do
            {
              if ( (v36 ^ ActiveProcessors) >= 0xF )
              {
                ObfDereferenceObjectWithTag((PVOID)v36, 'uSeS');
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
              ObpPushStackInfo(v36 - 48);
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
    if ( a2 == (struct _ACCESS_STATE *)v72 )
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
  if ( a2 == (struct _ACCESS_STATE *)v72 )
  {
    SeDeleteAccessState((__int64)a2);
  }
  return 3221225593LL;
}
