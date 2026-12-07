/*
 * XREFs of ?QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CElementWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CNavigateButton::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CElementWithSite::QueryInterface((CElementWithSite *)(a1 - 200), a2, a3);
}
