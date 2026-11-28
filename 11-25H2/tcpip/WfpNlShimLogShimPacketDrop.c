/*
 * XREFs of WfpNlShimLogShimPacketDrop @ 0x14015ED90
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B1F0 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     NlShimFillFwEdgeInfo @ 0x14005B9A0 (NlShimFillFwEdgeInfo.c)
 *     NlShimSetFwLayerMetadata @ 0x1400FB11C (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x14015EF0C (WfpNlShimMarshalForwardFields.c)
 */

void __fastcall WfpNlShimLogShimPacketDrop(char a1, int a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int16 a6)
{
  unsigned __int16 v6; // r14
  char StorageForClassifyValues; // si
  __int64 v8; // r11
  char v11; // al
  char v12; // cl
  int v13; // r8d
  void *v14; // rbx
  __int64 v15; // rdx
  _BYTE v16[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  void *v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h]
  void *v20; // [rsp+50h] [rbp-19h]
  int v21[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v22; // [rsp+60h] [rbp-9h]
  _OWORD v23[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v24; // [rsp+88h] [rbp+1Fh]
  int v25; // [rsp+90h] [rbp+27h]
  int v26; // [rsp+94h] [rbp+2Bh]
  KIRQL v27; // [rsp+C0h] [rbp+57h] BYREF

  v6 = a6;
  v18 = 0LL;
  v17 = 0LL;
  StorageForClassifyValues = 0;
  v24 = 0LL;
  v8 = a4;
  v25 = 0;
  v19 = 0LL;
  LODWORD(v20) = 0;
  WORD2(v20) = 0;
  v27 = 0;
  v16[0] = 0;
  memset(v23, 0, sizeof(v23));
  if ( a1 )
  {
    v15 = a5;
  }
  else
  {
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v18, (void **)&v17, v16, &v27);
    if ( !StorageForClassifyValues )
      return;
    v11 = *(_BYTE *)(a3 + 12);
    v12 = *(_BYTE *)(a3 + 28);
    v13 = -(*(_BYTE *)(a3 + 72) != 0);
    LODWORD(v23[0]) = a2;
    *((_QWORD *)&v23[0] + 1) = a3;
    v26 = (v11 != 0 ? 0x40000 : 0) | (v12 != 0 ? 0x80000 : 0) | v13 & 0x40;
    NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)v23);
    v14 = v18;
    WfpNlShimMarshalForwardFields(v23, v18);
    HIDWORD(v19) = 15;
    LOWORD(v19) = v6;
    v20 = v14;
    NlShimSetFwLayerMetadata(a3, v17);
  }
  v22 = 0LL;
  v21[0] = 2;
  v21[1] = 1;
  IndicateDropAudit(v6, v8, v15, v21);
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v18, (void **)&v17, v16, &v27);
}
