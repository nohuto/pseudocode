/*
 * XREFs of Free @ 0x180351588
 * Callers:
 *     CreateZipFromDirectory @ 0x1802EF1EC (CreateZipFromDirectory.c)
 *     ExtractZippedFilesToDirectory @ 0x1802EF584 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x180350A28 (CreateZipReader.c)
 *     CreateZipWriter @ 0x180350B00 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x180350F04 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18035103C (ZipWriterWriteFile.c)
 *     ZipReaderCleanup @ 0x180351194 (ZipReaderCleanup.c)
 *     ZipFileWriterCleanup @ 0x180351724 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x180351748 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18035199C (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180351EF4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180352044 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18035225C (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180352460 (ZipEocdRead.c)
 *     ZippEocdLoadFileTail @ 0x180352838 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180352C00 (ZipCdRead.c)
 *     ZippCdeCleanupFh @ 0x1803530D8 (ZippCdeCleanupFh.c)
 *     ZippCdeExtractCompressed @ 0x180353110 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180353374 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x1803536C8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180353A58 (ZippCdeReadLfh.c)
 * Callees:
 *     free @ 0x18019B44C (free.c)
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
