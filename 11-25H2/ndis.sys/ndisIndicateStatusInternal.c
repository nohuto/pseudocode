/*
 * XREFs of ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 * Callers:
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisIndicateInitialStateToBinding@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisSendSystemPowerStateIndication@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@@Z
 *     ?ndisUpdateOperationalStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMIndicateStatus
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDeletePatternEntry@@YAEPEAU_SINGLE_LIST_ENTRY@@K@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisIfScheduleTimestampCapabilityChangeNotification@@YAEPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIndicateOffloadChangeInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXK@Z
 *     ?ndisInvokeStatus@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMAllocateRequest@@YAPEAU_NDIS_OID_REQUEST@@PEAXKW4_NDIS_REQUEST_TYPE@@0K@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 *     ?ndisMIndicateNicSwitchCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisMIndicateReceiveFilterCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMIndicateSriovCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAXK@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisOpenIndicatePMCapabilities@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisQueueRequestOnTopAsync@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTopTcpConnectionOffloadStatus@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisUpdateAndIndicatePMCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateMiniportPortStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisWriteWmiStatusIndication@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEBU_NDIS_STATUS_INDICATION@@HPEBXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qdq
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qLLL
 *     WPP_RECORDER_SF_qLq
 */

void __fastcall ndisIndicateStatusInternal(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  int StatusCode; // r15d
  void *StatusBuffer; // rdx
  char v5; // si
  _BYTE *DestinationHandle; // r14
  struct _NDIS_MINIPORT_BLOCK *v7; // r13
  unsigned int StatusBufferSize; // r8d
  _BYTE *v9; // rbx
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  KIRQL v13; // dl
  _NDIS_MINIPORT_BLOCK *v14; // rbx
  __int64 v15; // r8
  struct _NDIS_MINIPORT_BLOCK *v16; // rax
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // r13
  char v18; // si
  KIRQL v19; // al
  struct _NDIS_M_DRIVER_BLOCK *v20; // rdi
  KIRQL v21; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v23; // r14
  int v24; // edi
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _NDIS_QOS_PARAMETERS *v28; // rdi
  __int64 OpenQueue; // rbx
  _BYTE *v30; // rax
  __int64 v31; // rdi
  bool v32; // zf
  __int64 v33; // rcx
  unsigned int Flags; // ebx
  bool v35; // bl
  _NET_IF_MEDIA_CONNECT_STATE v36; // ecx
  bool v37; // cf
  char v38; // di
  unsigned __int64 MaxXmitLinkSpeed; // rax
  struct _NDIS_WORK_ITEM *v40; // rdi
  int v41; // eax
  unsigned __int64 MaxRcvLinkSpeed; // rax
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  struct _NDIS_OID_REQUEST *v46; // rax
  struct _NDIS_OID_REQUEST *v47; // rdi
  int v48; // ebx
  _NDIS_IF_BLOCK *IfBlock; // rcx
  KIRQL v50; // al
  __int64 v51; // rcx
  __int64 v52; // r9
  struct _NDIS_QOS_PARAMETERS *v53; // r8
  void (__fastcall *v54)(_QWORD); // rax
  unsigned int PnPFlags; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  enum _NDIS_MP_REFTAG v57[8]; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  __int64 v59; // [rsp+38h] [rbp-C8h]
  bool v60; // [rsp+50h] [rbp-B0h]
  bool v61; // [rsp+51h] [rbp-AFh]
  bool v62; // [rsp+52h] [rbp-AEh]
  char v63; // [rsp+53h] [rbp-ADh]
  char v64; // [rsp+54h] [rbp-ACh]
  unsigned __int8 v65[8]; // [rsp+58h] [rbp-A8h] BYREF
  char v66; // [rsp+60h] [rbp-A0h]
  char v67[4]; // [rsp+64h] [rbp-9Ch]
  struct _NDIS_QOS_PARAMETERS *v68; // [rsp+68h] [rbp-98h]
  char v69; // [rsp+70h] [rbp-90h]
  unsigned __int8 v70; // [rsp+71h] [rbp-8Fh] BYREF
  char v71; // [rsp+72h] [rbp-8Eh]
  char v72; // [rsp+73h] [rbp-8Dh]
  char v73; // [rsp+74h] [rbp-8Ch]
  char v74[4]; // [rsp+78h] [rbp-88h]
  _BYTE *v75; // [rsp+80h] [rbp-80h]
  int v76; // [rsp+88h] [rbp-78h]
  struct _NDIS_MINIPORT_BLOCK *v77; // [rsp+90h] [rbp-70h]
  _BYTE *v78; // [rsp+98h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v79; // [rsp+A8h] [rbp-58h]
  struct _NDIS_STATUS_INDICATION v80; // [rsp+B0h] [rbp-50h] BYREF
  struct _NDIS_STATUS_INDICATION v81; // [rsp+120h] [rbp+20h] BYREF
  __int64 v82; // [rsp+190h] [rbp+90h] BYREF
  unsigned int ifOperStatusFlags; // [rsp+198h] [rbp+98h]
  __int128 v84; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v85; // [rsp+1B0h] [rbp+B0h]
  __int64 v86; // [rsp+1C0h] [rbp+C0h]

  StatusCode = a2->StatusCode;
  v77 = a1;
  StatusBuffer = a2->StatusBuffer;
  v5 = 0;
  v65[0] = 2;
  *(_DWORD *)v74 = 0;
  DestinationHandle = a2->DestinationHandle;
  v7 = a1;
  StatusBufferSize = a2->StatusBufferSize;
  v9 = DestinationHandle;
  v75 = DestinationHandle;
  v68 = (struct _NDIS_QOS_PARAMETERS *)StatusBuffer;
  *(_DWORD *)v67 = StatusBufferSize;
  v63 = 0;
  v62 = 0;
  v78 = DestinationHandle;
  memset(&v80, 0, sizeof(v80));
  v73 = 0;
  v66 = 0;
  v64 = 0;
  v82 = 0LL;
  ifOperStatusFlags = 0;
  v60 = 0;
  v71 = 0;
  memset(&v81, 0, sizeof(v81));
  v72 = 0;
  v61 = 0;
  v86 = 0LL;
  v69 = 0;
  v70 = 0;
  v84 = 0LL;
  v85 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)StatusBuffer,
      0x18u,
      0x38u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1,
      StatusCode,
      DestinationHandle);
    StatusBuffer = v68;
    StatusBufferSize = *(_DWORD *)v67;
  }
  if ( DestinationHandle == (_BYTE *)&ndisIntReqWmi )
  {
    goto LABEL_62;
  }
  if ( DestinationHandle && *DestinationHandle != 18 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x18u,
        0x39u,
        (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
        v7);
      StatusBuffer = v68;
      StatusBufferSize = *(_DWORD *)v67;
    }
LABEL_62:
    v9 = 0LL;
    v75 = 0LL;
  }
  v10 = *(_OWORD *)&a2->PortNumber;
  *(_OWORD *)&v80.Header.Type = *(_OWORD *)&a2->Header.Type;
  *(_OWORD *)&v80.PortNumber = v10;
  v11 = *(_OWORD *)&a2->StatusBuffer;
  *(_OWORD *)&v80.DestinationHandle = *(_OWORD *)&a2->DestinationHandle;
  *(_OWORD *)&v80.StatusBuffer = v11;
  v12 = *(_OWORD *)a2->NdisReserved;
  *(_OWORD *)&v80.Guid.Data2 = *(_OWORD *)&a2->Guid.Data2;
  *(_OWORD *)v80.NdisReserved = v12;
  *(_OWORD *)&v80.NdisReserved[2] = *(_OWORD *)&a2->NdisReserved[2];
  if ( (unsigned int)(StatusCode - 1073807371) <= 1 )
  {
    return;
  }
  if ( StatusCode == 1073807383 )
  {
    Flags = a2->Flags;
    v7->LinkStateIndicationFlags |= 7u;
    v35 = (Flags & 8) != 0;
    v62 = v35;
    if ( StatusBuffer )
    {
      v62 = v35;
      if ( StatusBufferSize >= 0x28 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v58) = *((_DWORD *)StatusBuffer + 1);
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x18u,
            0x3Au,
            (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
            v7,
            v58);
          StatusBuffer = v68;
          StatusBufferSize = *(_DWORD *)v67;
        }
        if ( StatusBufferSize == -2 )
        {
          *(_DWORD *)v67 = 40;
          a2->StatusBufferSize = 40;
        }
        v36 = *((_DWORD *)StatusBuffer + 1);
        if ( v36 == MediaConnectStateConnected )
        {
          v32 = v7->MediaConnectState == MediaConnectStateConnected;
          *(_DWORD *)v74 = 1073807371;
          v60 = v32;
          v61 = !v32;
        }
        else if ( v36 == MediaConnectStateDisconnected )
        {
          v32 = v7->MediaConnectState == MediaConnectStateConnected;
          *(_DWORD *)v74 = 1073807372;
          v60 = !v32;
          v61 = v32;
        }
        else
        {
          v60 = 1;
        }
        v37 = v7->MajorNdisVersion < 6u;
        v7->MediaConnectState = v36;
        v7->MediaDuplexState = *((_DWORD *)StatusBuffer + 2);
        v7->RcvLinkSpeed = *((_QWORD *)StatusBuffer + 3);
        v7->XmitLinkSpeed = *((_QWORD *)StatusBuffer + 2);
        v7->PauseFunctions = *((_DWORD *)StatusBuffer + 8);
        if ( v37 )
        {
          MaxXmitLinkSpeed = v7->MaxXmitLinkSpeed;
          if ( MaxXmitLinkSpeed == 0x40000000 || MaxXmitLinkSpeed < *((_QWORD *)StatusBuffer + 2) )
          {
            v7->MaxXmitLinkSpeed = *((_QWORD *)StatusBuffer + 2);
          }
          MaxRcvLinkSpeed = v7->MaxRcvLinkSpeed;
          if ( MaxRcvLinkSpeed == 0x40000000 || MaxRcvLinkSpeed < *((_QWORD *)StatusBuffer + 3) )
          {
            v7->MaxRcvLinkSpeed = *((_QWORD *)StatusBuffer + 3);
          }
          v43 = v7->TopFilterRestartAttributes.MaxXmitLinkSpeed;
          if ( v43 == 0x40000000 || v43 < *((_QWORD *)StatusBuffer + 2) )
          {
            v7->TopFilterRestartAttributes.MaxXmitLinkSpeed = *((_QWORD *)StatusBuffer + 2);
          }
          v44 = v7->TopFilterRestartAttributes.MaxRcvLinkSpeed;
          if ( v44 == 0x40000000 || v44 < *((_QWORD *)StatusBuffer + 3) )
          {
            v7->TopFilterRestartAttributes.MaxRcvLinkSpeed = *((_QWORD *)StatusBuffer + 3);
          }
        }
        v7->AutoNegotiationFlags = *((_DWORD *)StatusBuffer + 9);
        v38 = ndisIfSetInterfaceState(v7, 1, 2u);
        v66 = v38;
        v62 = v35;
        goto LABEL_81;
      }
    }
    goto LABEL_11;
  }
  if ( StatusCode != 1073807394 )
  {
    if ( StatusCode == 1073807379 )
    {
      v7->LinkStateIndicationFlags |= 2u;
      v46 = ndisMAllocateRequest(&ndisIntReqGeneric, 0x10107u, NdisRequestQueryInformation, 0LL, 4u);
      v47 = v46;
      if ( v46 )
      {
        *(_DWORD *)&v46->NdisReserved[16] |= 2u;
        v7->MiniportThread = 0LL;
        KeReleaseSpinLock(&v7->Lock, 2u);
        v48 = ndisQueueRequestOnTopAsync(v7, v47);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v7, v65);
        if ( v48 != 259 )
        {
          ExFreePoolWithTag(v47, 0);
        }
      }
      v73 = 1;
      goto LABEL_11;
    }
    if ( ((StatusCode - 1073872897) & 0xFFFFFFFD) == 0 && !ndisTopTcpConnectionOffloadStatus(v7, a2) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v57 = StatusCode;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x18u,
          0x3Cu,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          *(_QWORD *)v57);
      }
      return;
    }
    if ( StatusCode == 1073807384 && (a2->Flags & 4) != 0 )
    {
      v61 = 1;
      *(_DWORD *)v74 = 1073807371;
      v7->MediaConnectState = MediaConnectStateConnected;
      v80.Flags |= 0x1000u;
      v38 = ndisIfSetInterfaceState(v7, 1, 2u);
      v66 = v38;
      *((_QWORD *)&v84 + 1) = (unsigned int)v7->MiniportMediaDuplexState;
      v85 = *(_OWORD *)&v7->MiniportXmitLinkSpeed;
      v86 = *(_QWORD *)&v7->MiniportPauseFunctions;
      v80.StatusBuffer = &v84;
      *(_QWORD *)&v84 = 0x100280180LL;
      v80.StatusCode = 1073807383;
      v80.StatusBufferSize = 40;
LABEL_81:
      if ( v38 )
      {
        IfBlock = v7->IfBlock;
        v5 = 1;
        LODWORD(v82) = 786816;
        v64 = 1;
        HIDWORD(v82) = IfBlock->ifOperStatus;
        ifOperStatusFlags = IfBlock->ifOperStatusFlags;
        v81.StatusBuffer = &v82;
        v81.Header = (_NDIS_OBJECT_HEADER)7340440;
        v81.SourceHandle = v7;
        v81.StatusCode = 1073807395;
        v81.StatusBufferSize = 12;
      }
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  if ( !(unsigned int)ndisUpdateMiniportPortStates(v7, a2) )
  {
    if ( !a2->PortNumber )
    {
      v38 = ndisIfSetInterfaceState(v7, 1, 2u);
      v66 = v38;
      goto LABEL_81;
    }
LABEL_11:
    v13 = v65[0];
    v14 = v7;
    v76 = 0;
    v7->MiniportThread = 0LL;
    KeReleaseSpinLock(&v7->Lock, v13);
    v16 = ndisReferenceTopMiniportByNameForNsi(
            v7,
            0x200000,
            v15,
            v7->MiniportMediaType == NdisMediumNative802_11,
            NSIREF_STATUS,
            MPREF_SI_NSI);
    v79 = v16;
    if ( !v16 )
    {
      goto LABEL_70;
    }
    if ( v16 == v7 )
    {
      BaseMiniport = v7->BaseMiniport;
      v18 = 0;
      v19 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v20 = ndisMiniDriverList;
      while ( 2 )
      {
        if ( v20 )
        {
          KeReleaseSpinLock(&ndisMiniDriverListLock, v19);
          v21 = KeAcquireSpinLockRaiseToDpc(&v20->Ref.SpinLock);
          MiniportQueue = v20->MiniportQueue;
          v23 = v21;
          while ( MiniportQueue )
          {
            if ( MiniportQueue == BaseMiniport )
            {
              v18 = 1;
              if ( (unsigned __int8)ndisReferenceMiniport(BaseMiniport, 0x38u) )
              {
                goto LABEL_159;
              }
              if ( (BaseMiniport->Flags & 0x80200020) != 0 )
              {
                KeReleaseSpinLock(&v20->Ref.SpinLock, v23);
                v19 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
                goto LABEL_20;
              }
              if ( (BaseMiniport->PnPFlags & 0x1084110) == 0
                && BaseMiniport->PnPDeviceState == NdisPnPDeviceStarted
                && BaseMiniport->CurrentDevicePowerState == PowerDeviceD0
                && (unsigned __int8)ndisReferenceMiniport(BaseMiniport, 0x38u) )
              {
LABEL_159:
                KeReleaseSpinLock(&v20->Ref.SpinLock, v23);
                v50 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
                KeReleaseSpinLock(&ndisMiniDriverListLock, v50);
                v7 = v77;
                v24 = v76;
                DestinationHandle = v78;
                v69 = 1;
                v14 = v77->BaseMiniport;
                v5 = v64;
                goto LABEL_21;
              }
            }
            MiniportQueue = MiniportQueue->NextMiniport;
            if ( v18 )
            {
              break;
            }
          }
          KeReleaseSpinLock(&v20->Ref.SpinLock, v23);
          v19 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
          v20 = v20->NextDriver;
          if ( !v18 )
          {
            continue;
          }
        }
        break;
      }
LABEL_20:
      KeReleaseSpinLock(&ndisMiniDriverListLock, v19);
      v7 = v77;
      v24 = v76;
      v14 = v77;
      v5 = v64;
      DestinationHandle = v78;
    }
    else
    {
      v24 = -1073741823;
    }
LABEL_21:
    ndisDereferenceMiniportForNsi(v79, 1u, 0x39u);
    if ( v24 )
    {
LABEL_70:
      v61 = 0;
      v5 = 0;
    }
    ndisWriteWmiStatusIndication(v14, v14->pAdapterInstanceName, a2, StatusCode, (int *)v68, *(unsigned int *)v67);
    v25 = *(_DWORD *)v74;
    if ( v61 )
    {
      ndisWriteWmiStatusIndication(v14, v14->pAdapterInstanceName, a2, *(unsigned int *)v74, 0LL, 0);
    }
    if ( v5 )
    {
      ndisWriteWmiStatusIndication(v14, v14->pAdapterInstanceName, a2, 0x40010023u, (int *)&v82, 0xCu);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v7, v65);
    if ( v69 )
    {
      ndisDereferenceMiniport(v14, 0x38u);
    }
    if ( StatusCode == 1073807383 )
    {
      StatusCode = v25;
    }
    if ( StatusCode == 1073807384 )
    {
      if ( (a2->Flags & 4) != 0 )
      {
        StatusCode = 1073807371;
        goto LABEL_171;
      }
    }
    else
    {
      if ( StatusCode > 1073872960 )
      {
        if ( StatusCode == 1073872978 )
        {
          v28 = v68;
          ndisMIndicateSriovCapsChange(v7, v68, *(unsigned int *)v67);
        }
        else if ( StatusCode == 1073873056 || StatusCode == 1073873057 )
        {
          v28 = v68;
          ndisMIndicateQosParametersChange(v7, StatusCode, v68, *(unsigned int *)v67);
        }
        else
        {
          if ( (unsigned int)(StatusCode - 1074073600) >= 2 )
          {
            goto LABEL_36;
          }
          v28 = v68;
          ndisMIndicateHwTimestampCapabilitiesChange(v7, StatusCode, v68, *(unsigned int *)v67, 1, &v70);
          if ( StatusCode == 1074073601 && v70 )
          {
            ndisIfScheduleTimestampCapabilityChangeNotification(v7, v65[0]);
          }
        }
        goto LABEL_37;
      }
      if ( StatusCode == 1073872960 )
      {
        v28 = v68;
        ndisMIndicateNicSwitchCapsChange(
          v7,
          1073872960,
          (unsigned __int16 *)&v68->Header.Type,
          *(unsigned int *)v67,
          1u);
        goto LABEL_37;
      }
      if ( StatusCode > 1073807395 )
      {
        v28 = v68;
        if ( StatusCode == 1073872902 )
        {
          v71 = 1;
          ndisIndicateOffloadChangeInternal(v7, (struct _NDIS_OFFLOAD *)v68, *(unsigned int *)v67);
        }
        else if ( StatusCode == 1073872912 )
        {
          ndisMIndicateReceiveFilterCapsChange(
            v7,
            1073872912,
            (unsigned __int16 *)&v68->Header.Type,
            *(unsigned int *)v67,
            1u);
        }
        goto LABEL_37;
      }
      if ( StatusCode == 1073807395 )
      {
        v60 = 1;
        if ( *(_DWORD *)v67 < 0xCu )
        {
          goto LABEL_36;
        }
        v28 = v68;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v59) = v68->NumTrafficClasses;
          LODWORD(v58) = v68->Flags;
          WPP_RECORDER_SF_qLL(
            WPP_GLOBAL_Control->AutoLogContext,
            v26,
            0x18u,
            0x3Fu,
            (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
            v7,
            v58,
            v59);
        }
        v51 = v28->Flags;
        if ( (_DWORD)v51 == 1 )
        {
          if ( (byte_140123105 & 1) != 0 )
          {
            LODWORD(v59) = v28->NumTrafficClasses;
            LODWORD(v58) = 1;
            LODWORD(MessageGuid) = v7->IfIndex;
            McTemplateK0jqxqq_EtwWriteTransfer(
              v51,
              &MiniportStatusIndicationOperStatusUp,
              &v7->InterfaceGuid,
              (__int64)&v7->InterfaceGuid,
              (__int64)MessageGuid,
              v7->NetLuid.Value,
              v58,
              v59);
          }
        }
        else if ( (byte_140123105 & 1) != 0 )
        {
          LODWORD(v59) = v28->NumTrafficClasses;
          LODWORD(v58) = v28->Flags;
          LODWORD(MessageGuid) = v7->IfIndex;
          McTemplateK0jqxqq_EtwWriteTransfer(
            v51,
            &MiniportStatusIndicationOperStatusNotUp,
            &v7->InterfaceGuid,
            (__int64)&v7->InterfaceGuid,
            (__int64)MessageGuid,
            v7->NetLuid.Value,
            v58,
            v59);
        }
        goto LABEL_37;
      }
    }
    v27 = (unsigned int)(StatusCode - 1073807371);
    if ( StatusCode != 1073807371 )
    {
      v33 = (unsigned int)(StatusCode - 1073807372);
      if ( StatusCode == 1073807372 )
      {
        ++v7->MediaSenseDisconnectCount;
        if ( (v7->Flags & 0x20000000) != 0 || v7->MediaSenseDisconnectCount == 1 )
        {
          LOBYTE(v33) = 1;
          v63 = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v59) = v7->PnPFlags;
            LODWORD(v58) = v7->Flags;
            WPP_RECORDER_SF_qLLL(
              WPP_GLOBAL_Control->AutoLogContext,
              v26,
              0x18u,
              0x3Du,
              (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
              v7,
              v58,
              v59,
              v7->CurrentDevicePowerState);
            v33 = 1LL;
          }
          if ( byte_140123104 < 0 )
          {
            McTemplateK0jqxddq_EtwWriteTransfer(
              v33,
              &MiniportStatusIndicationDisconnect,
              &v7->InterfaceGuid,
              (__int64)&v7->InterfaceGuid,
              v7->IfIndex,
              v7->NetLuid.Value,
              v7->Flags,
              v7->PnPFlags,
              v7->CurrentDevicePowerState);
            LOBYTE(v33) = 1;
          }
        }
        else
        {
          LOBYTE(v33) = 0;
        }
        _InterlockedAnd((volatile signed __int32 *)&v7->Flags, 0xDFFFFFFF);
        v7->MediaConnectState = MediaConnectStateDisconnected;
        if ( !v62 )
        {
          _InterlockedOr((volatile signed __int32 *)&v7->Flags, 0x4000000u);
          if ( (_BYTE)v33 )
          {
            ndisSetMediaDisconnectTimer(v7);
          }
        }
        goto LABEL_36;
      }
      if ( StatusCode != 1073807384 )
      {
LABEL_36:
        v28 = v68;
        goto LABEL_37;
      }
      v28 = v68;
      v60 = 1;
      if ( *(_DWORD *)v67 >= 4u && (byte_140123105 & 1) != 0 )
      {
        LODWORD(v58) = v68->Header;
        LODWORD(MessageGuid) = v7->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          v33,
          &MiniportStatusIndicationNetworkChange,
          &v7->InterfaceGuid,
          (__int64)&v7->InterfaceGuid,
          (__int64)MessageGuid,
          v7->NetLuid.Value,
          v58);
      }
LABEL_37:
      if ( DestinationHandle != (_BYTE *)&ndisIntReqWmi )
      {
        OpenQueue = (__int64)v7->OpenQueue;
        if ( OpenQueue )
        {
          v30 = v75;
          do
          {
            if ( v30 && v30 != (_BYTE *)OpenQueue )
            {
              v31 = *(_QWORD *)(OpenQueue + 392);
              goto LABEL_55;
            }
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(OpenQueue + 232));
            if ( (*(_DWORD *)(OpenQueue + 224) & 0x8000) == 0 )
            {
              if ( v71 && *(_BYTE *)(*(_QWORD *)(OpenQueue + 24) + 56LL) < 6u )
              {
                if ( !v72 )
                {
                  v40 = *(struct _NDIS_WORK_ITEM **)(OpenQueue + 704);
                  if ( v40 )
                  {
                    ndisReferenceMiniportNoCheck(v7, 0x36u);
                    *(_QWORD *)(OpenQueue + 704) = 0LL;
                    v72 = 1;
                    ndisScheduleWorkItemInternal(v40);
                  }
                }
              }
              else
              {
                switch ( StatusCode )
                {
                  case 1073938515:
                    ndisOpenIndicatePMCapabilities((struct _NDIS_OPEN_BLOCK *)OpenQueue, a2);
LABEL_46:
                    ndisMReferenceOpen(OpenQueue, 7u);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(OpenQueue + 232));
                    if ( *(_QWORD *)(OpenQueue + 208) )
                    {
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(OpenQueue + 232));
                      *(_DWORD *)(OpenQueue + 224) |= 0x100u;
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(OpenQueue + 232));
                      v7->MiniportThread = 0LL;
                      KeReleaseSpinLockFromDpcLevel(&v7->Lock);
                      if ( *(_BYTE *)(*(_QWORD *)(OpenQueue + 24) + 56LL) < 6u )
                      {
                        if ( !v60 && !a2->PortNumber )
                        {
                          v41 = a2->StatusCode;
                          if ( v41 == 1073807383 || v41 == 1073807384 && (a2->Flags & 4) != 0 )
                          {
                            v52 = 0LL;
                            v53 = 0LL;
                          }
                          else
                          {
                            v52 = *(unsigned int *)v67;
                            v53 = v28;
                          }
                          (*(void (__fastcall **)(_QWORD, _QWORD, struct _NDIS_QOS_PARAMETERS *, __int64))(OpenQueue + 208))(
                            *(_QWORD *)(OpenQueue + 32),
                            (unsigned int)StatusCode,
                            v53,
                            v52);
                          v54 = *(void (__fastcall **)(_QWORD))(OpenQueue + 216);
                          if ( v54 )
                          {
                            v54(*(_QWORD *)(OpenQueue + 32));
                          }
                        }
                      }
                      else if ( !v73 )
                      {
                        ndisInvokeStatus((struct _NDIS_OPEN_BLOCK *)OpenQueue, a2);
                        if ( a2->StatusCode == 1073807384 && (a2->Flags & 4) != 0 )
                        {
                          ndisInvokeStatus((struct _NDIS_OPEN_BLOCK *)OpenQueue, &v80);
                        }
                        if ( v66 )
                        {
                          ndisInvokeStatus((struct _NDIS_OPEN_BLOCK *)OpenQueue, &v81);
                        }
                      }
                      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v7);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(OpenQueue + 232));
                      *(_DWORD *)(OpenQueue + 224) &= ~0x100u;
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(OpenQueue + 232));
                    }
                    v31 = *(_QWORD *)(OpenQueue + 392);
                    ndisMDereferenceOpenLocked((struct _NDIS_OPEN_BLOCK *)OpenQueue, 7u);
                    goto LABEL_54;
                  case 1073938513:
                    if ( a2->StatusBufferSize >= 4
                      && ndisDeletePatternEntry(
                           (struct _SINGLE_LIST_ENTRY *)(OpenQueue + 504),
                           *(_DWORD *)a2->StatusBuffer) )
                    {
                      goto LABEL_187;
                    }
                    break;
                  case 1073938514:
                    if ( a2->StatusBufferSize >= 4
                      && ndisDeletePatternEntry(
                           (struct _SINGLE_LIST_ENTRY *)(OpenQueue + 512),
                           *(_DWORD *)a2->StatusBuffer) )
                    {
LABEL_187:
                      --LODWORD(a2->NdisReserved[2]);
                      goto LABEL_46;
                    }
                    break;
                  default:
                    goto LABEL_46;
                }
              }
            }
            v31 = *(_QWORD *)(OpenQueue + 392);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(OpenQueue + 232));
LABEL_54:
            v30 = v75;
LABEL_55:
            OpenQueue = v31;
            v32 = v31 == 0;
            v28 = v68;
          }
          while ( !v32 );
        }
        if ( StatusCode == 1073938516 )
        {
          ndisUpdateAndIndicatePMCapabilities(v7);
        }
        if ( v63 && (a2->Flags & 2) == 0 )
        {
          PnPFlags = v7->PnPFlags;
          if ( StatusCode == 1073807371 )
          {
            v7->PnPFlags = PnPFlags & 0xEFFFFFFF;
            ndisMRestoreOpenHandlers(v7, 2u);
            v7->PacketIndicateHandler = v7->SavedPacketIndicateHandler;
            v7->ReceivePathEnabled = v7->SavedReceivePathEnabled;
          }
          else
          {
            v7->PnPFlags = PnPFlags | 0x10000000;
            ndisMSwapOpenHandlers(v7, 2u);
            v7->ReceivePathEnabled = 0;
            v7->PacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v58) = StatusCode;
        WPP_RECORDER_SF_qdq(
          WPP_GLOBAL_Control->AutoLogContext,
          v26,
          0x18u,
          0x40u,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          v7,
          v58,
          a2->DestinationHandle);
      }
      return;
    }
LABEL_171:
    ++v7->MediaSenseConnectCount;
    if ( (v7->Flags & 0x20000000) == 0 )
    {
      v63 = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v59) = v7->PnPFlags;
        LODWORD(v58) = v7->Flags;
        WPP_RECORDER_SF_qLLL(
          WPP_GLOBAL_Control->AutoLogContext,
          v26,
          0x18u,
          0x3Eu,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          v7,
          v58,
          v59,
          v7->CurrentDevicePowerState);
      }
      if ( byte_140123104 < 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v27,
          &MiniportStatusIndicationConnect,
          &v7->InterfaceGuid,
          (__int64)&v7->InterfaceGuid,
          v7->IfIndex,
          v7->NetLuid.Value,
          v7->Flags,
          v7->PnPFlags,
          v7->CurrentDevicePowerState);
      }
    }
    _InterlockedOr((volatile signed __int32 *)&v7->Flags, 0x20000000u);
    v7->MediaConnectState = MediaConnectStateConnected;
    if ( v62 )
    {
      goto LABEL_36;
    }
    _InterlockedOr((volatile signed __int32 *)&v7->Flags, 0x4000000u);
    ndisCancelMediaDisconnectTimer(v7);
    v28 = v68;
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v58) = 1073807394;
    WPP_RECORDER_SF_qLq(
      WPP_GLOBAL_Control->AutoLogContext,
      v45,
      0x18u,
      0x3Bu,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      v7,
      v58,
      v9);
  }
}
