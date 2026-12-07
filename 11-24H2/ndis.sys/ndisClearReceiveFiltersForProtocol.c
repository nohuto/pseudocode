/*
 * XREFs of ?ndisClearReceiveFiltersForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisDereferenceReceiveFilter@@YAKPEAU_NDIS_RECEIVE_FILTER_BLOCK@@@Z
 *     ?ndisFindFirstReceiveFilterByOpen@@YAPEAU_NDIS_RECEIVE_FILTER_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     WPP_RECORDER_SF_qql
 */

void __fastcall ndisClearReceiveFiltersForProtocol(struct _NDIS_OPEN_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rsi
  int v3; // ebp
  unsigned int NumReceiveFilters; // r14d
  struct _NDIS_RECEIVE_FILTER_BLOCK *i; // rdi
  __int64 v6; // [rsp+38h] [rbp-20h]

  MiniportHandle = a1->MiniportHandle;
  v3 = 0;
  NumReceiveFilters = MiniportHandle->NumReceiveFilters;
  for ( i = ndisFindFirstReceiveFilterByOpen(a1); i; i = ndisFindFirstReceiveFilterByOpen(a1) )
  {
    if ( ++v3 > NumReceiveFilters )
    {
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = i->FilterId;
      WPP_RECORDER_SF_qql(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Bu,
        (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
        a1,
        MiniportHandle,
        v6);
    }
    ndisDereferenceReceiveFilter(i);
  }
}
