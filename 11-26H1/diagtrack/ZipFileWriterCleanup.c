/*
 * XREFs of ZipFileWriterCleanup @ 0x180361F90
 * Callers:
 *     CreateZipFromDirectory @ 0x180310810 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x18036189C (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
