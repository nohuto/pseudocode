/*
 * XREFs of ?QueryInterface@CPublishedMessage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804909E0
 * Callers:
 *     ?QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180490A00 (-QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180490A10 (-QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180490A20 (-QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedMessage::QueryInterface(CPublishedMessage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedMessage::QueryInterface'::`2'::qit, a2, a3);
}
