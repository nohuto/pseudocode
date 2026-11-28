/*
 * XREFs of ?QueryInterface@CMenuSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E4B0
 * Callers:
 *     ?QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E4D0 (-QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E4E0 (-QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E4F0 (-QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E500 (-QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E510 (-QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E520 (-QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSite::QueryInterface(CMenuSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180643B00, a2, a3);
}
