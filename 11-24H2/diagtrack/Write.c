/*
 * XREFs of Write @ 0x1803516D4
 * Callers:
 *     ZipWriterWriteEocd @ 0x180350F04 (ZipWriterWriteEocd.c)
 *     ZipFileWriterWriteCde @ 0x180351748 (ZipFileWriterWriteCde.c)
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180351EF4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180352044 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18035225C (ZippFileWriterWriteRawData.c)
 *     ZippCdeExtractCompressed @ 0x180353110 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180353374 (ZippCdeExtractRaw.c)
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Write(_QWORD *a1, int a2, __int64 a3)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // r10d

  if ( !a1 || !*a1 || !a2 || !a3 )
  {
    v4 = -2147024809;
    goto LABEL_9;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))*a1)(a1[1]);
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_9:
    LogErrorFxn((__int64)a1, v4);
    return v5;
  }
  return 0;
}
