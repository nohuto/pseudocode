/*
 * XREFs of StorpTelemetryNvmeLogNamespacePerfDataCriticalData
 * Callers:
 *     StorpTelemetryNvmeSendNamespacePerfData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryNvmeLogNamespacePerfDataCriticalData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // rdx
  char v9; // al
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned __int64 *v14; // r9
  unsigned __int64 v15; // kr00_8
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _BYTE v41[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v42[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  int *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  _BYTE v47[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  char *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  __int64 *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  int *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]
  int *v56; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h]
  int *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  __int64 *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  __int64 *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  _BYTE v64[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v65[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v66[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v67[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned __int64 *v68; // [rsp+1F0h] [rbp+F0h]
  __int64 v69; // [rsp+1F8h] [rbp+F8h]
  __int16 *v70; // [rsp+200h] [rbp+100h]
  __int64 v71; // [rsp+208h] [rbp+108h]
  unsigned __int64 v72; // [rsp+210h] [rbp+110h]
  int v73; // [rsp+218h] [rbp+118h]
  int v74; // [rsp+21Ch] [rbp+11Ch]

  ++g_StorpTraceLoggingCriticalEventsLogged;
  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x800000000000LL, a3, a2) )
    {
      v4 = *(_QWORD *)(v3 + 16);
      v5 = *(_QWORD *)(v4 + 128);
      v34 = 16LL;
      v33 = v5 + 1032;
      v35 = v3 + 160;
      v20 = *(_DWORD *)(v3 + 56);
      v37 = &v20;
      v36 = 16LL;
      v38 = 4LL;
      v21 = *(_DWORD *)(*(_QWORD *)(v4 + 128) + 56LL);
      v39 = &v21;
      v40 = 4LL;
      tlgCreate1Sz_char((__int64)v41, *(char **)(v4 + 752));
      tlgCreate1Sz_char((__int64)v42, *(char **)(*(_QWORD *)(v6 + 16) + 792LL));
      v8 = *(_QWORD *)(v7 + 16);
      v22 = *(unsigned __int16 *)(v8 + 4);
      v43 = &v22;
      v44 = 4LL;
      v9 = *(_BYTE *)(v8 + 136) & 2;
      v46 = 4LL;
      v23 = v9 != 0 ? 20 : 17;
      v45 = &v23;
      tlgCreate1Sz_wchar_t((__int64)v47, *(const wchar_t **)(*(_QWORD *)(v8 + 128) + 1016LL));
      v48 = &v27;
      v18 = *(_BYTE *)(v10 + 8);
      v50 = &v18;
      v28 = *(_QWORD *)(v10 + 360);
      v52 = &v28;
      v24 = *(_DWORD *)(v10 + 376);
      v54 = &v24;
      v27 = *(_QWORD *)&g_SystemUptime_s;
      v12 = *(_QWORD *)(v11 + 608);
      v49 = 8LL;
      v51 = 1LL;
      v53 = 8LL;
      v55 = 4LL;
      v25 = *(_DWORD *)(v12 + 88);
      v56 = &v25;
      v57 = 4LL;
      v26 = *(_DWORD *)(v12 + 96);
      v58 = &v26;
      v29 = *(_QWORD *)(v10 + 384);
      v60 = &v29;
      v59 = 4LL;
      v30 = *(_QWORD *)(v10 + 392);
      v61 = 8LL;
      v62 = &v30;
      v63 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v64, L"Read, Write");
      tlgCreate1Sz_wchar_t((__int64)v65, *(const wchar_t **)(v13 + 16));
      tlgCreate1Sz_wchar_t((__int64)v66, L"Flush, Unmap");
      tlgCreate1Sz_wchar_t((__int64)v67, L"64ms, 256ms, 1024ms, 5120ms, 5120+ms");
      v69 = 8LL;
      v15 = *v14;
      v71 = 2LL;
      v68 = &v31;
      v31 = v15 / 0x2710;
      v74 = 0;
      v70 = &v19;
      v16 = v14[46];
      v19 = 3 * qword_140175EB0;
      v72 = v16;
      v73 = 8 * (unsigned __int16)(3 * qword_140175EB0);
      tlgWriteTransfer_EtwWriteTransfer(
        (3 * qword_140175EB0) & 0x1FFFFFFFFFFFFFFFLL,
        (unsigned __int8 *)dword_1401663B1,
        v17,
        (__int64)v14,
        0x1Au,
        &v32);
    }
  }
}
