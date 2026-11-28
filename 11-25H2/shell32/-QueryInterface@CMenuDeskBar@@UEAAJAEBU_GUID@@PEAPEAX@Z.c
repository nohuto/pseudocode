/*
 * XREFs of ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FB60
 * Callers:
 *     ?QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FBD0 (-QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FBE0 (-QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FBF0 (-QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FC00 (-QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FC10 (-QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FC30 (-QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FC50 (-QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FC70 (-QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180587FD0 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CMenuDeskBar::QueryInterface(CMenuDeskBar *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18065B250, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18065B420, riid, ppv);
  return result;
}
