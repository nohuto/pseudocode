/*
 * XREFs of Read @ 0x1803515C0
 * Callers:
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x18035225C (ZippFileWriterWriteRawData.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180352708 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180352838 (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x180353110 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180353374 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x1803536C8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180353A58 (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
