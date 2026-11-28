/*
 * XREFs of ?Release@CProperTreeHost@@WEI@EAAKXZ @ 0x18036FE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 72), a2);
}
