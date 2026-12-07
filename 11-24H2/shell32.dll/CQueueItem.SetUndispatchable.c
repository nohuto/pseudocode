/*
 * XREFs of ?SetUndispatchable@CQueueItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::SetUndispatchable(CQueueItem *this)
{
  *((_BYTE *)this + 16) = 0;
  return 0LL;
}
