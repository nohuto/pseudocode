/*
 * XREFs of ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CTrackPopupBar::QueryInterface(CTrackPopupBar *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18065B490, riid, ppv);
  if ( result < 0 )
  {
    return CMenuDeskBar::QueryInterface(this, riid, ppv);
  }
  return result;
}
