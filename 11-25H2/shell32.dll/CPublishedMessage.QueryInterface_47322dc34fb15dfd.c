/*
 * XREFs of ?QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPublishedMessage@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CPublishedMessage::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPublishedMessage::QueryInterface((CPublishedMessage *)(a1 - 24), a2, a3);
}
