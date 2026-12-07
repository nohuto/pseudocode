/*
 * XREFs of ?pEProcessCompareDescending@@YAHPEBX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall pEProcessCompareDescending(_QWORD *a1, _QWORD *a2)
{
  if ( *a2 <= *a1 )
  {
    return (unsigned int)-(*a2 < *a1);
  }
  else
  {
    return 1LL;
  }
}
