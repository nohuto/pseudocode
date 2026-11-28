/*
 * XREFs of ?QueryInterface@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180490970
 * Callers:
 *     ?QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180490990 (-QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804909A0 (-QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804909B0 (-QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804909C0 (-QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804909D0 (-QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItem::QueryInterface(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedItem::QueryInterface'::`2'::qit, a2, a3);
}
