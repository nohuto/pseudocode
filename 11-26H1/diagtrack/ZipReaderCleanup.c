/*
 * XREFs of ZipReaderCleanup @ 0x1803619FC
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x180310BA8 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x18036126C (CreateZipReader.c)
 * Callees:
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     ZipCdeCleanup @ 0x18036369C (ZipCdeCleanup.c)
 */

__int64 __fastcall ZipReaderCleanup(__int64 a1)
{
  unsigned int v1; // ebx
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
