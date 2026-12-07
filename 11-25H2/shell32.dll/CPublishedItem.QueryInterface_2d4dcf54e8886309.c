/*
 * XREFs of ?QueryInterface@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItem::QueryInterface(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedItem::QueryInterface'::`2'::qit, a2, a3);
}
