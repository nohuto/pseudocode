/*
 * XREFs of StorpMeasuresMiniportEventAdapter
 * Callers:
 *     StorpTelemetryMiniportEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall StorpMeasuresMiniportEventAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  const wchar_t *v4; // rdx
  __int64 v5; // r10
  int v6; // ecx
  char *v7; // r9
  __int64 v8; // r9
  int v9; // ecx
  int v10; // eax
  int v11; // r11d
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+28h] [rbp-D8h]
  char v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+A0h] [rbp-60h] BYREF
  char *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int64 v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  char v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  int *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  char v48[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  int *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  int *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  _DWORD *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  __int64 v57; // [rsp+160h] [rbp+60h]
  _DWORD v58[2]; // [rsp+168h] [rbp+68h] BYREF
  char v59[16]; // [rsp+170h] [rbp+70h] BYREF
  __int64 *v60; // [rsp+180h] [rbp+80h]
  __int64 v61; // [rsp+188h] [rbp+88h]
  char v62[16]; // [rsp+190h] [rbp+90h] BYREF
  __int64 *v63; // [rsp+1A0h] [rbp+A0h]
  __int64 v64; // [rsp+1A8h] [rbp+A8h]
  char v65[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 *v66; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h]
  char v68[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 *v69; // [rsp+1E0h] [rbp+E0h]
  __int64 v70; // [rsp+1E8h] [rbp+E8h]
  char v71[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v72; // [rsp+200h] [rbp+100h]
  __int64 v73; // [rsp+208h] [rbp+108h]
  char v74[16]; // [rsp+210h] [rbp+110h] BYREF
  __int64 *v75; // [rsp+220h] [rbp+120h]
  __int64 v76; // [rsp+228h] [rbp+128h]
  char v77[16]; // [rsp+230h] [rbp+130h] BYREF
  __int64 *v78; // [rsp+240h] [rbp+140h]
  __int64 v79; // [rsp+248h] [rbp+148h]
  char v80[16]; // [rsp+250h] [rbp+150h] BYREF
  __int64 *v81; // [rsp+260h] [rbp+160h]
  __int64 v82; // [rsp+268h] [rbp+168h]

  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x400000000000LL, a3, a2) )
    {
      v4 = *(const wchar_t **)(v3 + 4720);
      v39 = &v24;
      v41 = v3 + 5064;
      v24 = 2;
      v40 = 1LL;
      v42 = 16LL;
      tlgCreate1Sz_wchar_t((__int64)v43, v4);
      v6 = *(_DWORD *)(v5 + 4276);
      v44 = &v25;
      v26 = *(_DWORD *)v7;
      v25 = v6;
      v46 = &v26;
      v45 = 4LL;
      v47 = 4LL;
      tlgCreate1Sz_char((__int64)v48, v7 + 8);
      v9 = *(_DWORD *)(v8 + 4);
      v49 = &v27;
      v28 = *(_DWORD *)(v8 + 40);
      v51 = &v28;
      v29 = *(_DWORD *)(v8 + 44);
      v53 = &v29;
      v55 = v58;
      v57 = *(_QWORD *)(v8 + 56);
      v10 = *(unsigned __int16 *)(v8 + 48);
      v27 = v9;
      v58[0] = v10;
      v50 = 4LL;
      v52 = 4LL;
      v54 = 4LL;
      v56 = 2LL;
      v58[1] = v11;
      tlgCreate1Sz_char((__int64)v59, (char *)(v8 + 64));
      v30 = *(_QWORD *)(v12 + 96);
      v60 = &v30;
      v61 = 8LL;
      tlgCreate1Sz_char((__int64)v62, (char *)(v12 + 104));
      v31 = *(_QWORD *)(v13 + 136);
      v63 = &v31;
      v64 = 8LL;
      tlgCreate1Sz_char((__int64)v65, (char *)(v13 + 144));
      v32 = *(_QWORD *)(v14 + 176);
      v66 = &v32;
      v67 = 8LL;
      tlgCreate1Sz_char((__int64)v68, (char *)(v14 + 184));
      v33 = *(_QWORD *)(v15 + 216);
      v69 = &v33;
      v70 = 8LL;
      tlgCreate1Sz_char((__int64)v71, (char *)(v15 + 224));
      v34 = *(_QWORD *)(v16 + 256);
      v72 = &v34;
      v73 = 8LL;
      tlgCreate1Sz_char((__int64)v74, (char *)(v16 + 264));
      v35 = *(_QWORD *)(v17 + 296);
      v75 = &v35;
      v76 = 8LL;
      tlgCreate1Sz_char((__int64)v77, (char *)(v17 + 304));
      v36 = *(_QWORD *)(v18 + 336);
      v78 = &v36;
      v79 = 8LL;
      tlgCreate1Sz_char((__int64)v80, (char *)(v18 + 344));
      v20 = *(_QWORD *)(v19 + 376);
      v81 = &v37;
      v37 = v20;
      v82 = 8LL;
      tlgWriteEx_EtwWriteEx(v20, (unsigned __int8 *)dword_140164135, v21, v19, v22, v23, 0x1Du, &v38);
    }
  }
}
