/*
 * XREFs of Alloc @ 0x18034FE0C
 * Callers:
 *     CreateZipReader @ 0x18034F348 (CreateZipReader.c)
 *     CreateZipWriter @ 0x18034F420 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x18034F824 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18034F95C (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x180350068 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1803502BC (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803505B8 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180350814 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180350964 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180350B7C (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadFileTail @ 0x180351158 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180351520 (ZipCdRead.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180351C94 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180351FE8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180352378 (ZippCdeReadLfh.c)
 * Callees:
 *     _o_malloc_0 @ 0x18019B304 (_o_malloc_0.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
