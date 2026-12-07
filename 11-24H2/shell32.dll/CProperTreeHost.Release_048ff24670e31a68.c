/*
 * XREFs of ?Release@CProperTreeHost@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AppliesTo@CQueueItem@@UEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CProperTreeHost::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 64), a2);
}
