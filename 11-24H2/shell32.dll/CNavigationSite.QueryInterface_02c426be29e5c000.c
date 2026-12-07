/*
 * XREFs of ?QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CNavigationSite::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CNavigationSite::QueryInterface((CNavigationSite *)(a1 - 64), a2, a3);
}
