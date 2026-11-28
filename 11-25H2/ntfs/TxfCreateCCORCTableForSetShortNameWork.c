/*
 * XREFs of TxfCreateCCORCTableForSetShortNameWork @ 0x1401143C8
 * Callers:
 *     TxfGlobalInitialize @ 0x14010BB68 (TxfGlobalInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     TxfCreateGenericCCORCTable @ 0x14010C4F0 (TxfCreateGenericCCORCTable.c)
 */

__int64 TxfCreateCCORCTableForSetShortNameWork()
{
  _DWORD v1[6]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v2; // [rsp+38h] [rbp-C8h]
  int v3; // [rsp+40h] [rbp-C0h]
  int v4; // [rsp+44h] [rbp-BCh]
  int v5; // [rsp+48h] [rbp-B8h]
  int v6; // [rsp+4Ch] [rbp-B4h]
  int v7; // [rsp+50h] [rbp-B0h]
  int v8; // [rsp+54h] [rbp-ACh]
  int v9; // [rsp+58h] [rbp-A8h]
  __int64 v10; // [rsp+5Ch] [rbp-A4h]
  int v11; // [rsp+64h] [rbp-9Ch]
  int v12; // [rsp+68h] [rbp-98h]
  int v13; // [rsp+6Ch] [rbp-94h]
  int v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+74h] [rbp-8Ch]
  int v16; // [rsp+7Ch] [rbp-84h]
  __int64 v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+88h] [rbp-78h]
  __int64 v19; // [rsp+8Ch] [rbp-74h]
  int v20; // [rsp+94h] [rbp-6Ch]
  __int64 v21; // [rsp+98h] [rbp-68h]
  int v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A4h] [rbp-5Ch]
  int v24; // [rsp+ACh] [rbp-54h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+BCh] [rbp-44h]
  int v28; // [rsp+C4h] [rbp-3Ch]
  int v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+CCh] [rbp-34h]
  int v31; // [rsp+D0h] [rbp-30h]
  int v32; // [rsp+D4h] [rbp-2Ch]
  int v33; // [rsp+D8h] [rbp-28h]
  int v34; // [rsp+DCh] [rbp-24h]
  __int64 v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  int v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F4h] [rbp-Ch]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]
  int v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+104h] [rbp+4h]
  int v44; // [rsp+10Ch] [rbp+Ch]
  __int64 v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+118h] [rbp+18h]
  int v47; // [rsp+11Ch] [rbp+1Ch]
  int v48; // [rsp+120h] [rbp+20h]
  int v49; // [rsp+124h] [rbp+24h]
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  int v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+134h] [rbp+34h]
  int v54; // [rsp+13Ch] [rbp+3Ch]

  v1[0] = 2065;
  v1[1] = 537001984;
  v1[2] = 0x10000;
  v1[3] = 2178;
  v1[4] = 0x10000;
  v1[5] = 32;
  v2 = 2180LL;
  v3 = 0x10000;
  v4 = 2082;
  v5 = 0x10000;
  v6 = 32;
  v7 = 2084;
  v8 = 0x20000;
  v9 = 0x10000;
  v10 = 2114LL;
  v11 = 0x10000;
  v12 = 2116;
  v13 = 537264128;
  v14 = 0x10000;
  v15 = 1041LL;
  v16 = 0x10000;
  v17 = 1154LL;
  v18 = 0x10000;
  v19 = 1156LL;
  v20 = 0x10000;
  v21 = 1058LL;
  v22 = 0x10000;
  v23 = 1060LL;
  v24 = 0x10000;
  v25 = 1090LL;
  v26 = 2097153;
  v27 = 1092LL;
  v28 = 0x10000;
  v29 = 529;
  v30 = 0x10000;
  v31 = 0x200000;
  v32 = 642;
  v33 = 0x10000;
  v34 = 32;
  v35 = 644LL;
  v36 = 0x10000;
  v37 = 546;
  v38 = 0x10000;
  v39 = 32;
  v40 = 548;
  v41 = 0x10000;
  v42 = 0x200000;
  v43 = 578LL;
  v44 = 0x10000;
  v45 = 580LL;
  v46 = 0x10000;
  v47 = 4608;
  v48 = 0x10000;
  v49 = 0x200000;
  v50 = 6144;
  v51 = 537001984;
  v52 = 0x10000;
  v53 = 5120LL;
  v54 = 0x10000;
  return TxfCreateGenericCCORCTable((__int64)TxfData + 176, (__int64)v1);
}
