/*
 * XREFs of ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ethAllocateOpenMulticastBuffer@@YAHPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisDeQueueOpenOnMiniport@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDeQueueOpenOnProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisMDereferenceOpenFromFailedCreationLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQueueOpenOnMiniport@@_Y2PAGENPNP@@AEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisQueueOpenOnProtocol@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisSetOpenToTranslationMode@@_Y2PAGENPNP@@AXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSetupNdis6OpenHandlers@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?XNoteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?XRemoveBindingFromLists@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 *     WPP_RECORDER_SF_qqZddZ
 */

void __fastcall ndisMOpenAdapter(int *a1, struct _NDIS_OPEN_BLOCK *a2, struct _NDIS_MINIPORT_BLOCK *a3)
{
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rsi
  _QWORD *FakeMac; // r15
  char v5; // r13
  __int64 v9; // rdx
  _QWORD *Pool2; // rax
  void (__fastcall *v11)(void *, _NDIS_OID_REQUEST *, int); // rax
  void (__fastcall *RequestCompleteHandler)(void *, _NDIS_REQUEST *, int); // rcx
  int (__fastcall *v13)(void *, _NDIS_PACKET *); // r8
  int (__fastcall *v14)(void *, _NDIS_PACKET *); // r8
  _NDIS_M_DRIVER_BLOCK **v15; // rax
  void (__fastcall **p_CancelSendPacketsHandler)(void *, void *); // rcx
  _NDIS_M_DRIVER_BLOCK **p_DriverHandle; // rdx
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  void (__fastcall *CancelSendHandler)(void *, void *); // rcx
  _NDIS_M_DRIVER_BLOCK *v20; // rdx
  void (__fastcall *CancelSendPacketsHandler)(void *, void *); // rax
  char v22; // cl
  _NDIS_STATUS_UNBIND_WORKITEM *v23; // rax
  __int64 v24; // r9
  struct _X_FILTER *EthDB; // rbp
  int OpenMulticastBuffer; // eax
  int v27; // eax
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+40h] [rbp-48h]
  char v30; // [rsp+90h] [rbp+8h]

  ProtocolHandle = a2->ProtocolHandle;
  FakeMac = 0LL;
  v5 = 0;
  v30 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x29u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids);
  }
  mem::ReadNoFence<unsigned long,void>(&a3->Flags);
  if ( !(unsigned __int8)ndisReferenceMiniport(a3, 0x2Eu) )
  {
    *a1 = -1073676286;
    goto LABEL_63;
  }
  if ( ProtocolHandle->MajorNdisVersion < 6u )
  {
    FakeMac = a3->FakeMac;
    if ( !FakeMac )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC0uLL, 'mfDN');
      FakeMac = Pool2;
      if ( !Pool2 )
      {
        *a1 = -1073741670;
LABEL_62:
        ndisDereferenceMiniport(a3, 0x2Eu);
        goto LABEL_63;
      }
      a3->FakeMac = Pool2;
      v30 = 1;
    }
    a2->MacHandle = FakeMac;
  }
  a2->MiniportAdapterContext = a3->MiniportAdapterContext;
  a2->CurrentLookahead = LOWORD(a3->MiniportCurrentLookahead);
  KeInitializeSpinLock(&a2->SpinLock);
  ndisMReferenceOpen((__int64)a2, 1u);
  if ( a3->MajorNdisVersion < 6u )
  {
    a2->WSendHandler = a3->DriverHandle->MiniportCharacteristics.Ndis50Chars.SendHandler;
    a2->WSendPacketsHandler = a3->WSendPacketsHandler;
    a2->WTransferDataHandler = a3->DriverHandle->MiniportCharacteristics.Ndis50Chars.TransferDataHandler;
  }
  a2->ProtocolMajorVersion = ProtocolHandle->MajorNdisVersion;
  if ( a2->ProtocolHandle->MajorNdisVersion >= 6u )
  {
    RequestCompleteHandler = 0LL;
    a2->ReceiveCompleteHandler = (void (__fastcall *)(void *))NdisQueryOffloadState;
    v11 = (void (__fastcall *)(void *, _NDIS_OID_REQUEST *, int))ndisInvokeOidRequestComplete;
  }
  else
  {
    a2->SendCompleteHandler = (void (__fastcall *)(void *, _NDIS_PACKET *, int))ndisMSendPacketCompleteToOpen;
    a2->ProtSendCompleteHandler = ProtocolHandle->SendCompleteHandler;
    a2->TransferDataCompleteHandler = ProtocolHandle->TransferDataCompleteHandler;
    a2->ReceiveHandler = ProtocolHandle->ReceiveHandler;
    a2->ReceiveCompleteHandler = ProtocolHandle->ReceiveCompleteHandler;
    a2->ResetCompleteHandler = ProtocolHandle->ResetCompleteHandler;
    a2->ReceivePacketHandler = ProtocolHandle->ReceivePacketHandler;
    v11 = (void (__fastcall *)(void *, _NDIS_OID_REQUEST *, int))ndisCompleteOidRequestToRequest;
    RequestCompleteHandler = ProtocolHandle->RequestCompleteHandler;
  }
  a2->RequestCompleteHandler = RequestCompleteHandler;
  a2->OidRequestCompleteHandler = v11;
  a2->StatusHandler = ProtocolHandle->StatusHandler;
  a2->StatusCompleteHandler = ProtocolHandle->StatusCompleteHandler;
  a2->ResetHandler = (int (__fastcall *)(void *))ndisMReset;
  a2->SendCompleteNdisPacketContext = a2->ProtocolBindingContext;
  a2->RequestHandler = (int (__fastcall *)(void *, _NDIS_REQUEST *))ndisLegacyRequest;
  a2->OidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))ndisMOidRequest;
  a2->DirectOidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))ndisMDirectOidRequest;
  a2->TransferDataHandler = (int (__fastcall *)(void *, void *, unsigned int, unsigned int, _NDIS_PACKET *, unsigned int *))ndisMTransferData;
  a2->BindingHandle = a2;
  if ( a3->MediaType == NdisMediumWan )
  {
    if ( (mem::ReadNoFence<unsigned long,void>(&a3->Flags) & 0x20000) == 0 )
    {
      a2->SendHandler = v13;
    }
  }
  else
  {
    a2->SendHandler = (int (__fastcall *)(void *, _NDIS_PACKET *))ndisMSend;
  }
  a2->SendPacketsHandler = a3->SendPacketsHandler;
  if ( a3->MediaType == NdisMediumWan && (mem::ReadNoFence<unsigned long,void>(&a3->Flags) & 0x20000) == 0 )
  {
    a2->SendHandler = v14;
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&a3->Flags) & 0x20000) != 0 )
  {
    p_DriverHandle = &a3->DriverHandle;
    DriverHandle = a3->DriverHandle;
    if ( a3->MajorNdisVersion >= 6u )
    {
      a2->MiniportCoOidRequestHandler = DriverHandle->CoOidRequestHandler;
      a2->MiniportCoCreateVcHandler = (*p_DriverHandle)->CoCreateVcHandler;
      CancelSendHandler = (*p_DriverHandle)->MiniportDriverCharacteristics.CancelSendHandler;
    }
    else
    {
      a2->MiniportCoRequestHandler = DriverHandle->MiniportCharacteristics.Ndis50Chars.CoRequestHandler;
      a2->MiniportCoCreateVcHandler = (*p_DriverHandle)->MiniportCharacteristics.Ndis50Chars.CoCreateVcHandler;
      CancelSendHandler = (*p_DriverHandle)->MiniportCharacteristics.CancelSendPacketsHandler;
    }
    a2->CancelSendPacketsHandler = CancelSendHandler;
    a2->ActiveVcHead.Blink = &a2->ActiveVcHead;
    p_CancelSendPacketsHandler = &a2->CancelSendPacketsHandler;
    a2->ActiveVcHead.Flink = &a2->ActiveVcHead;
    a2->InactiveVcHead.Blink = &a2->InactiveVcHead;
    a2->InactiveVcHead.Flink = &a2->InactiveVcHead;
    v15 = &a3->DriverHandle;
    if ( !a2->SendHandler && !a2->SendPacketsHandler )
    {
      a2->SendHandler = (int (__fastcall *)(void *, _NDIS_PACKET *))NdisOffloadTcpForward;
      a2->SendPacketsHandler = ndisMRejectSendPackets;
      v15 = &a3->DriverHandle;
    }
  }
  else
  {
    v15 = &a3->DriverHandle;
    p_CancelSendPacketsHandler = &a2->CancelSendPacketsHandler;
  }
  v20 = *v15;
  if ( a3->MajorNdisVersion >= 6u )
  {
    CancelSendPacketsHandler = v20->MiniportDriverCharacteristics.CancelSendHandler;
  }
  else
  {
    CancelSendPacketsHandler = v20->MiniportCharacteristics.CancelSendPacketsHandler;
  }
  *p_CancelSendPacketsHandler = CancelSendPacketsHandler;
  ndisSetupNdis6OpenHandlers(a2, ProtocolHandle, a3);
  if ( a3->MajorNdisVersion < 6u || a2->ProtocolHandle->MajorNdisVersion >= 6u )
  {
    v22 = 0;
    if ( a2->ProtocolHandle->MajorNdisVersion >= 6u )
    {
      goto LABEL_42;
    }
  }
  else
  {
    v22 = 1;
  }
  if ( a3->Miniport5InNdis6Mode || v22 )
  {
    ndisSetOpenToTranslationMode(a2);
    v23 = (_NDIS_STATUS_UNBIND_WORKITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'iwDN');
    a2->StatusUnbindWorkItem = v23;
    if ( !v23 )
    {
LABEL_60:
      *a1 = -1073676281;
LABEL_61:
      ndisMDereferenceOpenFromFailedCreationLocked(a2);
      goto LABEL_62;
    }
    v23->WorkItem.Context = a3;
    a2->StatusUnbindWorkItem->WorkItem.Routine = (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))ndisQueuedStatusUnbindAdapter;
  }
LABEL_42:
  a2->SavedSendHandler = a2->SendHandler;
  a2->SavedSendPacketsHandler = a2->SendPacketsHandler;
  a2->SavedCancelSendPacketsHandler = a2->CancelSendPacketsHandler;
  if ( !(unsigned __int8)ndisQueueOpenOnMiniport(a3, a2) )
  {
    goto LABEL_60;
  }
  if ( !(unsigned __int8)ndisQueueOpenOnProtocol(a2, ProtocolHandle) )
  {
    *a1 = -1073676281;
LABEL_58:
    ndisDeQueueOpenOnMiniport(a2, a3);
    if ( v5 )
    {
      ndisDeQueueOpenOnProtocol(a2, ProtocolHandle);
    }
    goto LABEL_61;
  }
  EthDB = a3->EthDB;
  v5 = 1;
  if ( EthDB )
  {
    XNoteFilterOpenAdapter(a3->EthDB, a2);
  }
  if ( a3->MediaType == NdisMedium802_3 )
  {
    OpenMulticastBuffer = ethAllocateOpenMulticastBuffer(EthDB, a2);
    *a1 = OpenMulticastBuffer;
    if ( OpenMulticastBuffer )
    {
      *a1 = -1073676281;
LABEL_55:
      if ( EthDB )
      {
        XRemoveBindingFromLists(EthDB, a2);
      }
      goto LABEL_58;
    }
  }
  if ( ProtocolHandle->MajorNdisVersion < 6u && v30 )
  {
    FakeMac[10] = ndisMTransferData;
    FakeMac[11] = ndisMReset;
    FakeMac[12] = a2->RequestHandler;
    FakeMac[9] = a2->SendHandler;
  }
  *a1 = 0;
  v27 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqZddZ(
      WPP_GLOBAL_Control->AutoLogContext,
      ProtocolHandle->MajorNdisVersion,
      (__int64)&ProtocolHandle->Name,
      v24,
      MessageGuid,
      (char)a3,
      (char)a2,
      &ProtocolHandle->Name.Length,
      ProtocolHandle->MajorNdisVersion,
      ProtocolHandle->MinorNdisVersion,
      &a3->pAdapterInstanceName->Length);
    v27 = *a1;
  }
  if ( v27 )
  {
    goto LABEL_55;
  }
LABEL_63:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = *a1;
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      6u,
      0x2Bu,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      ProtocolHandle,
      a3,
      a2,
      v29);
  }
}
