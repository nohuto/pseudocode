/*
 * XREFs of ZipCdeExtract @ 0x1803636CC
 * Callers:
 *     ZipReaderExtractFile @ 0x180361A68 (ZipReaderExtractFile.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     ZipCdeGetCompressedSize @ 0x1803637C0 (ZipCdeGetCompressedSize.c)
 *     ZipCdeGetUncompressedSize @ 0x180363800 (ZipCdeGetUncompressedSize.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180363C08 (ZippCdeExtractRaw.c)
 *     ZippCdeGetOffsetToData @ 0x180363E84 (ZippCdeGetOffsetToData.c)
 */

__int64 __fastcall ZipCdeExtract(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v4; // edi
  __int64 v5; // rbx
  int OffsetToData; // eax
  int v7; // edx
  __int64 v8; // rcx
  __int64 UncompressedSize; // rax
  __int64 v10; // rdx
  unsigned int v11; // r10d
  int v12; // r10d
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = a3;
  v14 = 0LL;
  v4 = a2;
  v5 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    v12 = -2147024809;
    goto LABEL_14;
  }
  OffsetToData = ZippCdeGetOffsetToData(a1, a2, &v14);
  if ( OffsetToData < 0 )
  {
LABEL_5:
    v7 = OffsetToData;
LABEL_15:
    LogErrorFxn(a1, v7);
    return v11;
  }
  ZipCdeGetCompressedSize(v5);
  UncompressedSize = ZipCdeGetUncompressedSize(v8);
  a1 = *(unsigned int *)(v5 + 28);
  if ( !*(_WORD *)(v5 + 20) )
  {
    OffsetToData = ZippCdeExtractRaw(*(_QWORD *)v5, v4, v3, v14, UncompressedSize, a1);
    goto LABEL_8;
  }
  if ( *(_WORD *)(v5 + 20) != 8 )
  {
    v12 = -2147467263;
LABEL_14:
    v7 = v12;
    goto LABEL_15;
  }
  OffsetToData = ZippCdeExtractCompressed(*(_QWORD *)v5, v4, v3, v14, v10, UncompressedSize, a1);
LABEL_8:
  if ( OffsetToData < 0 )
    goto LABEL_5;
  return 0;
}
