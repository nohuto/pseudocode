/*
 * XREFs of ?QueryInterface@CElementWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CElementWithSite@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CElementWithSite::QueryInterface(CElementWithSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, a2, a3);
}
