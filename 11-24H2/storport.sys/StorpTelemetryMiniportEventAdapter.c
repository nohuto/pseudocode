/*
 * XREFs of StorpTelemetryMiniportEventAdapter
 * Callers:
 *     StorpTelemetryMiniportEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryMiniportEventAdapter(__int64 a1, __int64 a2, __int64 a3)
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
  char v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+90h] [rbp-70h] BYREF
  char *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  char v41[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  char v46[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  int *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  int *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  _DWORD *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  __int64 v55; // [rsp+150h] [rbp+50h]
  _DWORD v56[2]; // [rsp+158h] [rbp+58h] BYREF
  char v57[16]; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  char v60[16]; // [rsp+180h] [rbp+80h] BYREF
  __int64 *v61; // [rsp+190h] [rbp+90h]
  __int64 v62; // [rsp+198h] [rbp+98h]
  char v63[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 *v64; // [rsp+1B0h] [rbp+B0h]
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  char v66[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  char v69[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 *v70; // [rsp+1F0h] [rbp+F0h]
  __int64 v71; // [rsp+1F8h] [rbp+F8h]
  char v72[16]; // [rsp+200h] [rbp+100h] BYREF
  __int64 *v73; // [rsp+210h] [rbp+110h]
  __int64 v74; // [rsp+218h] [rbp+118h]
  char v75[16]; // [rsp+220h] [rbp+120h] BYREF
  __int64 *v76; // [rsp+230h] [rbp+130h]
  __int64 v77; // [rsp+238h] [rbp+138h]
  char v78[16]; // [rsp+240h] [rbp+140h] BYREF
  __int64 *v79; // [rsp+250h] [rbp+150h]
  __int64 v80; // [rsp+258h] [rbp+158h]

  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x200000000000LL, a3, a2) )
    {
      v4 = *(const wchar_t **)(v3 + 4720);
      v37 = &v22;
      v39 = v3 + 5064;
      v22 = 2;
      v38 = 1LL;
      v40 = 16LL;
      tlgCreate1Sz_wchar_t((__int64)v41, v4);
      v6 = *(_DWORD *)(v5 + 4276);
      v42 = &v23;
      v24 = *(_DWORD *)v7;
      v23 = v6;
      v44 = &v24;
      v43 = 4LL;
      v45 = 4LL;
      tlgCreate1Sz_char((__int64)v46, v7 + 8);
      v9 = *(_DWORD *)(v8 + 4);
      v47 = &v25;
      v26 = *(_DWORD *)(v8 + 40);
      v49 = &v26;
      v27 = *(_DWORD *)(v8 + 44);
      v51 = &v27;
      v53 = v56;
      v55 = *(_QWORD *)(v8 + 56);
      v10 = *(unsigned __int16 *)(v8 + 48);
      v25 = v9;
      v56[0] = v10;
      v48 = 4LL;
      v50 = 4LL;
      v52 = 4LL;
      v54 = 2LL;
      v56[1] = v11;
      tlgCreate1Sz_char((__int64)v57, (char *)(v8 + 64));
      v28 = *(_QWORD *)(v12 + 96);
      v58 = &v28;
      v59 = 8LL;
      tlgCreate1Sz_char((__int64)v60, (char *)(v12 + 104));
      v29 = *(_QWORD *)(v13 + 136);
      v61 = &v29;
      v62 = 8LL;
      tlgCreate1Sz_char((__int64)v63, (char *)(v13 + 144));
      v30 = *(_QWORD *)(v14 + 176);
      v64 = &v30;
      v65 = 8LL;
      tlgCreate1Sz_char((__int64)v66, (char *)(v14 + 184));
      v31 = *(_QWORD *)(v15 + 216);
      v67 = &v31;
      v68 = 8LL;
      tlgCreate1Sz_char((__int64)v69, (char *)(v15 + 224));
      v32 = *(_QWORD *)(v16 + 256);
      v70 = &v32;
      v71 = 8LL;
      tlgCreate1Sz_char((__int64)v72, (char *)(v16 + 264));
      v33 = *(_QWORD *)(v17 + 296);
      v73 = &v33;
      v74 = 8LL;
      tlgCreate1Sz_char((__int64)v75, (char *)(v17 + 304));
      v34 = *(_QWORD *)(v18 + 336);
      v76 = &v34;
      v77 = 8LL;
      tlgCreate1Sz_char((__int64)v78, (char *)(v18 + 344));
      v20 = *(_QWORD *)(v19 + 376);
      v79 = &v35;
      v35 = v20;
      v80 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(v20, (unsigned __int8 *)dword_140163B5B, v21, v19, 0x1Du, &v36);
    }
  }
}
