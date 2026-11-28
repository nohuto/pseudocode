/*
 * XREFs of TraceLoggingIdleConfiguration @ 0x180019204
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIdleConfiguration(__int64 a1)
{
  char v2; // al
  __int16 v3; // ax
  __int16 v4; // ax
  int v5; // ecx
  char v6; // [rsp+30h] [rbp-D0h] BYREF
  bool v7; // [rsp+31h] [rbp-CFh] BYREF
  bool v8; // [rsp+32h] [rbp-CEh] BYREF
  bool v9; // [rsp+33h] [rbp-CDh] BYREF
  char v10; // [rsp+34h] [rbp-CCh] BYREF
  bool v11; // [rsp+35h] [rbp-CBh] BYREF
  bool v12; // [rsp+36h] [rbp-CAh] BYREF
  bool v13; // [rsp+37h] [rbp-C9h] BYREF
  char v14; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v15; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+5Ch] [rbp-A4h] BYREF
  int v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+64h] [rbp-9Ch] BYREF
  int v26; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int16 *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  int *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  char *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  bool *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  bool *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  bool *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  char *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  bool *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  bool *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  bool *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  char *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  int *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]
  int *v56; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h]
  int *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  int *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  int *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  int *v64; // [rsp+1B0h] [rbp+B0h]
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  int *v66; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h]
  int *v68; // [rsp+1D0h] [rbp+D0h]
  __int64 v69; // [rsp+1D8h] [rbp+D8h]

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( (qword_1800310F8 & 0x400000000000LL) == 0 || (v2 = 1, (qword_180031100 & 0x400000000000LL) != qword_180031100) )
      v2 = 0;
    if ( v2 )
    {
      if ( a1 )
        v3 = *(_WORD *)(a1 + 108);
      else
        v3 = 0;
      v15 = v3;
      v28 = &v15;
      v29 = 2LL;
      if ( a1 )
        v4 = *(_WORD *)(a1 + 110);
      else
        v4 = 0;
      v5 = *(_DWORD *)(a1 + 1756);
      v16 = v4;
      v30 = &v16;
      v17 = *(_DWORD *)(a1 + 340);
      v32 = &v17;
      v18 = *(_DWORD *)(a1 + 344);
      v34 = &v18;
      v6 = *(_BYTE *)(a1 + 2056);
      v36 = &v6;
      v31 = 2LL;
      v7 = (v5 & 2) != 0;
      v33 = 4LL;
      v38 = &v7;
      v8 = (v5 & 0x30) != 0;
      v35 = 4LL;
      v40 = &v8;
      v37 = 1LL;
      v9 = (v5 & 0x40) != 0;
      v42 = &v9;
      v39 = 1LL;
      v10 = v5 & 1;
      v44 = &v10;
      v41 = 1LL;
      v11 = (v5 & 4) != 0;
      v46 = &v11;
      v43 = 1LL;
      v12 = (v5 & 8) != 0;
      v48 = &v12;
      v13 = (v5 & 0x80) != 0;
      v45 = 1LL;
      v50 = &v13;
      v52 = &v14;
      v19 = *(_DWORD *)(a1 + 1760);
      v54 = &v19;
      v20 = *(_DWORD *)(a1 + 1764);
      v56 = &v20;
      v47 = 1LL;
      v49 = 1LL;
      v51 = 1LL;
      v14 = BYTE1(v5) & 1;
      v53 = 1LL;
      v55 = 4LL;
      v21 = *(_DWORD *)(a1 + 1728);
      v57 = 4LL;
      v58 = &v21;
      v22 = *(_DWORD *)(a1 + 1740);
      v60 = &v22;
      v23 = *(_DWORD *)(a1 + 1736);
      v62 = &v23;
      v24 = *(_DWORD *)(a1 + 1732);
      v64 = &v24;
      v25 = *(_DWORD *)(a1 + 1744);
      v66 = &v25;
      v26 = *(_DWORD *)(a1 + 1748);
      v68 = &v26;
      v59 = 4LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002D1A6, 0LL, 0LL, 0x17u, &v27);
    }
  }
}
