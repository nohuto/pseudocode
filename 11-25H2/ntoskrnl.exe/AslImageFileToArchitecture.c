/*
 * XREFs of AslImageFileToArchitecture
 * Callers:
 *     SdbpGetProcessHostGuestArchitectures
 *     SdbpResolveMatchingFile
 * Callees:
 *     <none>
 */

__int64 __fastcall AslImageFileToArchitecture(__int16 a1)
{
  __int64 v1; // rdx
  unsigned __int64 i; // rax

  v1 = 0LL;
  for ( i = 0LL; i < 8; i += 2LL )
  {
    if ( word_140E0EFA8[i + 1] == a1 )
    {
      return word_140E0EFA8[2 * v1];
    }
    ++v1;
  }
  return 0xFFFFLL;
}
