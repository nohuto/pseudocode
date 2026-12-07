/*
 * XREFs of ?ndisSetOpenToTranslationMode@@_Y2PAGENPNP@@AXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     NdisInitializeEvent
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisSetOpenToTranslationMode(struct _NDIS_OPEN_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi
  bool v3; // cf
  int (__fastcall *v4)(void *, _NDIS_PACKET *); // rax

  MiniportHandle = a1->MiniportHandle;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x93u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1);
  }
  a1->OpenFlags |= 0x10000000u;
  KeInitializeSpinLock(&a1->PnPStateLock._NDIS_COMMON_OPEN_BLOCK::SpinLock);
  a1->PnPState = Ndis5StateRunning;
  NdisInitializeEvent(&a1->PauseEvent);
  a1->OutstandingSends = 0;
  if ( MiniportHandle->MediaType != NdisMediumWan
    || (v3 = (mem::ReadNoFence<unsigned long,void>(&MiniportHandle->Flags) & 0x20000) != 0,
        v4 = (int (__fastcall *)(void *, _NDIS_PACKET *))ndisMWanSend,
        v3) )
  {
    v4 = (int (__fastcall *)(void *, _NDIS_PACKET *))ndisSendWithPause;
  }
  a1->SendHandler = v4;
  a1->SendPacketsHandler = ndisSendPacketsWithPause;
  a1->SendCompleteHandler = ndisSendCompleteWithPause;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x94u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1);
  }
}
