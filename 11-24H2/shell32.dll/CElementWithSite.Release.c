/*
 * XREFs of ?Release@CElementWithSite@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AppliesTo@CQueueItem@@UEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CElementWithSite::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 8), a2);
}
