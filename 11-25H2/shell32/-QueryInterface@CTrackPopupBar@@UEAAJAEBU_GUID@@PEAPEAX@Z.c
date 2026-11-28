/*
 * XREFs of ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180587FD0
 * Callers:
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1805804E0 (-v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588030 (-QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588040 (-QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588050 (-QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588060 (-QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588070 (-QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588090 (-QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805880B0 (-QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805880D0 (-QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805880F0 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FB60 (-QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryInterface(CTrackPopupBar *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18065B490, riid, ppv);
  if ( result < 0 )
    return CMenuDeskBar::QueryInterface(this, riid, ppv);
  return result;
}
