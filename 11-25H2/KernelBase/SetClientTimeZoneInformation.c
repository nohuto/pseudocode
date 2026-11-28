/*
 * XREFs of SetClientTimeZoneInformation @ 0x18018CEE0
 * Callers:
 *     SetTimeZoneInformation @ 0x18018D410 (SetTimeZoneInformation.c)
 * Callees:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800A0F98 (RtlSetClientDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientTimeZoneInformation(int *a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int16 v4; // ax
  __int128 v5; // xmm0
  __int16 v6; // ax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int MessageBuffer; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v14; // [rsp+24h] [rbp-DCh]
  __int128 v15; // [rsp+34h] [rbp-CCh]
  __int128 v16; // [rsp+44h] [rbp-BCh]
  __int128 v17; // [rsp+54h] [rbp-ACh]
  __int16 v18; // [rsp+64h] [rbp-9Ch]
  __int16 v19; // [rsp+66h] [rbp-9Ah]
  __int16 v20; // [rsp+68h] [rbp-98h]
  __int16 v21; // [rsp+6Ah] [rbp-96h]
  __int16 v22; // [rsp+6Ch] [rbp-94h]
  __int16 v23; // [rsp+6Eh] [rbp-92h]
  __int16 v24; // [rsp+70h] [rbp-90h]
  __int16 v25; // [rsp+72h] [rbp-8Eh]
  int v26; // [rsp+74h] [rbp-8Ch]
  __int128 v27; // [rsp+78h] [rbp-88h]
  __int128 v28; // [rsp+88h] [rbp-78h]
  __int128 v29; // [rsp+98h] [rbp-68h]
  __int128 v30; // [rsp+A8h] [rbp-58h]
  __int16 v31; // [rsp+B8h] [rbp-48h]
  __int16 v32; // [rsp+BAh] [rbp-46h]
  __int16 v33; // [rsp+BCh] [rbp-44h]
  __int16 v34; // [rsp+BEh] [rbp-42h]
  __int16 v35; // [rsp+C0h] [rbp-40h]
  __int16 v36; // [rsp+C2h] [rbp-3Eh]
  __int16 v37; // [rsp+C4h] [rbp-3Ch]
  __int16 v38; // [rsp+C6h] [rbp-3Ah]
  int v39; // [rsp+C8h] [rbp-38h]
  __int16 v40; // [rsp+CCh] [rbp-34h]
  char v41; // [rsp+1CCh] [rbp+CCh]

  memset_0(&MessageBuffer, 0, 0x1B0uLL);
  v2 = *(_OWORD *)(a1 + 1);
  MessageBuffer = *a1;
  v3 = *(_OWORD *)(a1 + 5);
  v26 = a1[21];
  v39 = a1[42];
  v18 = *((_WORD *)a1 + 34);
  v19 = *((_WORD *)a1 + 35);
  v25 = *((_WORD *)a1 + 36);
  v20 = *((_WORD *)a1 + 37);
  v21 = *((_WORD *)a1 + 38);
  v22 = *((_WORD *)a1 + 39);
  v23 = *((_WORD *)a1 + 40);
  v24 = *((_WORD *)a1 + 41);
  v31 = *((_WORD *)a1 + 76);
  v32 = *((_WORD *)a1 + 77);
  v38 = *((_WORD *)a1 + 78);
  v33 = *((_WORD *)a1 + 79);
  v34 = *((_WORD *)a1 + 80);
  v4 = *((_WORD *)a1 + 81);
  v14 = v2;
  v35 = v4;
  v5 = *(_OWORD *)(a1 + 9);
  v36 = *((_WORD *)a1 + 82);
  v6 = *((_WORD *)a1 + 83);
  v15 = v3;
  v37 = v6;
  v7 = *(_OWORD *)(a1 + 13);
  v40 = 0;
  v16 = v5;
  v41 = 1;
  v8 = *(_OWORD *)(a1 + 22);
  v17 = v7;
  v9 = *(_OWORD *)(a1 + 26);
  v27 = v8;
  v10 = *(_OWORD *)(a1 + 30);
  v28 = v9;
  v11 = *(_OWORD *)(a1 + 34);
  v29 = v10;
  v30 = v11;
  return RtlSetClientDynamicTimeZoneInformation(&MessageBuffer);
}
