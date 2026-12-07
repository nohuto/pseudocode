/*
 * XREFs of StorpTelemetryLogUnitErrorDataMeasures
 * Callers:
 *     StorpTelemetrySendUnitErrorDataSummary
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryLogUnitErrorDataMeasures(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int16 *v6; // r9
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+31h] [rbp-CFh] BYREF
  char v12; // [rsp+32h] [rbp-CEh] BYREF
  char v13; // [rsp+33h] [rbp-CDh] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+70h] [rbp-90h] BYREF
  char *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  char *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  char *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  char *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  _BYTE v40[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v41[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v42[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v43[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  int *v46; // [rsp+150h] [rbp+50h]
  __int64 v47; // [rsp+158h] [rbp+58h]
  int *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]
  int *v50; // [rsp+170h] [rbp+70h]
  __int64 v51; // [rsp+178h] [rbp+78h]
  int *v52; // [rsp+180h] [rbp+80h]
  __int64 v53; // [rsp+188h] [rbp+88h]
  int *v54; // [rsp+190h] [rbp+90h]
  __int64 v55; // [rsp+198h] [rbp+98h]
  int *v56; // [rsp+1A0h] [rbp+A0h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]
  int *v58; // [rsp+1B0h] [rbp+B0h]
  __int64 v59; // [rsp+1B8h] [rbp+B8h]
  _QWORD *v60; // [rsp+1C0h] [rbp+C0h]
  __int64 v61; // [rsp+1C8h] [rbp+C8h]
  __int64 v62; // [rsp+1D0h] [rbp+D0h]
  _QWORD v63[4]; // [rsp+1D8h] [rbp+D8h] BYREF
  _DWORD v64[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _DWORD *v65; // [rsp+200h] [rbp+100h]
  __int64 v66; // [rsp+208h] [rbp+108h]
  __int64 v67; // [rsp+210h] [rbp+110h]
  _DWORD v68[2]; // [rsp+218h] [rbp+118h] BYREF
  int *v69; // [rsp+220h] [rbp+120h]
  __int64 v70; // [rsp+228h] [rbp+128h]
  int *v71; // [rsp+230h] [rbp+130h]
  __int64 v72; // [rsp+238h] [rbp+138h]

  if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(a1, 0x400000000000LL, a3, a2) )
  {
    v5 = *(_QWORD *)(v4 + 24);
    v26 = &v10;
    v10 = 5;
    v27 = 1LL;
    v29 = 16LL;
    v28 = v5 + 5064;
    v30 = v4 + 2104;
    v31 = 16LL;
    v14 = *(_DWORD *)(v5 + 56);
    v32 = &v14;
    v11 = *(_BYTE *)(v4 + 104);
    v34 = &v11;
    v12 = *(_BYTE *)(v4 + 105);
    v36 = &v12;
    v13 = *(_BYTE *)(v4 + 106);
    v38 = &v13;
    v33 = 4LL;
    v35 = 1LL;
    v37 = 1LL;
    v39 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v40, *(const wchar_t **)(v5 + 4720));
    tlgCreate1Sz_char((__int64)v41, (char *)(a1 + 168));
    tlgCreate1Sz_char((__int64)v42, (char *)(a1 + 177));
    tlgCreate1Sz_char((__int64)v43, (char *)(a1 + 242));
    v7 = v6[1];
    v44 = &v24;
    v15 = *(_DWORD *)(a1 + 2480);
    v46 = &v15;
    v16 = *(_DWORD *)(a1 + 2484);
    v48 = &v16;
    v17 = *(_DWORD *)(a1 + 2488);
    v50 = &v17;
    v18 = *(_DWORD *)(a1 + 2492);
    v52 = &v18;
    v19 = *(_DWORD *)(a1 + 2264);
    v54 = &v19;
    v24 = *(_QWORD *)&g_SystemUptime_s;
    v8 = *v6;
    v56 = &v20;
    v45 = 8LL;
    v47 = 4LL;
    v49 = 4LL;
    v51 = 4LL;
    v53 = 4LL;
    v55 = 4LL;
    v20 = v8;
    v57 = 4LL;
    v21 = v7;
    v58 = &v21;
    v60 = v63;
    v62 = a1 + 2496;
    v63[1] = v64;
    v63[3] = a1 + 2536;
    v64[0] = 40 * v8;
    v65 = v68;
    v67 = a1 + 2936;
    v68[0] = 40 * v7;
    v22 = *(_DWORD *)(a1 + 2288);
    v69 = &v22;
    v23 = *(_DWORD *)(a1 + 2284);
    v71 = &v23;
    v59 = 4LL;
    v61 = 2LL;
    v63[0] = 40LL;
    v63[2] = 2LL;
    v64[1] = 0;
    v66 = 2LL;
    v68[1] = 0;
    v70 = 4LL;
    v72 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v8, (unsigned __int8 *)dword_14016600F, v9, (__int64)v6, 0x1Du, &v25);
  }
  *(_QWORD *)(a1 + 2284) = 0LL;
}
