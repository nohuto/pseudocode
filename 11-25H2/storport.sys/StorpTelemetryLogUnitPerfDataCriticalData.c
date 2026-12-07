/*
 * XREFs of StorpTelemetryLogUnitPerfDataCriticalData
 * Callers:
 *     StorpTelemetrySendUnitPerfData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryLogUnitPerfDataCriticalData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r10
  _DWORD *v9; // r9
  __int64 v10; // r10
  unsigned __int64 *v11; // r10
  unsigned __int64 v12; // kr00_8
  unsigned __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+31h] [rbp-CFh] BYREF
  char v18; // [rsp+32h] [rbp-CEh] BYREF
  char v19; // [rsp+33h] [rbp-CDh] BYREF
  __int16 v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  _BYTE v45[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v46[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v47[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v48[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  char *v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  int *v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  int *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  int *v59; // [rsp+190h] [rbp+90h]
  __int64 v60; // [rsp+198h] [rbp+98h]
  int *v61; // [rsp+1A0h] [rbp+A0h]
  __int64 v62; // [rsp+1A8h] [rbp+A8h]
  int *v63; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h]
  __int64 *v65; // [rsp+1C0h] [rbp+C0h]
  __int64 v66; // [rsp+1C8h] [rbp+C8h]
  __int64 *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  _BYTE v69[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v70[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v71[16]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v72[16]; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int64 *v73; // [rsp+220h] [rbp+120h]
  __int64 v74; // [rsp+228h] [rbp+128h]
  __int16 *v75; // [rsp+230h] [rbp+130h]
  __int64 v76; // [rsp+238h] [rbp+138h]
  unsigned __int64 v77; // [rsp+240h] [rbp+140h]
  int v78; // [rsp+248h] [rbp+148h]
  int v79; // [rsp+24Ch] [rbp+14Ch]

  ++g_StorpTraceLoggingCriticalEventsLogged;
  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x800000000000LL, a3, a1) )
    {
      v4 = *(_QWORD *)(v3 + 24);
      v34 = 16LL;
      v36 = 16LL;
      v33 = v4 + 5064;
      v35 = v3 + 2104;
      v21 = *(_DWORD *)(v4 + 56);
      v37 = &v21;
      v16 = *(_BYTE *)(v3 + 104);
      v39 = &v16;
      v17 = *(_BYTE *)(v3 + 105);
      v41 = &v17;
      v18 = *(_BYTE *)(v3 + 106);
      v43 = &v18;
      v38 = 4LL;
      v40 = 1LL;
      v42 = 1LL;
      v44 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v45, *(const wchar_t **)(v4 + 4720));
      tlgCreate1Sz_char((__int64)v46, (char *)(v5 + 168));
      tlgCreate1Sz_char((__int64)v47, (char *)(v6 + 177));
      tlgCreate1Sz_char((__int64)v48, (char *)(v7 + 242));
      v49 = &v27;
      v19 = *(_BYTE *)(v8 + 8);
      v51 = &v19;
      v28 = *(_QWORD *)(v8 + 360);
      v53 = &v28;
      v22 = v9[225];
      v55 = &v22;
      v23 = v9[226];
      v57 = &v23;
      v24 = *(_DWORD *)(v8 + 376);
      v59 = &v24;
      v25 = v9[614];
      v61 = &v25;
      v26 = v9[616];
      v63 = &v26;
      v29 = *(_QWORD *)(v8 + 384);
      v27 = *(_QWORD *)&g_SystemUptime_s;
      v50 = 8LL;
      v52 = 1LL;
      v54 = 8LL;
      v56 = 4LL;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 8LL;
      v65 = &v29;
      v30 = *(_QWORD *)(v8 + 392);
      v67 = &v30;
      v68 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v69, L"Read, Write");
      tlgCreate1Sz_wchar_t((__int64)v70, *(const wchar_t **)(v10 + 16));
      tlgCreate1Sz_wchar_t((__int64)v71, L"Flush, Unmap");
      tlgCreate1Sz_wchar_t((__int64)v72, L"64ms, 256ms, 1024ms, 5120ms, 5120+ms");
      v74 = 8LL;
      v12 = *v11;
      v76 = 2LL;
      v73 = &v31;
      v31 = v12 / 0x2710;
      v79 = 0;
      v75 = &v20;
      v13 = v11[46];
      v20 = 3 * qword_140176130;
      v77 = v13;
      v78 = 8 * (unsigned __int16)(3 * qword_140176130);
      tlgWriteTransfer_EtwWriteTransfer(
        (3 * qword_140176130) & 0x1FFFFFFFFFFFFFFFLL,
        (unsigned __int8 *)dword_1401655E3,
        v14,
        v15,
        0x1Du,
        &v32);
    }
  }
}
