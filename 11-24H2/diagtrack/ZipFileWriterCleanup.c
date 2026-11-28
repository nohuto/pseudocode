/*
 * XREFs of ZipFileWriterCleanup @ 0x180351724
 * Callers:
 *     CreateZipFromDirectory @ 0x1802EF1EC (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x18035103C (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x180351588 (Free_ea_180351588.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
