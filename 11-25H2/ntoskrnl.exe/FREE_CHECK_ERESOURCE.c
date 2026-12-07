/*
 * XREFs of FREE_CHECK_ERESOURCE
 * Callers:
 *     ExAllocateHeapPool
 * Callees:
 *     ExpCheckForResource
 */

__int64 __fastcall FREE_CHECK_ERESOURCE(__int64 *a1, ULONG_PTR a2)
{
  if ( (ExpPoolFlags & 4) != 0 )
  {
    return ExpCheckForResource(a1, a2);
  }
  else
  {
    return 0LL;
  }
}
