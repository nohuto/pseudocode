/*
 * XREFs of TxfCreateCCORCTableForDoRemoveNameWork @ 0x140113FC4
 * Callers:
 *     TxfGlobalInitialize @ 0x14010BB68 (TxfGlobalInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     TxfCreateGenericCCORCTable @ 0x14010C4F0 (TxfCreateGenericCCORCTable.c)
 */

__int64 TxfCreateCCORCTableForDoRemoveNameWork()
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
  int v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+B4h] [rbp-4Ch]
  int v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+BCh] [rbp-44h]
  int v29; // [rsp+C4h] [rbp-3Ch]
  int v30; // [rsp+C8h] [rbp-38h]
  int v31; // [rsp+CCh] [rbp-34h]
  int v32; // [rsp+D0h] [rbp-30h]
  int v33; // [rsp+D4h] [rbp-2Ch]
  int v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+DCh] [rbp-24h]
  __int64 v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  __int64 v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]
  int v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+104h] [rbp+4h]
  int v44; // [rsp+10Ch] [rbp+Ch]
  int v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+114h] [rbp+14h]
  int v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+11Ch] [rbp+1Ch]
  int v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+124h] [rbp+24h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  int v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+134h] [rbp+34h]
  int v55; // [rsp+13Ch] [rbp+3Ch]

  v1[0] = 2065;
  v1[1] = 8194;
  v1[2] = 1;
  v1[3] = 2178;
  v1[4] = 2097153;
  v1[5] = 0x10000;
  v2 = 2180LL;
  v3 = 1;
  v4 = 2082;
  v5 = 2097153;
  v6 = 0x2000;
  v7 = 2084;
  v8 = 8194;
  v9 = 1;
  v10 = 2114LL;
  v11 = 1;
  v12 = 2116;
  v13 = 8198;
  v14 = 1;
  v15 = 1041LL;
  v16 = 1;
  v17 = 1154LL;
  v18 = 1;
  v19 = 1156LL;
  v20 = 1;
  v21 = 1058LL;
  v22 = 1;
  v23 = 1060LL;
  v24 = 1;
  v25 = 1090;
  v26 = 0x10000;
  v27 = 32;
  v28 = 1092LL;
  v29 = 1;
  v30 = 529;
  v31 = 1;
  v32 = 32;
  v33 = 642;
  v34 = 69214212;
  v35 = 1;
  v36 = 644LL;
  v37 = 1;
  v38 = 546;
  v39 = 2097153LL;
  v40 = 548;
  v41 = 1;
  v42 = 32;
  v43 = 578LL;
  v44 = 1;
  v45 = 580;
  v46 = 8196;
  v47 = 1;
  v48 = 4608;
  v49 = 1;
  v50 = 32;
  v51 = 6144;
  v52 = 1;
  v53 = 32;
  v54 = 5120LL;
  v55 = 1;
  return TxfCreateGenericCCORCTable((__int64)TxfData + 192, (__int64)v1);
}
