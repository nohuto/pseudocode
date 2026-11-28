/*
 * XREFs of Alloc @ 0x1803514EC
 * Callers:
 *     CreateZipReader @ 0x180350A28 (CreateZipReader.c)
 *     CreateZipWriter @ 0x180350B00 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x180350F04 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18035103C (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x180351748 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18035199C (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180351EF4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180352044 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18035225C (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadFileTail @ 0x180352838 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180352C00 (ZipCdRead.c)
 *     ZippCdeExtractCompressed @ 0x180353110 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180353374 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x1803536C8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180353A58 (ZippCdeReadLfh.c)
 * Callees:
 *     _o_malloc_0 @ 0x18019B464 (_o_malloc_0.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
