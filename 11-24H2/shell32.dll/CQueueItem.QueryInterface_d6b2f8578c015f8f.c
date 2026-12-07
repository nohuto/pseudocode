/*
 * XREFs of ?QueryInterface@CQueueItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CQueueItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CQueueItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CQueueItem::QueryInterface((CQueueItem *)(a1 - 8), a2, a3);
}
