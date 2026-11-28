/*
 * XREFs of NtfsTelemetryPeriodicDeleteFileSummary @ 0x1401001F4
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B580 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer @ 0x140051ED0 (McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer.c)
 *     RtlStringCchCatA @ 0x140052880 (RtlStringCchCatA.c)
 *     RtlStringCchPrintfA @ 0x140052944 (RtlStringCchPrintfA.c)
 *     __chkstk_0 @ 0x14005AB10 (__chkstk_0.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1402816B8 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     FsLibIoFailureCleanupSummary @ 0x14028AC08 (FsLibIoFailureCleanupSummary.c)
 */

__int64 __fastcall NtfsTelemetryPeriodicDeleteFileSummary(int a1, __int64 a2)
{
  int v4; // r15d
  __int64 result; // rax
  ULONGLONG v6; // rdi
  int v7; // r8d
  __int64 v8; // r9
  int v9; // esi
  unsigned int v10; // edx
  __int64 v11; // r8
  unsigned int v12; // r13d
  __int64 v13; // r9
  char v14[4]; // [rsp+90h] [rbp-12C8h] BYREF
  unsigned __int16 v15; // [rsp+94h] [rbp-12C4h] BYREF
  __int64 v16; // [rsp+98h] [rbp-12C0h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp-12B8h]
  int v18; // [rsp+A4h] [rbp-12B4h] BYREF
  int v19; // [rsp+A8h] [rbp-12B0h] BYREF
  int v20; // [rsp+ACh] [rbp-12ACh] BYREF
  int v21; // [rsp+B0h] [rbp-12A8h] BYREF
  int v22; // [rsp+B4h] [rbp-12A4h] BYREF
  int v23; // [rsp+B8h] [rbp-12A0h] BYREF
  int v24; // [rsp+BCh] [rbp-129Ch] BYREF
  int v25; // [rsp+C0h] [rbp-1298h] BYREF
  int v26; // [rsp+C4h] [rbp-1294h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+C8h] [rbp-1290h] BYREF
  int v28; // [rsp+D8h] [rbp-1280h]
  __int64 v29; // [rsp+E0h] [rbp-1278h] BYREF
  char v30[32]; // [rsp+F0h] [rbp-1268h] BYREF
  __int64 *v31; // [rsp+110h] [rbp-1248h]
  __int64 v32; // [rsp+118h] [rbp-1240h]
  __int64 v33; // [rsp+120h] [rbp-1238h]
  __int64 v34; // [rsp+128h] [rbp-1230h]
  int *v35; // [rsp+130h] [rbp-1228h]
  __int64 v36; // [rsp+138h] [rbp-1220h]
  __int64 v37; // [rsp+140h] [rbp-1218h]
  __int64 v38; // [rsp+148h] [rbp-1210h]
  __int64 v39; // [rsp+150h] [rbp-1208h]
  __int64 v40; // [rsp+158h] [rbp-1200h]
  int *v41; // [rsp+160h] [rbp-11F8h]
  __int64 v42; // [rsp+168h] [rbp-11F0h]
  int *v43; // [rsp+170h] [rbp-11E8h]
  __int64 v44; // [rsp+178h] [rbp-11E0h]
  int *v45; // [rsp+180h] [rbp-11D8h]
  __int64 v46; // [rsp+188h] [rbp-11D0h]
  int *v47; // [rsp+190h] [rbp-11C8h]
  __int64 v48; // [rsp+198h] [rbp-11C0h]
  int *v49; // [rsp+1A0h] [rbp-11B8h]
  __int64 v50; // [rsp+1A8h] [rbp-11B0h]
  int *v51; // [rsp+1B0h] [rbp-11A8h]
  __int64 v52; // [rsp+1B8h] [rbp-11A0h]
  int *v53; // [rsp+1C0h] [rbp-1198h]
  __int64 v54; // [rsp+1C8h] [rbp-1190h]
  int *v55; // [rsp+1D0h] [rbp-1188h]
  __int64 v56; // [rsp+1D8h] [rbp-1180h]
  unsigned __int16 *v57; // [rsp+1E0h] [rbp-1178h]
  __int64 v58; // [rsp+1E8h] [rbp-1170h]
  __int64 v59; // [rsp+1F0h] [rbp-1168h]
  int v60; // [rsp+1F8h] [rbp-1160h]
  int v61; // [rsp+1FCh] [rbp-115Ch]
  char pszSrc; // [rsp+200h] [rbp-1158h] BYREF
  __int128 v63; // [rsp+201h] [rbp-1157h]
  __int16 v64; // [rsp+211h] [rbp-1147h]
  char v65; // [rsp+213h] [rbp-1145h]
  char pszDest[432]; // [rsp+220h] [rbp-1138h] BYREF
  char v67[560]; // [rsp+3D0h] [rbp-F88h] BYREF
  char v68[560]; // [rsp+600h] [rbp-D58h] BYREF
  char v69[560]; // [rsp+830h] [rbp-B28h] BYREF
  char v70[560]; // [rsp+A60h] [rbp-8F8h] BYREF
  char v71[560]; // [rsp+C90h] [rbp-6C8h] BYREF
  char v72[560]; // [rsp+EC0h] [rbp-498h] BYREF
  char v73[560]; // [rsp+10F0h] [rbp-268h] BYREF

  v16 = 0LL;
  UnicodeString = 0LL;
  v14[0] = 0;
  v4 = 0;
  v15 = 0;
  pszSrc = 0;
  v63 = 0LL;
  v64 = 0;
  v65 = 0;
  memset(pszDest, 0, 425);
  memset(v73, 0, 550);
  memset(v72, 0, 550);
  memset(v71, 0, 550);
  memset(v70, 0, 550);
  memset(v69, 0, 550);
  memset(v68, 0, 550);
  memset(v67, 0, 550);
  FsLibTelemetrySummarizeDeleteFileTable(a2 + 9568, &v16, (unsigned int)PoolType);
  result = v16;
  if ( v16 )
  {
    if ( *(_WORD *)(v16 + 1476) )
    {
      v15 = *(_WORD *)(v16 + 1476);
      v6 = (KeQueryUnbiasedInterruptTime() - qword_140099518) / 0xA / 0x3E8 / 0x3E8;
      LOBYTE(v7) = 1;
      NtfsRepairGetVolumeId(a1, a2, v7, (unsigned int)&UnicodeString, (__int64)v14);
      v8 = v16;
      v9 = *(_DWORD *)(v16 + 1480)
         + *(_DWORD *)(v16 + 1484)
         + *(_DWORD *)(v16 + 1488)
         + *(_DWORD *)(v16 + 1492)
         + *(_DWORD *)(v16 + 1496)
         + *(_DWORD *)(v16 + 1500)
         + *(_DWORD *)(v16 + 1504);
      v10 = 0;
      v17 = 0;
      v11 = v15;
      while ( v10 < v15 )
      {
        v4 += *(_DWORD *)(v16 + 4LL * v10 + 776)
            + *(_DWORD *)(v16 + 4LL * v10 + 876)
            + *(_DWORD *)(v16 + 4LL * v10 + 976)
            + *(_DWORD *)(v16 + 4LL * v10 + 1076)
            + *(_DWORD *)(v16 + 4LL * v10 + 1176)
            + *(_DWORD *)(v16 + 4LL * v10 + 1276)
            + *(_DWORD *)(v16 + 4LL * v10 + 1376);
        v28 = v4;
        v17 = ++v10;
      }
      if ( v15 )
      {
        v12 = 0;
        v17 = 0;
        while ( v12 < (unsigned __int16)v11 )
        {
          RtlStringCchCatA(pszDest, 0x1A9uLL, *(NTSTRSAFE_PCSTR *)(v8 + 16LL * v12 + 8));
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v16 + 4LL * v12 + 776));
          RtlStringCchCatA(v73, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v16 + 4LL * v12 + 876));
          RtlStringCchCatA(v72, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v16 + 4LL * v12 + 976));
          RtlStringCchCatA(v71, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v16 + 4LL * v12 + 1076));
          RtlStringCchCatA(v70, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v16 + 4LL * v12 + 1176));
          RtlStringCchCatA(v69, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v16 + 4LL * v12 + 1276));
          RtlStringCchCatA(v68, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v16 + 4LL * v12 + 1376));
          RtlStringCchCatA(v67, 0x226uLL, &pszSrc);
          ++v12;
          v11 = v15;
          if ( v12 < v15 )
          {
            RtlStringCchCatA(pszDest, 0x1A9uLL, ", ");
            RtlStringCchCatA(v73, 0x226uLL, ", ");
            RtlStringCchCatA(v72, 0x226uLL, ", ");
            RtlStringCchCatA(v71, 0x226uLL, ", ");
            RtlStringCchCatA(v70, 0x226uLL, ", ");
            RtlStringCchCatA(v69, 0x226uLL, ", ");
            RtlStringCchCatA(v68, 0x226uLL, ", ");
            RtlStringCchCatA(v67, 0x226uLL, ", ");
            v11 = v15;
          }
          v17 = v12;
          v8 = v16;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer(
            UnicodeString.Length >> 1,
            (__int64)pszDest,
            v11,
            a2 + 7824,
            UnicodeString.Length >> 1,
            (__int64)UnicodeString.Buffer,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) & 1,
            v6,
            v9,
            v4,
            pszDest,
            v73,
            v72,
            v71,
            v70,
            v69,
            v68,
            v67);
      }
      if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v29 = 0x1000000LL;
        v31 = &v29;
        v32 = 8LL;
        v33 = a2 + 7824;
        v34 = 16LL;
        v18 = *(_DWORD *)(a2 + 8536);
        v35 = &v18;
        v36 = 4LL;
        v37 = a2 + 8512;
        v38 = 16LL;
        v39 = a2 + 8528;
        v40 = 8LL;
        v19 = v9;
        v41 = &v19;
        v42 = 4LL;
        v20 = *(_DWORD *)(v13 + 1480);
        v43 = &v20;
        v44 = 4LL;
        v21 = *(_DWORD *)(v13 + 1484);
        v45 = &v21;
        v46 = 4LL;
        v22 = *(_DWORD *)(v13 + 1488);
        v47 = &v22;
        v48 = 4LL;
        v23 = *(_DWORD *)(v13 + 1492);
        v49 = &v23;
        v50 = 4LL;
        v24 = *(_DWORD *)(v13 + 1496);
        v51 = &v24;
        v52 = 4LL;
        v25 = *(_DWORD *)(v13 + 1500);
        v53 = &v25;
        v54 = 4LL;
        v26 = *(_DWORD *)(v13 + 1504);
        v55 = &v26;
        v56 = 4LL;
        v57 = &v15;
        v58 = 2LL;
        v59 = v13 + 1508;
        v60 = *(unsigned __int16 *)(v13 + 3308);
        v61 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400961B8,
          byte_140073A30,
          0LL,
          0LL,
          0x11u,
          (PEVENT_DATA_DESCRIPTOR)v30);
      }
      if ( v14[0] )
        RtlFreeUnicodeString(&UnicodeString);
    }
    return FsLibIoFailureCleanupSummary(&v16);
  }
  return result;
}
