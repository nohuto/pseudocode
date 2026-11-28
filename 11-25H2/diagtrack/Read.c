/*
 * XREFs of Read @ 0x18034FEE0
 * Callers:
 *     ZippFileWriterWriteCompressedData @ 0x1803505B8 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x180350B7C (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180351028 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180351158 (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180351C94 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180351FE8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180352378 (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Read(_QWORD *a1)
{
  int v1; // eax
  int v2; // edx
  unsigned int v3; // r10d

  if ( !a1 || !*a1 )
  {
    v2 = -2147024809;
    goto LABEL_7;
  }
  v1 = ((__int64 (__fastcall *)(_QWORD))*a1)(a1[3]);
  if ( v1 < 0 )
  {
    v2 = v1;
LABEL_7:
    LogErrorFxn((__int64)a1, v2);
    return v3;
  }
  return 0;
}
