/*
 * XREFs of TxfCreateCCORCTableForDoAddNameWork @ 0x140113DA8
 * Callers:
 *     TxfGlobalInitialize @ 0x14010BB68 (TxfGlobalInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfCreateGenericCCORCTable @ 0x14010C4F0 (TxfCreateGenericCCORCTable.c)
 */

__int64 TxfCreateCCORCTableForDoAddNameWork()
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
  int v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+114h] [rbp+14h]
  int v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+11Ch] [rbp+1Ch]
  int v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+124h] [rbp+24h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  int v53; // [rsp+130h] [rbp+30h]
  int v54; // [rsp+134h] [rbp+34h]
  int v55; // [rsp+138h] [rbp+38h]
  int v56; // [rsp+13Ch] [rbp+3Ch]

  v1[0] = 2065;
  v1[1] = 8194;
  v1[2] = 1;
  v1[3] = 2178;
  v1[4] = 1;
  v1[5] = 32;
  v2 = 2180LL;
  v3 = 1;
  v4 = 2082;
  v5 = 1;
  v6 = 32;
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
  v25 = 1090LL;
  v26 = 1;
  v27 = 1092LL;
  v28 = 1;
  v29 = 529;
  v30 = 1;
  v31 = 32;
  v32 = 642;
  v33 = 1;
  v34 = 32;
  v35 = 644LL;
  v36 = 1;
  v37 = 546;
  v38 = 1;
  v39 = 32;
  v40 = 548;
  v41 = 1;
  v42 = 32;
  v43 = 578LL;
  v44 = 1;
  v45 = 580;
  v46 = 8196;
  v47 = 1;
  v48 = 4608;
  v49 = 2097153;
  v50 = 0x200000;
  v51 = 6144;
  v52 = 2105346;
  v53 = 2097153;
  v54 = 5120;
  v55 = 0x10000;
  v56 = 65568;
  return TxfCreateGenericCCORCTable((__int64)TxfData + 160, (__int64)v1);
}
