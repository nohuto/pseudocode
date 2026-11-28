/*
 * XREFs of WfpAlepSecureSocketDeleteComplete @ 0x1401624F0
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync @ 0x1401623E4 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 */

void __fastcall WfpAlepSecureSocketDeleteComplete(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF) == 1 )
    PplFreeToLookasideList((__int64)socketQueuePPLookasideList, (void *)a1);
}
