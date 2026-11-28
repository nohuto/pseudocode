/*
 * XREFs of ?QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056EAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSite::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMenuSite::QueryInterface((CMenuSite *)(a1 - 16), a2, a3);
}
