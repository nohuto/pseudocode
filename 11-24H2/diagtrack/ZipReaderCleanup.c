/*
 * XREFs of ZipReaderCleanup @ 0x180351194
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802EF584 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x180350A28 (CreateZipReader.c)
 * Callees:
 *     Free @ 0x180351588 (Free_ea_180351588.c)
 *     ZipCdeCleanup @ 0x180352E00 (ZipCdeCleanup.c)
 */

__int64 __fastcall ZipReaderCleanup(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *i; // rsi
  __int64 result; // rax

  if ( a1 )
  {
    v1 = 0;
    for ( i = (_QWORD *)(a1 + 192); v1 < *(_DWORD *)(a1 + 200); ++v1 )
      ZipCdeCleanup(*i + 184LL * v1);
    return Free(*(_QWORD *)(a1 + 184), *i);
  }
  return result;
}
