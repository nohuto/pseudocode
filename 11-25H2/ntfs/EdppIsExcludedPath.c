/*
 * XREFs of EdppIsExcludedPath @ 0x14012B9F4
 * Callers:
 *     EfspFileRequiresEncryption @ 0x140216F44 (EfspFileRequiresEncryption.c)
 * Callees:
 *     EdppPathMatchesSpec @ 0x14012BBE8 (EdppPathMatchesSpec.c)
 */

char __fastcall EdppIsExcludedPath(__int64 a1)
{
  unsigned int i; // ebx

  for ( i = 0; i < dword_140098068; ++i )
  {
    if ( (unsigned __int8)EdppPathMatchesSpec(a1, qword_140098060 + 16LL * i) == 1 )
      return 1;
  }
  return 0;
}
