/*
 * XREFs of TtmpPowerRequestHashDeallocator
 * Callers:
 *     TtmpInsertPowerRequestToSession
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall TtmpPowerRequestHashDeallocator(void *a1)
{
  ExFreePoolWithTag(a1, 'RPtT');
}
