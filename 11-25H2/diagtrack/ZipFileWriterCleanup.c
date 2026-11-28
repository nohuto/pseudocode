/*
 * XREFs of ZipFileWriterCleanup @ 0x180350044
 * Callers:
 *     CreateZipFromDirectory @ 0x1802EDB0C (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x18034F95C (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
