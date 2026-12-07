/*
 * XREFs of MiCacheAttributeHasValue
 * Callers:
 *     MiDemoteLocalLargePage
 *     MiGetPage
 *     MiPreemptivePageDemoteAmount
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCacheAttributeHasValue(int a1)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( a1 != 1 )
  {
    return a1 == 2;
  }
  return result;
}
