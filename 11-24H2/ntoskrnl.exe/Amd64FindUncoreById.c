/*
 * XREFs of Amd64FindUncoreById
 * Callers:
 *     Amd64InitializeUncoreStatusEnhanced
 *     Amd64InitializeUncoreStatusOriginal
 * Callees:
 *     <none>
 */

__int64 *__fastcall Amd64FindUncoreById(__int64 **a1, int a2)
{
  __int64 *result; // rax

  for ( result = *a1; result != (__int64 *)a1; result = (__int64 *)*result )
  {
    if ( *((_DWORD *)result + 5) == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
