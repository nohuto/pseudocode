/*
 * XREFs of WfpAlepSecureSocketDeleteComplete
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync
 * Callees:
 *     PplFreeToLookasideList
 */

void __fastcall WfpAlepSecureSocketDeleteComplete(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF) == 1 )
  {
    PplFreeToLookasideList((__int64)socketQueuePPLookasideList, (void *)a1);
  }
}
