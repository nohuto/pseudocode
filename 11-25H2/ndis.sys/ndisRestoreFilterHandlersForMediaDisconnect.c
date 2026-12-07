/*
 * XREFs of ?ndisRestoreFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 * Callers:
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisFilterXStateClearFlag@@YAEPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     ?ndisMiniportXStateClearFlag@@YAEPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qqq
 */

void __fastcall ndisRestoreFilterHandlersForMediaDisconnect(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_FILTER_BLOCK *a3)
{
  __int64 v6; // rcx
  _NDIS_OPEN_BLOCK *OpenQueue; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x51u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1,
      a2,
      a3);
  }
  if ( a3 )
  {
    if ( !ndisFilterXStateClearFlag(a3, 1) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v9) = a3->XState;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x52u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          a3,
          v9);
      }
      if ( Microsoft_Windows_NDISEnableBits < 0 )
      {
        LODWORD(v9) = a3->XState;
        LODWORD(MessageGuid) = a3->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          (__int64)a3->IfBlock,
          &KeptFilterFakeHandlers,
          &a3->InterfaceGuid,
          (__int64)&a3->InterfaceGuid,
          (__int64)MessageGuid,
          a3->IfBlock->NetLuid.Value,
          v9);
      }
      goto LABEL_9;
    }
    a3->FilterSendNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisFilterSendNetBufferLists;
    a3->FilterCancelSendNetBufferListsHandler = ndisFilterCancelSendNetBufferLists;
  }
  else
  {
    if ( !ndisMiniportXStateClearFlag(a1, 2) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v9) = a1->XState;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x53u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          a1,
          v9);
      }
      if ( Microsoft_Windows_NDISEnableBits < 0 )
      {
        LODWORD(v9) = a1->XState;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          v6,
          &KeptMiniportFakeHandlers,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v9);
      }
LABEL_9:
      if ( a2 )
      {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    OpenQueue = a1->OpenQueue;
    a1->SendPathType = a1->SavedSendPathType;
    a1->NextSendNetBufferListsHandler = a1->SavedNextSendNetBufferListsHandler;
    for ( a1->NextCancelSendNetBufferListsHandler = (void (__fastcall *)(void *, void *))NdisCancelSendPackets;
          OpenQueue;
          OpenQueue = OpenQueue->MiniportNextOpen )
    {
      OpenQueue->SendHandler = OpenQueue->SavedSendHandler;
      OpenQueue->SendPacketsHandler = OpenQueue->SavedSendPacketsHandler;
      OpenQueue->CancelSendPacketsHandler = OpenQueue->SavedCancelSendPacketsHandler;
      OpenQueue->ResetHandler = (int (__fastcall *)(void *))ndisMReset;
    }
  }
  if ( !a2 )
  {
LABEL_10:
    a1->PacketIndicateHandler = a1->SavedPacketIndicateHandler;
    a1->ReceivePathEnabled = a1->SavedReceivePathEnabled;
    goto LABEL_11;
  }
  a2->FilterIndicateReceiveNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
LABEL_11:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x54u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1,
      a2,
      a3);
  }
}
