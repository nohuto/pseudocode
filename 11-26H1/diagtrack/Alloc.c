/*
 * XREFs of Alloc @ 0x180361D4C
 * Callers:
 *     CreateZipReader @ 0x18036126C (CreateZipReader.c)
 *     CreateZipWriter @ 0x180361344 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x180361760 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18036189C (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x180361FB4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1803621C4 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18036271C (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18036286C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180362A90 (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadFileTail @ 0x180363004 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180363498 (ZipCdRead.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180363C08 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180363F54 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x1803642DC (ZippCdeReadLfh.c)
 * Callees:
 *     _o_malloc_0 @ 0x1801FF8F4 (_o_malloc_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Alloc(__int64 a1, size_t a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  void *v6; // rax
  void *v7; // rsi
  int v8; // edx

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 || !a3 )
  {
    v8 = -2147024809;
    v3 = -2147024809;
    goto LABEL_13;
  }
  if ( a1 && *(_QWORD *)a1 )
    v6 = (void *)(*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 16));
  else
    v6 = o_malloc_0(a2);
  v7 = v6;
  if ( !v6 )
  {
    v3 = -2147024882;
    v8 = -2147024882;
LABEL_13:
    LogErrorFxn(a1, v8);
    return v3;
  }
  memset_0(v6, 0, a2);
  *a3 = v7;
  return v3;
}
