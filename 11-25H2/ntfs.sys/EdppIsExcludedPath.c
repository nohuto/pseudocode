/*
 * XREFs of EdppIsExcludedPath
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     EdppPathMatchesSpec
 */

char __fastcall EdppIsExcludedPath(__int64 a1)
{
  unsigned int i; // ebx

  for ( i = 0; i < dword_140098068; ++i )
  {
    if ( EdppPathMatchesSpec(a1, qword_140098060 + 16LL * i) == 1 )
    {
      return 1;
    }
  }
  return 0;
}
