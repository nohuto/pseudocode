/*
 * XREFs of NdisOpenAdapterEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMDereferenceOpenFromFailedCreationLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisQueueWorkitem@@YAXPEAU_WORK_QUEUE_ITEM@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     ndisFindRootDevice
 *     ndisPktMonOpenRegister
 *     ndisRegisterCommonOpenTriageData
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 *     WPP_RECORDER_SF_qZZ
 */

NDIS_STATUS __stdcall NdisOpenAdapterEx(
        NDIS_HANDLE NdisProtocolHandle,
        NDIS_HANDLE ProtocolBindingContext,
        PNDIS_OPEN_PARAMETERS OpenParameters,
        NDIS_HANDLE BindContext,
        PNDIS_HANDLE NdisBindingHandle)
{
  struct _NDIS_OPEN_BLOCK *v7; // r14
  char v8; // r12
  TriageData *v10; // r8
  __int64 MediaType; // r9
  int v12; // edi
  NDIS_STATUS v13; // esi
  struct _NDIS_MINIPORT_BLOCK *v14; // rdi
  __int64 v15; // rdx
  struct _UNICODE_STRING *v16; // rsi
  const struct _UNICODE_STRING *v17; // rbx
  int v18; // eax
  struct _NDIS_OPEN_BLOCK *OpenBlock; // rax
  __int64 v20; // rdx
  int v21; // eax
  unsigned int MediumArraySize; // edx
  __int64 v23; // rcx
  unsigned int FrameTypeArraySize; // eax
  __int64 v25; // r8
  KIRQL v26; // al
  unsigned int *p_Flags; // rsi
  int v28; // r13d
  unsigned int *v29; // rcx
  struct _NDIS_OPEN_BLOCK **v30; // rdx
  KIRQL v31; // dl
  struct NDIS_BIND_LINK_BASE *CurrentLink; // rax
  struct _NDIS_MINIPORT_BLOCK *v33; // rdx
  void (__fastcall **BusInterface)(_QWORD); // rcx
  struct _NDIS_OPEN_BLOCK **v35; // rbx
  KIRQL v36; // dl
  int MessageGuid; // [rsp+20h] [rbp-60h]
  char v38[8]; // [rsp+30h] [rbp-50h]
  char v39; // [rsp+50h] [rbp-30h]
  char v40; // [rsp+51h] [rbp-2Fh]
  int v41; // [rsp+54h] [rbp-2Ch] BYREF
  int v42; // [rsp+58h] [rbp-28h]
  struct _NDIS_MINIPORT_BLOCK *v43; // [rsp+60h] [rbp-20h] BYREF
  const struct _UNICODE_STRING *v44; // [rsp+68h] [rbp-18h] BYREF
  struct _NDIS_OPEN_BLOCK **Pool2; // [rsp+70h] [rbp-10h]
  struct _UNICODE_STRING *v46; // [rsp+78h] [rbp-8h] BYREF
  KIRQL NewIrql; // [rsp+C0h] [rbp+40h] BYREF
  NDIS_HANDLE v48; // [rsp+C8h] [rbp+48h]
  _QWORD *v49; // [rsp+D8h] [rbp+58h]

  v49 = BindContext;
  v48 = ProtocolBindingContext;
  v43 = 0LL;
  Pool2 = 0LL;
  v44 = 0LL;
  *NdisBindingHandle = 0LL;
  v7 = 0LL;
  NewIrql = 0;
  v8 = 0;
  v39 = 0;
  v41 = -1073741823;
  LOBYTE(v42) = 0;
  v40 = 0;
  if ( !NdisProtocolHandle )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x41u,
        (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids);
    }
    return -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)ProtocolBindingContext,
      (__int64)OpenParameters,
      0x42u,
      MessageGuid,
      (char)NdisProtocolHandle,
      (unsigned __int16 *)NdisProtocolHandle + 36,
      &OpenParameters->AdapterName->Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v12 = *((_DWORD *)NdisProtocolHandle + 16) & 0x20000000;
  if ( *((struct _KTHREAD **)NdisProtocolHandle + 52) != KeGetCurrentThread() )
  {
    v14 = v43;
    v13 = v41;
    goto LABEL_97;
  }
  if ( ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 9u) )
  {
    v16 = (struct _UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 54);
    v8 = 1;
    v46 = v16;
    if ( v16 )
    {
      v17 = (const struct _UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 55);
      v14 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisProtocolHandle + 57);
      v44 = v17;
      v43 = v14;
    }
    else
    {
      ndisFindRootDevice(OpenParameters->AdapterName, v12 != 0, &v46, &v44, &v43, 45);
      v14 = v43;
      v16 = v46;
      v17 = v44;
      v18 = (unsigned __int8)v42;
      if ( v43 )
      {
        v18 = 1;
      }
      v42 = v18;
    }
    *((_QWORD *)NdisProtocolHandle + 54) = 0LL;
    if ( !v14 )
    {
      v13 = -1073676282;
      *NdisBindingHandle = 0LL;
      goto LABEL_98;
    }
    OpenBlock = ndisAllocateOpenBlock(v14, (struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 1);
    v7 = OpenBlock;
    if ( !OpenBlock )
    {
      v13 = -1073741670;
LABEL_24:
      *NdisBindingHandle = 0LL;
      goto LABEL_98;
    }
    if ( (v14->PnPFlags & 0x100) != 0
      || !v14->InitMode && v14->State != NdisMiniportPaused && v14->MajorNdisVersion >= 6u )
    {
      v13 = -1073676282;
      goto LABEL_24;
    }
    if ( !v14->Miniport5HasNdis6Component )
    {
      v14->Miniport5HasNdis6Component = 1;
    }
    OpenBlock->BindDeviceName = v16;
    OpenBlock->RootDeviceName = (_UNICODE_STRING *)v17;
    OpenBlock->MiniportHandle = v14;
    OpenBlock->ProtocolHandle = (_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle;
    OpenBlock->ProtocolBindingContext = v48;
    v21 = ndisRegisterCommonOpenTriageData((__int64)OpenBlock, v20, v10);
    v41 = v21;
    v13 = v21;
    if ( v21 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v38 = v21;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x43u,
          (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
          v7,
          *(_QWORD *)v38);
      }
      goto LABEL_94;
    }
    v10 = (TriageData *)NdisBindingHandle;
    *NdisBindingHandle = v7;
    MediumArraySize = OpenParameters->MediumArraySize;
    if ( (v14->MacOptions & 0x80000001) == 0x80000001 )
    {
      v23 = 0LL;
      if ( !MediumArraySize )
      {
        goto LABEL_45;
      }
      do
      {
        if ( OpenParameters->MediumArray[v23] == NdisMediumWan )
        {
          break;
        }
        v23 = (unsigned int)(v23 + 1);
      }
      while ( (unsigned int)v23 < MediumArraySize );
    }
    else
    {
      v23 = 0LL;
      if ( !MediumArraySize )
      {
        goto LABEL_45;
      }
      MediaType = (unsigned int)v14->MediaType;
      do
      {
        if ( OpenParameters->MediumArray[v23] == (_DWORD)MediaType )
        {
          break;
        }
        v23 = (unsigned int)(v23 + 1);
      }
      while ( (unsigned int)v23 < MediumArraySize );
    }
    v10 = (TriageData *)NdisBindingHandle;
LABEL_45:
    if ( (_DWORD)v23 == MediumArraySize )
    {
      v13 = -1073676263;
LABEL_47:
      v10->__vftable = 0LL;
      goto LABEL_98;
    }
    *OpenParameters->SelectedMediumIndex = v23;
    FrameTypeArraySize = OpenParameters->FrameTypeArraySize;
    if ( FrameTypeArraySize > 4 )
    {
      v13 = -1073741670;
      goto LABEL_47;
    }
    v25 = 0LL;
    for ( v7->FrameTypeArraySize = FrameTypeArraySize;
          (unsigned int)v25 < OpenParameters->FrameTypeArraySize;
          v25 = (unsigned int)(v25 + 1) )
    {
      v7->FrameTypeArray[v25] = __ROR2__(OpenParameters->FrameTypeArray[v25], 8);
    }
    if ( ndisDatapathVerifierMode == 1 )
    {
      if ( !MmIsDriverVerifyingByAddress(*((PVOID *)NdisProtocolHandle + 13)) || !ndisDriverVerifierNdisFlagEnabled() )
      {
LABEL_58:
        if ( v14->MajorNdisVersion < 6u )
        {
          goto LABEL_65;
        }
        if ( ndisNblContextVerifierMode == 1 )
        {
          if ( !MmIsDriverVerifyingByAddress(*((PVOID *)NdisProtocolHandle + 13))
            || !ndisDriverVerifierNdisFlagEnabled() )
          {
LABEL_65:
            v26 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
            v7->NextGlobalOpen = ndisGlobalOpenList;
            NewIrql = v26;
            ndisGlobalOpenList = v7;
            v39 = 1;
            KeReleaseSpinLock(&ndisGlobalOpenListLock, v26);
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v14, &NewIrql);
            p_Flags = &v14->Flags;
            if ( (mem::ReadNoFence<unsigned long,void>(&v14->Flags) & 0x40000) == 0 )
            {
              while ( v14->LockAcquired )
              {
                v14->MiniportThread = 0LL;
                KeReleaseSpinLockFromDpcLevel(&v14->Lock);
                KeStallExecutionProcessor(1u);
                NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v14);
              }
              v14->LockAcquired = 1;
              v14 = v43;
              v43->LockThread = KeGetCurrentThread();
            }
            ndisMOpenAdapter(&v41, v7, v14);
            v28 = v41;
            if ( !v41 )
            {
              v40 = 1;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qqq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  v41 + 6,
                  v41 + 68,
                  (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
                  v7,
                  NdisProtocolHandle,
                  v14);
              }
              if ( (mem::ReadNoFence<unsigned long,void>(p_Flags) & 0x20000000) == 0
                && (mem::ReadNoFence<unsigned long,void>(v29) & 0x20000) == 0 )
              {
                ndisMSwapOpenHandlers(v14, 2u);
              }
              if ( (mem::ReadNoFence<unsigned long,void>(p_Flags) & 0x20000) != 0
                && *((_QWORD *)NdisProtocolHandle + 25) )
              {
                Pool2 = (struct _NDIS_OPEN_BLOCK **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
                if ( Pool2 )
                {
                  ndisMReferenceOpen((__int64)v7, 0);
                  _InterlockedAdd(&v7->PendingAfNotifications, 1u);
                  v30 = Pool2;
                  v14 = v43;
                  v28 = v41;
                  Pool2[1] = 0LL;
                  *v30 = v7;
                  v30[3] = (struct _NDIS_OPEN_BLOCK *)ndisMFinishQueuedPendingOpen;
                  v30[4] = (struct _NDIS_OPEN_BLOCK *)v30;
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_q(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0x13u,
                    0x45u,
                    (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
                    v7);
                }
              }
            }
            if ( (mem::ReadNoFence<unsigned long,void>(p_Flags) & 0x40000) == 0 )
            {
              v14->LockAcquired = 0;
              v14->LockThread = 0LL;
            }
            v31 = NewIrql;
            v14->MiniportThread = 0LL;
            KeReleaseSpinLock(&v14->Lock, v31);
            Ndis::BindEngine::BeginPolicyUpdates(&v14->BindEngine);
            CurrentLink = Ndis::BindEngine::GetCurrentLink(&v14->BindEngine);
            v7->Bind = (NDIS_BIND_PROTOCOL_LINK *)CurrentLink;
            if ( !Ndis::BindState::AddBindContext(&CurrentLink->BindState, v7) )
            {
              v28 = -1073741670;
            }
            v13 = v28;
            Ndis::BindEngine::EndPolicyUpdates(&v14->BindEngine, v33);
            if ( !v28 )
            {
              if ( (v14->PnPFlags & 0x2000) != 0 )
              {
                BusInterface = (void (__fastcall **)(_QWORD))v14->BusInterface;
                if ( BusInterface )
                {
                  BusInterface[4](BusInterface[1]);
                }
              }
              ndisPktMonOpenRegister((__int64)v7);
              if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
              {
                NdisTraceLoggingProtocolBindGeneration(v7, v14, (struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle);
              }
              v35 = Pool2;
              v49[2] = v7;
              if ( !v35 )
              {
                goto LABEL_10;
              }
              (*((void (__fastcall **)(void *, _QWORD))NdisProtocolHandle + 14))(v7->ProtocolBindingContext, 0LL);
              ndisUpdateCheckForLoopbackFlag(v14);
              ndisQueueWorkitem((struct _WORK_QUEUE_ITEM *)(v35 + 1));
              v13 = 259;
            }
LABEL_94:
            if ( v13 == 259 )
            {
              goto LABEL_10;
            }
LABEL_97:
            *NdisBindingHandle = 0LL;
            if ( !v8 )
            {
LABEL_99:
              if ( v39 )
              {
                ndisRemoveOpenFromGlobalList(v7);
              }
              if ( v7 )
              {
                if ( v40 )
                {
                  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v14, &NewIrql);
                  ndisMDereferenceOpenFromFailedCreationLocked(v7);
                  v36 = NewIrql;
                  v14->MiniportThread = 0LL;
                  KeReleaseSpinLock(&v14->Lock, v36);
                }
                ndisFreeOpenBlock(v7);
                v7 = 0LL;
              }
              goto LABEL_10;
            }
LABEL_98:
            LOBYTE(v10) = 9;
            ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 0LL, (__int64)v10, MediaType);
            goto LABEL_99;
          }
        }
        else if ( ndisNblContextVerifierMode != 2 )
        {
          goto LABEL_65;
        }
        v14 = v43;
        v7->OpenFlags |= 0x80000000;
        goto LABEL_65;
      }
    }
    else if ( ndisDatapathVerifierMode != 2 )
    {
      goto LABEL_58;
    }
    v14 = v43;
    v7->OpenFlags |= 1u;
    goto LABEL_58;
  }
  v13 = -1073676286;
  v14 = v43;
  *NdisBindingHandle = 0LL;
LABEL_10:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( (_BYTE)v42 )
  {
    ndisDereferenceMiniport(v14, 0x2Du);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      6u,
      0x46u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      NdisProtocolHandle,
      v14,
      v7,
      v13);
  }
  return v13;
}
