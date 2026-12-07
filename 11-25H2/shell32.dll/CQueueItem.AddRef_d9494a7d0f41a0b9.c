/*
 * XREFs of ?AddRef@CQueueItem@@UEAAKXZ
 * Callers:
 *     ?AddRef@CQueueItem@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::AddRef(CQueueItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 5);
}
