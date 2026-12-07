/*
 * XREFs of StorpTelemetryLogUnitPerfDataMeasures
 * Callers:
 *     StorpTelemetrySendUnitPerfData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryLogUnitPerfDataMeasures(__int64 a1)
{
  char v1; // al
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r10
  _DWORD *v7; // r9
  const wchar_t *v8; // rdx
  unsigned __int64 *v9; // r10
  unsigned __int64 v10; // kr00_8
  unsigned __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  char v16; // [rsp+32h] [rbp-CEh] BYREF
  char v17; // [rsp+33h] [rbp-CDh] BYREF
  __int16 v18; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  int *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  char *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  char *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  char *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  _BYTE v44[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v45[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v46[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v47[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  char *v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  __int64 *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  int *v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  int *v56; // [rsp+180h] [rbp+80h]
  __int64 v57; // [rsp+188h] [rbp+88h]
  int *v58; // [rsp+190h] [rbp+90h]
  __int64 v59; // [rsp+198h] [rbp+98h]
  int *v60; // [rsp+1A0h] [rbp+A0h]
  __int64 v61; // [rsp+1A8h] [rbp+A8h]
  int *v62; // [rsp+1B0h] [rbp+B0h]
  __int64 v63; // [rsp+1B8h] [rbp+B8h]
  __int64 *v64; // [rsp+1C0h] [rbp+C0h]
  __int64 v65; // [rsp+1C8h] [rbp+C8h]
  __int64 *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v68; // [rsp+1E0h] [rbp+E0h]
  __int64 v69; // [rsp+1E8h] [rbp+E8h]
  __int16 *v70; // [rsp+1F0h] [rbp+F0h]
  __int64 v71; // [rsp+1F8h] [rbp+F8h]
  __int64 v72; // [rsp+200h] [rbp+100h]
  int v73; // [rsp+208h] [rbp+108h]
  int v74; // [rsp+20Ch] [rbp+10Ch]
  _BYTE v75[16]; // [rsp+210h] [rbp+110h] BYREF
  const wchar_t *v76; // [rsp+220h] [rbp+120h]
  __int64 v77; // [rsp+228h] [rbp+128h]
  const wchar_t *v78; // [rsp+230h] [rbp+130h]
  __int64 v79; // [rsp+238h] [rbp+138h]
  unsigned __int64 *v80; // [rsp+240h] [rbp+140h]
  __int64 v81; // [rsp+248h] [rbp+148h]
  __int16 *v82; // [rsp+250h] [rbp+150h]
  __int64 v83; // [rsp+258h] [rbp+158h]
  unsigned __int64 v84; // [rsp+260h] [rbp+160h]
  int v85; // [rsp+268h] [rbp+168h]
  int v86; // [rsp+26Ch] [rbp+16Ch]

  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( (qword_140175188 & 0x400000000000LL) == 0 || (v1 = 1, (qword_140175190 & 0x400000000000LL) != qword_140175190) )
    {
      v1 = 0;
    }
    if ( v1 )
    {
      v2 = *(_QWORD *)(a1 + 24);
      v33 = 16LL;
      v35 = 16LL;
      v32 = v2 + 5064;
      v34 = a1 + 2104;
      v20 = *(_DWORD *)(v2 + 56);
      v36 = &v20;
      v14 = *(_BYTE *)(a1 + 104);
      v38 = &v14;
      v15 = *(_BYTE *)(a1 + 105);
      v40 = &v15;
      v16 = *(_BYTE *)(a1 + 106);
      v42 = &v16;
      v37 = 4LL;
      v39 = 1LL;
      v41 = 1LL;
      v43 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v44, *(const wchar_t **)(v2 + 4720));
      tlgCreate1Sz_char((__int64)v45, (char *)(v3 + 168));
      tlgCreate1Sz_char((__int64)v46, (char *)(v4 + 177));
      tlgCreate1Sz_char((__int64)v47, (char *)(v5 + 242));
      v48 = &v26;
      v17 = *(_BYTE *)(v6 + 8);
      v50 = &v17;
      v27 = *(_QWORD *)(v6 + 360);
      v52 = &v27;
      v21 = v7[225];
      v54 = &v21;
      v22 = v7[226];
      v56 = &v22;
      v23 = *(_DWORD *)(v6 + 376);
      v58 = &v23;
      v24 = v7[614];
      v60 = &v24;
      v25 = v7[616];
      v62 = &v25;
      v28 = *(_QWORD *)(v6 + 384);
      v26 = *(_QWORD *)&g_SystemUptime_s;
      v49 = 8LL;
      v51 = 1LL;
      v53 = 8LL;
      v55 = 4LL;
      v57 = 4LL;
      v59 = 4LL;
      v61 = 4LL;
      v63 = 4LL;
      v8 = *(const wchar_t **)(v6 + 16);
      v64 = &v28;
      v29 = *(_QWORD *)(v6 + 392);
      v66 = &v29;
      v68 = L"Read, Write";
      v70 = &v18;
      v72 = (__int64)*(&P + 1);
      v18 = WORD1(TelemetryPerfContext);
      v73 = 8 * WORD1(TelemetryPerfContext);
      v65 = 8LL;
      v67 = 8LL;
      v69 = 24LL;
      v71 = 2LL;
      v74 = 0;
      tlgCreate1Sz_wchar_t((__int64)v75, v8);
      v77 = 26LL;
      v78 = L"64ms, 256ms, 1024ms, 5120ms, 5120+ms";
      v76 = L"Flush, Unmap";
      v10 = *v9;
      v79 = 74LL;
      v80 = &v30;
      v30 = v10 / 0x2710;
      v81 = 8LL;
      v83 = 2LL;
      v82 = &v19;
      v11 = v9[46];
      v19 = 3 * qword_140176130;
      v84 = v11;
      v85 = 8 * (unsigned __int16)(3 * qword_140176130);
      v86 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (3 * qword_140176130) & 0x1FFFFFFFFFFFFFFFLL,
        (unsigned __int8 *)dword_140163ADB,
        v12,
        v13,
        0x1Fu,
        &v31);
    }
  }
}
