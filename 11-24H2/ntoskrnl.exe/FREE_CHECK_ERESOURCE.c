/*
 * XREFs of FREE_CHECK_ERESOURCE
 * Callers:
 *     ExAllocateHeapPool
 * Callees:
 *     ExpCheckForResource
 */

__int64 __fastcall FREE_CHECK_ERESOURCE(__int64 *a1, __int64 a2)
{
  volatile CCHAR v2; // al

  v2 = KeNumberProcessorsGroup0[9];
  if ( (v2 & 4) != 0 )
  {
    return ExpCheckForResource(a1, a2);
  }
  else
  {
    return 0LL;
  }
}
