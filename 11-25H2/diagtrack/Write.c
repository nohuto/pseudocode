/*
 * XREFs of Write @ 0x18034FFF4
 * Callers:
 *     ZipWriterWriteEocd @ 0x18034F824 (ZipWriterWriteEocd.c)
 *     ZipFileWriterWriteCde @ 0x180350068 (ZipFileWriterWriteCde.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803505B8 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180350814 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180350964 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180350B7C (ZippFileWriterWriteRawData.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180351C94 (ZippCdeExtractRaw.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
