/*
 * XREFs of ?QueryInterface@CQueueItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180588E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CQueueItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CQueueItem::QueryInterface((CQueueItem *)(a1 - 8), a2, a3);
}
