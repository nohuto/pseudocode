/*
 * XREFs of ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisDevicePowerDown@@YAXPEAX@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?RestoreHandlers@NdisWdfIdle@@AEAAXXZ
 *     ndisWdfDevicePowerOn
 * Callees:
 *     ?ndisMiniportXStateClearFlag@@YAEPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMRestoreOpenHandlers(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 a2)
{
  __int64 v4; // rcx
  _NDIS_FILTER_BLOCK *HighestFilter; // rax
  _NDIS_OPEN_BLOCK *i; // rax
  _NDIS_OPEN_BLOCK *j; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  char v10[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = a2;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x59u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1,
      *(_DWORD *)v10);
  }
  if ( ndisMiniportXStateClearFlag(a1, a2) )
  {
    HighestFilter = a1->HighestFilter;
    if ( HighestFilter && !HighestFilter->XState )
    {
      HighestFilter->FilterIndicateReceiveNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
    }
    a1->SendPathType = a1->SavedSendPathType;
    a1->NextSendNetBufferListsHandler = a1->SavedNextSendNetBufferListsHandler;
    a1->NextCancelSendNetBufferListsHandler = (void (__fastcall *)(void *, void *))NdisCancelSendPackets;
    for ( i = a1->OpenQueue; i; i = i->MiniportNextOpen )
    {
      i->SendHandler = i->SavedSendHandler;
      i->SendPacketsHandler = i->SavedSendPacketsHandler;
      i->CancelSendPacketsHandler = i->SavedCancelSendPacketsHandler;
      i->RequestHandler = (int (__fastcall *)(void *, _NDIS_REQUEST *))ndisLegacyRequest;
      i->OidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))ndisMOidRequest;
      i->DirectOidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))ndisMDirectOidRequest;
      i->ResetHandler = (int (__fastcall *)(void *))ndisMReset;
    }
  }
  else
  {
    if ( Microsoft_Windows_NDISEnableBits < 0 )
    {
      LODWORD(v9) = a1->XState;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        v4,
        &KeptMiniportFakeHandlers,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v9);
    }
    if ( (a1->XState & 0xF5) == 0 )
    {
      for ( j = a1->OpenQueue; j; j = j->MiniportNextOpen )
      {
        j->RequestHandler = (int (__fastcall *)(void *, _NDIS_REQUEST *))ndisLegacyRequest;
        j->OidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))ndisMOidRequest;
        j->DirectOidRequestHandler = (int (__fastcall *)(void *, _NDIS_OID_REQUEST *))ndisMDirectOidRequest;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x5Au,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1);
  }
}
