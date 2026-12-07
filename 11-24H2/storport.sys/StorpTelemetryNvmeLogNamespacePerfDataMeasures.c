/*
 * XREFs of StorpTelemetryNvmeLogNamespacePerfDataMeasures
 * Callers:
 *     StorpTelemetryNvmeSendNamespacePerfData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryNvmeLogNamespacePerfDataMeasures(__int64 a1, __int64 a2, __int64 a3)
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
  const wchar_t *v14; // rdx
  unsigned __int64 *v15; // r9
  unsigned __int64 v16; // kr00_8
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v20; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int64 v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  int *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  int *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  _BYTE v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v44[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  _BYTE v49[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  char *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  __int64 *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  int *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  int *v60; // [rsp+180h] [rbp+80h]
  __int64 v61; // [rsp+188h] [rbp+88h]
  __int64 *v62; // [rsp+190h] [rbp+90h]
  __int64 v63; // [rsp+198h] [rbp+98h]
  __int64 *v64; // [rsp+1A0h] [rbp+A0h]
  __int64 v65; // [rsp+1A8h] [rbp+A8h]
  _BYTE v66[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 *v67; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  __int64 v69; // [rsp+1D0h] [rbp+D0h]
  int v70; // [rsp+1D8h] [rbp+D8h]
  int v71; // [rsp+1DCh] [rbp+DCh]
  _BYTE v72[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v73[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v74[16]; // [rsp+200h] [rbp+100h] BYREF
  unsigned __int64 *v75; // [rsp+210h] [rbp+110h]
  __int64 v76; // [rsp+218h] [rbp+118h]
  __int16 *v77; // [rsp+220h] [rbp+120h]
  __int64 v78; // [rsp+228h] [rbp+128h]
  unsigned __int64 v79; // [rsp+230h] [rbp+130h]
  int v80; // [rsp+238h] [rbp+138h]
  int v81; // [rsp+23Ch] [rbp+13Ch]

  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x400000000000LL, a3, a2) )
    {
      v4 = *(_QWORD *)(v3 + 16);
      v5 = *(_QWORD *)(v4 + 128);
      v36 = 16LL;
      v35 = v5 + 1032;
      v37 = v3 + 160;
      v22 = *(_DWORD *)(v3 + 56);
      v39 = &v22;
      v38 = 16LL;
      v40 = 4LL;
      v23 = *(_DWORD *)(*(_QWORD *)(v4 + 128) + 56LL);
      v41 = &v23;
      v42 = 4LL;
      tlgCreate1Sz_char((__int64)v43, *(char **)(v4 + 752));
      tlgCreate1Sz_char((__int64)v44, *(char **)(*(_QWORD *)(v6 + 16) + 792LL));
      v8 = *(_QWORD *)(v7 + 16);
      v24 = *(unsigned __int16 *)(v8 + 4);
      v45 = &v24;
      v46 = 4LL;
      v9 = *(_BYTE *)(v8 + 136) & 2;
      v48 = 4LL;
      v25 = v9 != 0 ? 20 : 17;
      v47 = &v25;
      tlgCreate1Sz_wchar_t((__int64)v49, *(const wchar_t **)(*(_QWORD *)(v8 + 128) + 1016LL));
      v50 = &v29;
      v19 = *(_BYTE *)(v10 + 8);
      v52 = &v19;
      v30 = *(_QWORD *)(v10 + 360);
      v54 = &v30;
      v26 = *(_DWORD *)(v10 + 376);
      v56 = &v26;
      v29 = *(_QWORD *)&g_SystemUptime_s;
      v12 = *(_QWORD *)(v11 + 608);
      v51 = 8LL;
      v53 = 1LL;
      v55 = 8LL;
      v57 = 4LL;
      v27 = *(_DWORD *)(v12 + 88);
      v58 = &v27;
      v59 = 4LL;
      v28 = *(_DWORD *)(v12 + 96);
      v60 = &v28;
      v31 = *(_QWORD *)(v10 + 384);
      v62 = &v31;
      v61 = 4LL;
      v32 = *(_QWORD *)(v10 + 392);
      v63 = 8LL;
      v64 = &v32;
      v65 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v66, L"Read, Write");
      v14 = *(const wchar_t **)(v13 + 16);
      v67 = &v20;
      v69 = (__int64)*(&P + 1);
      v20 = WORD1(TelemetryPerfContext);
      v70 = 8 * WORD1(TelemetryPerfContext);
      v68 = 2LL;
      v71 = 0;
      tlgCreate1Sz_wchar_t((__int64)v72, v14);
      tlgCreate1Sz_wchar_t((__int64)v73, L"Flush, Unmap");
      tlgCreate1Sz_wchar_t((__int64)v74, L"64ms, 256ms, 1024ms, 5120ms, 5120+ms");
      v76 = 8LL;
      v16 = *v15;
      v78 = 2LL;
      v75 = &v33;
      v33 = v16 / 0x2710;
      v81 = 0;
      v77 = &v21;
      v17 = v15[46];
      v21 = 3 * qword_140175EB0;
      v79 = v17;
      v80 = 8 * (unsigned __int16)(3 * qword_140175EB0);
      tlgWriteTransfer_EtwWriteTransfer(
        (3 * qword_140175EB0) & 0x1FFFFFFFFFFFFFFFLL,
        (unsigned __int8 *)dword_140166DD8,
        v18,
        (__int64)v15,
        0x1Cu,
        &v34);
    }
  }
}
