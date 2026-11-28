/*
 * XREFs of Free @ 0x18034FEA8
 * Callers:
 *     CreateZipFromDirectory @ 0x1802EDB0C (CreateZipFromDirectory.c)
 *     ExtractZippedFilesToDirectory @ 0x1802EDEA4 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x18034F348 (CreateZipReader.c)
 *     CreateZipWriter @ 0x18034F420 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x18034F824 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18034F95C (ZipWriterWriteFile.c)
 *     ZipReaderCleanup @ 0x18034FAB4 (ZipReaderCleanup.c)
 *     ZipFileWriterCleanup @ 0x180350044 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x180350068 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1803502BC (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803505B8 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180350814 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180350964 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180350B7C (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180350D80 (ZipEocdRead.c)
 *     ZippEocdLoadFileTail @ 0x180351158 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180351520 (ZipCdRead.c)
 *     ZippCdeCleanupFh @ 0x1803519F8 (ZippCdeCleanupFh.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180351C94 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180351FE8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180352378 (ZippCdeReadLfh.c)
 * Callees:
 *     free @ 0x18019B2EC (free.c)
 */

void __fastcall Free(__int64 a1, void *a2)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( a2 )
  {
    if ( a1 && (v2 = *(void (__fastcall **)(_QWORD))(a1 + 8)) != 0LL )
      v2(*(_QWORD *)(a1 + 16));
    else
      free(a2);
  }
}
