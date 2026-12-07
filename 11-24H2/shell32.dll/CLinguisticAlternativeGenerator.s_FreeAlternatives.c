/*
 * XREFs of ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z
 * Callers:
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CLinguisticAlternativeGenerator::s_FreeAlternatives(unsigned int a1, LPVOID *a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    if ( a1 )
    {
      v3 = a2;
      v4 = a1;
      do
      {
        CoTaskMemFree(*v3++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a2);
  }
}
