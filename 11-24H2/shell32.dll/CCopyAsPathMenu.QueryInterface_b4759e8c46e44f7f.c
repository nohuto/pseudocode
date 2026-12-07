/*
 * XREFs of ?QueryInterface@CCopyAsPathMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCopyAsPathMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCopyAsPathMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyAsPathMenu::QueryInterface(CCopyAsPathMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, a2, a3);
}
