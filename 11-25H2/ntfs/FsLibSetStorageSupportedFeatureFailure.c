/*
 * XREFs of FsLibSetStorageSupportedFeatureFailure @ 0x14012E934
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x14012E6D0 (FsLibProcessStorageSupportedFeaturesStack.c)
 * Callees:
 *     FsLibCopyUnicodeStringFromCountedString @ 0x14012EB50 (FsLibCopyUnicodeStringFromCountedString.c)
 *     FsLibExtractDriverName @ 0x14012EC14 (FsLibExtractDriverName.c)
 */

__int64 __fastcall FsLibSetStorageSupportedFeatureFailure(__int64 a1, _WORD *a2, _WORD *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // r8

  if ( a2 && !*a2 )
    result = FsLibExtractDriverName(a1, a2);
  if ( a3 && !*a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a4 + 2 * v7) );
    LOWORD(v7) = 2 * v7;
    return FsLibCopyUnicodeStringFromCountedString(a3, a4, v7, 0LL);
  }
  return result;
}
