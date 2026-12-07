/*
 * XREFs of ?QueryInterface@CBackPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBackPropSheetPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBackPropSheetPage@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBackPropSheetPage@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackPropSheetPage::QueryInterface(CBackPropSheetPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18065A320, a2, a3);
}
