/*
 * XREFs of ?ndisMRestoreFilterHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?RestoreHandlers@NdisWdfIdle@@AEAAXXZ
 * Callees:
 *     ?ndisFilterXStateClearFlag@@YAEPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMRestoreFilterHandlers(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_FILTER_BLOCK *i; // rbx
  unsigned __int8 *p_XState; // rdi
  __int64 IfBlock; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+30h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 2;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x5Du,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1,
      v7);
  }
  for ( i = a1->HighestFilter; i; i = i->LowerFilter )
  {
    if ( ndisFilterXStateClearFlag(i, 2) == 1 )
    {
      i->FilterSendNetBufferListsHandler = ndisFilterSendNetBufferLists;
      i->FilterCancelSendNetBufferListsHandler = ndisFilterCancelSendNetBufferLists;
    }
    else
    {
      p_XState = &i->XState;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v6) = *p_XState;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x5Eu,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          i,
          v6);
      }
      IfBlock = (__int64)i->IfBlock;
      if ( IfBlock && Microsoft_Windows_NDISEnableBits < 0 )
      {
        LODWORD(v6) = *p_XState;
        LODWORD(MessageGuid) = i->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          IfBlock,
          &KeptFilterFakeHandlers,
          &i->InterfaceGuid,
          (__int64)&i->InterfaceGuid,
          (__int64)MessageGuid,
          *(_QWORD *)(IfBlock + 1312),
          v6);
      }
      if ( (*p_XState & 1) != 0 )
      {
        continue;
      }
    }
    i->FilterIndicateReceiveNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x5Fu,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1);
  }
}
