/*
 * XREFs of ?QueryInterface@CElementWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013D700
 * Callers:
 *     ?QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180249590 (-QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CElementWithSite@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802495B0 (-QueryInterface@CElementWithSite@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CElementWithSite::QueryInterface(CElementWithSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, a2, a3);
}
