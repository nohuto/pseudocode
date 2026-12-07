/*
 * XREFs of TtmpPowerRequestHashAllocator
 * Callers:
 *     TtmpInsertPowerRequestToSession
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall TtmpPowerRequestHashAllocator(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'RPtT');
}
