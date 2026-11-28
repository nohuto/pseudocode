/*
 * XREFs of ?QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedMessage::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPublishedMessage::QueryInterface((CPublishedMessage *)(a1 - 16), a2, a3);
}
