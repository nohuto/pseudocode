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
  struct _NDIS_MINIPORT_BLOCK *v13; // rdi
  NDIS_STATUS v14; // esi
  struct _UNICODE_STRING *v15; // rsi
  const struct _UNICODE_STRING *v16; // rbx
  int v17; // eax
  struct _NDIS_OPEN_BLOCK *OpenBlock; // rax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int MediumArraySize; // edx
  __int64 v22; // rcx
  unsigned int FrameTypeArraySize; // eax
  __int64 v24; // r8
  KIRQL v25; // al
  unsigned int *p_Flags; // rsi
  int v27; // r12d
  unsigned int v28; // ebx
  unsigned int *v29; // rcx
  struct _NDIS_OPEN_BLOCK **v30; // rdx
  KIRQL v31; // dl
  struct NDIS_BIND_LINK_BASE *CurrentLink; // rax
  struct _NDIS_MINIPORT_BLOCK *v33; // rdx
  void (__fastcall **BusInterface)(_QWORD); // rcx
  struct _NDIS_OPEN_BLOCK **v35; // rbx
  KIRQL v36; // dl
  __int64 v37; // rdx
  int MessageGuid; // [rsp+20h] [rbp-60h]
  char v39[8]; // [rsp+30h] [rbp-50h]
  char v40; // [rsp+50h] [rbp-30h]
  char v41; // [rsp+51h] [rbp-2Fh]
  int v42; // [rsp+54h] [rbp-2Ch] BYREF
  struct _NDIS_MINIPORT_BLOCK *v43; // [rsp+58h] [rbp-28h] BYREF
  int v44; // [rsp+60h] [rbp-20h]
  int v45; // [rsp+64h] [rbp-1Ch]
  const struct _UNICODE_STRING *v46; // [rsp+68h] [rbp-18h] BYREF
  struct _NDIS_OPEN_BLOCK **Pool2; // [rsp+70h] [rbp-10h]
  struct _UNICODE_STRING *v48; // [rsp+78h] [rbp-8h] BYREF
  KIRQL NewIrql; // [rsp+C0h] [rbp+40h] BYREF
  NDIS_HANDLE v50; // [rsp+C8h] [rbp+48h]
  _QWORD *v51; // [rsp+D8h] [rbp+58h]

  v51 = BindContext;
  v50 = ProtocolBindingContext;
  v43 = 0LL;
  Pool2 = 0LL;
  v46 = 0LL;
  *NdisBindingHandle = 0LL;
  v7 = 0LL;
  NewIrql = 0;
  v8 = 0;
  v40 = 0;
  v42 = -1073741823;
  LOBYTE(v45) = 0;
  v41 = 0;
  if ( !NdisProtocolHandle )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x3Fu,
        (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids);
    }
    return -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)ProtocolBindingContext,
      (__int64)OpenParameters,
      0x40u,
      MessageGuid,
      (char)NdisProtocolHandle,
      (unsigned __int16 *)NdisProtocolHandle + 36,
      &OpenParameters->AdapterName->Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v12 = *((_DWORD *)NdisProtocolHandle + 16) & 0x20000000;
  if ( *((struct _KTHREAD **)NdisProtocolHandle + 52) != KeGetCurrentThread() )
  {
    v13 = v43;
    v14 = v42;
    goto LABEL_93;
  }
  if ( ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 9u) )
  {
    v15 = (struct _UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 54);
    v8 = 1;
    v44 = 1;
    v48 = v15;
    if ( v15 )
    {
      v16 = (const struct _UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 55);
      v13 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisProtocolHandle + 57);
      v46 = v16;
      v43 = v13;
    }
    else
    {
      ndisFindRootDevice(OpenParameters->AdapterName, v12 != 0, &v48, &v46, &v43, 45);
      v13 = v43;
      v15 = v48;
      v16 = v46;
      v17 = (unsigned __int8)v45;
      if ( v43 )
      {
        v17 = 1;
      }
      v45 = v17;
    }
    *((_QWORD *)NdisProtocolHandle + 54) = 0LL;
    if ( !v13 )
    {
      v14 = -1073676282;
      *NdisBindingHandle = 0LL;
      goto LABEL_94;
    }
    OpenBlock = ndisAllocateOpenBlock(v13, (struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 1);
    v7 = OpenBlock;
    if ( !OpenBlock )
    {
      v14 = -1073741670;
LABEL_19:
      *NdisBindingHandle = 0LL;
      goto LABEL_94;
    }
    if ( (v13->PnPFlags & 0x100) != 0
      || !v13->InitMode && v13->State != NdisMiniportPaused && v13->MajorNdisVersion >= 6u )
    {
      v14 = -1073676282;
      goto LABEL_19;
    }
    if ( !v13->Miniport5HasNdis6Component )
    {
      v13->Miniport5HasNdis6Component = 1;
    }
    OpenBlock->BindDeviceName = v15;
    OpenBlock->RootDeviceName = (_UNICODE_STRING *)v16;
    OpenBlock->MiniportHandle = v13;
    OpenBlock->ProtocolHandle = (_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle;
    OpenBlock->ProtocolBindingContext = v50;
    v20 = ndisRegisterCommonOpenTriageData((__int64)OpenBlock, v19, v10);
    v42 = v20;
    v14 = v20;
    if ( v20 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v39 = v20;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x41u,
          (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
          v7,
          *(_QWORD *)v39);
      }
      goto LABEL_90;
    }
    v10 = (TriageData *)NdisBindingHandle;
    *NdisBindingHandle = v7;
    MediumArraySize = OpenParameters->MediumArraySize;
    if ( (v13->MacOptions & 0x80000001) == 0x80000001 )
    {
      v22 = 0LL;
      if ( !MediumArraySize )
      {
        goto LABEL_40;
      }
      do
      {
        if ( OpenParameters->MediumArray[v22] == NdisMediumWan )
        {
          break;
        }
        v22 = (unsigned int)(v22 + 1);
      }
      while ( (unsigned int)v22 < MediumArraySize );
    }
    else
    {
      v22 = 0LL;
      if ( !MediumArraySize )
      {
        goto LABEL_40;
      }
      MediaType = (unsigned int)v13->MediaType;
      do
      {
        if ( OpenParameters->MediumArray[v22] == (_DWORD)MediaType )
        {
          break;
        }
        v22 = (unsigned int)(v22 + 1);
      }
      while ( (unsigned int)v22 < MediumArraySize );
    }
    v10 = (TriageData *)NdisBindingHandle;
LABEL_40:
    if ( (_DWORD)v22 == MediumArraySize )
    {
      v14 = -1073676263;
LABEL_42:
      v10->__vftable = 0LL;
      goto LABEL_94;
    }
    *OpenParameters->SelectedMediumIndex = v22;
    FrameTypeArraySize = OpenParameters->FrameTypeArraySize;
    if ( FrameTypeArraySize > 4 )
    {
      v14 = -1073741670;
      goto LABEL_42;
    }
    v24 = 0LL;
    for ( v7->FrameTypeArraySize = FrameTypeArraySize;
          (unsigned int)v24 < OpenParameters->FrameTypeArraySize;
          v24 = (unsigned int)(v24 + 1) )
    {
      v7->FrameTypeArray[v24] = __ROR2__(OpenParameters->FrameTypeArray[v24], 8);
    }
    if ( ndisDatapathVerifierMode == 1 )
    {
      if ( !MmIsDriverVerifyingByAddress(*((PVOID *)NdisProtocolHandle + 13)) || !ndisDriverVerifierNdisFlagEnabled() )
      {
LABEL_53:
        if ( v13->MajorNdisVersion >= 6u )
        {
          if ( ndisNblContextVerifierMode == 1 )
          {
            if ( !MmIsDriverVerifyingByAddress(*((PVOID *)NdisProtocolHandle + 13))
              || !ndisDriverVerifierNdisFlagEnabled() )
            {
              goto LABEL_60;
            }
            goto LABEL_59;
          }
          if ( ndisNblContextVerifierMode == 2 )
          {
LABEL_59:
            v13 = v43;
            v7->OpenFlags |= 0x80000000;
          }
        }
LABEL_60:
        v25 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
        v7->NextGlobalOpen = ndisGlobalOpenList;
        NewIrql = v25;
        ndisGlobalOpenList = v7;
        v40 = 1;
        KeReleaseSpinLock(&ndisGlobalOpenListLock, v25);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v13, &NewIrql);
        p_Flags = &v13->Flags;
        if ( (mem::ReadNoFence<unsigned long,void>(&v13->Flags) & 0x40000) == 0 )
        {
          while ( v13->LockAcquired )
          {
            v13->MiniportThread = 0LL;
            KeReleaseSpinLockFromDpcLevel(&v13->Lock);
            KeStallExecutionProcessor(1u);
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v13);
          }
          v13->LockAcquired = 1;
          v13 = v43;
          v43->LockThread = KeGetCurrentThread();
        }
        ndisMOpenAdapter(&v42, v7, v13);
        v27 = v42;
        if ( !v42 )
        {
          v28 = v44;
          v41 = v44;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qqq(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              v42 + 6,
              v42 + 66,
              (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
              v7,
              NdisProtocolHandle,
              v13);
          }
          if ( (mem::ReadNoFence<unsigned long,void>(p_Flags) & 0x20000000) == 0
            && (mem::ReadNoFence<unsigned long,void>(v29) & 0x20000) == 0 )
          {
            ndisMSwapOpenHandlers(v13, 2u);
          }
          if ( (mem::ReadNoFence<unsigned long,void>(p_Flags) & 0x20000) != 0 && *((_QWORD *)NdisProtocolHandle + 25) )
          {
            Pool2 = (struct _NDIS_OPEN_BLOCK **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
            if ( Pool2 )
            {
              ndisMReferenceOpen((__int64)v7, 0);
              _InterlockedAdd(&v7->PendingAfNotifications, v28);
              v30 = Pool2;
              v13 = v43;
              v27 = v42;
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
                0x43u,
                (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
                v7);
            }
          }
        }
        if ( (mem::ReadNoFence<unsigned long,void>(p_Flags) & 0x40000) == 0 )
        {
          v13->LockAcquired = 0;
          v13->LockThread = 0LL;
        }
        v31 = NewIrql;
        v13->MiniportThread = 0LL;
        KeReleaseSpinLock(&v13->Lock, v31);
        Ndis::BindEngine::BeginPolicyUpdates(&v13->BindEngine);
        CurrentLink = Ndis::BindEngine::GetCurrentLink(&v13->BindEngine);
        v7->Bind = (NDIS_BIND_PROTOCOL_LINK *)CurrentLink;
        if ( !Ndis::BindState::AddBindContext(&CurrentLink->BindState, v7) )
        {
          v27 = -1073741670;
        }
        v14 = v27;
        Ndis::BindEngine::EndPolicyUpdates(&v13->BindEngine, v33);
        if ( !v27 )
        {
          if ( (v13->PnPFlags & 0x2000) != 0 )
          {
            BusInterface = (void (__fastcall **)(_QWORD))v13->BusInterface;
            if ( BusInterface )
            {
              BusInterface[4](BusInterface[1]);
            }
          }
          ndisPktMonOpenRegister((__int64)v7);
          if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
          {
            NdisTraceLoggingProtocolBindGeneration(v7, v13, (struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle);
          }
          v35 = Pool2;
          v51[2] = v7;
          if ( !v35 )
          {
            goto LABEL_101;
          }
          (*((void (__fastcall **)(void *, _QWORD))NdisProtocolHandle + 14))(v7->ProtocolBindingContext, 0LL);
          ndisUpdateCheckForLoopbackFlag(v13);
          ndisQueueWorkitem((struct _WORK_QUEUE_ITEM *)(v35 + 1));
          v14 = 259;
        }
        v8 = v44;
LABEL_90:
        if ( v14 == 259 )
        {
          goto LABEL_101;
        }
LABEL_93:
        *NdisBindingHandle = 0LL;
        if ( !v8 )
        {
LABEL_95:
          if ( v40 )
          {
            ndisRemoveOpenFromGlobalList(v7);
          }
          if ( v7 )
          {
            if ( v41 )
            {
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v13, &NewIrql);
              ndisMDereferenceOpenFromFailedCreationLocked(v7);
              v36 = NewIrql;
              v13->MiniportThread = 0LL;
              KeReleaseSpinLock(&v13->Lock, v36);
            }
            ndisFreeOpenBlock(v7);
            v7 = 0LL;
          }
          goto LABEL_101;
        }
LABEL_94:
        LOBYTE(v10) = 9;
        ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 0LL, (__int64)v10, MediaType);
        goto LABEL_95;
      }
    }
    else if ( ndisDatapathVerifierMode != 2 )
    {
      goto LABEL_53;
    }
    v13 = v43;
    v7->OpenFlags |= 1u;
    goto LABEL_53;
  }
  v13 = v43;
  v14 = -1073676286;
  *NdisBindingHandle = 0LL;
LABEL_101:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( (_BYTE)v45 )
  {
    ndisDereferenceMiniport(v13, 0x2Du);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v37,
      6u,
      0x44u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      NdisProtocolHandle,
      v13,
      v7,
      v14);
  }
  return v14;
}
