/*
 * XREFs of ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisIsNblContextVeriferEnabled@@YA_NPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisMFakeSendNetBufferLists(
        struct _NDIS_OBJECT_HEADER *a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        char a4)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x52u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      a2);
  }
  if ( byte_140122870 && (*(_DWORD *)&a1[1468] & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)&a1[1454], (__int64)a2, a3, 2LL, *(_DWORD *)&a1[135], -536866811);
  }
  if ( ndisIsNblContextVeriferEnabled(a1) )
  {
    ndisRemoveNblContextTerminator((ULONG_PTR)a2, a1);
  }
  NdisSetStatusInNblChain(a2, *(_DWORD *)&a1[135]);
  ndisMSendCompleteNetBufferListsInternal(a1, a2, a4 & 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x53u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      a2);
  }
}
