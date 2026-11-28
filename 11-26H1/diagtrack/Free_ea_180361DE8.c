/*
 * XREFs of Free @ 0x180361DE8
 * Callers:
 *     CreateZipFromDirectory @ 0x180310810 (CreateZipFromDirectory.c)
 *     ExtractZippedFilesToDirectory @ 0x180310BA8 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x18036126C (CreateZipReader.c)
 *     CreateZipWriter @ 0x180361344 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x180361760 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18036189C (ZipWriterWriteFile.c)
 *     ZipReaderCleanup @ 0x1803619FC (ZipReaderCleanup.c)
 *     ZipFileWriterCleanup @ 0x180361F90 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x180361FB4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1803621C4 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18036271C (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18036286C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180362A90 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180362C90 (ZipEocdRead.c)
 *     ZippEocdLoadFileTail @ 0x180363004 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180363498 (ZipCdRead.c)
 *     ZippCdeCleanupFh @ 0x180363974 (ZippCdeCleanupFh.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180363C08 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180363F54 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x1803642DC (ZippCdeReadLfh.c)
 * Callees:
 *     free @ 0x1801FF8DC (free.c)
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
