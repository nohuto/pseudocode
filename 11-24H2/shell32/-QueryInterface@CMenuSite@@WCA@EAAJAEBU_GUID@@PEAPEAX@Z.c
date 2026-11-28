/*
 * XREFs of ?QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055E500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSite::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMenuSite::QueryInterface((CMenuSite *)(a1 - 32), a2, a3);
}
