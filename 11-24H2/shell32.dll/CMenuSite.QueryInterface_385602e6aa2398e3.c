/*
 * XREFs of ?QueryInterface@CMenuSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSite::QueryInterface(CMenuSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180643B00, a2, a3);
}
