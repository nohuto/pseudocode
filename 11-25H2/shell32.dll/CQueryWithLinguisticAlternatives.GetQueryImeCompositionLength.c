/*
 * XREFs of ?GetQueryImeCompositionLength@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetQueryImeCompositionLength(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 11);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
