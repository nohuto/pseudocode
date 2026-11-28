/*
 * XREFs of Write @ 0x180361F40
 * Callers:
 *     ZipWriterWriteEocd @ 0x180361760 (ZipWriterWriteEocd.c)
 *     ZipFileWriterWriteCde @ 0x180361FB4 (ZipFileWriterWriteCde.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18036271C (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18036286C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180362A90 (ZippFileWriterWriteRawData.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180363C08 (ZippCdeExtractRaw.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
