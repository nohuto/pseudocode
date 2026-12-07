/*
 * XREFs of rimDoProcessAnyPointerDeviceInput
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??9tagLIST_TABLE_ITERATOR@@QEBA_NAEBU0@@Z
 *     EngMulDiv
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmGetActiveContactsCountNoButton
 *     RIMCmIsContactSuppressed
 *     RIMCompletePointerDeviceFrame
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimExtractFrameInfoAndAbandonIncompleteFrame
 *     rimProcessMissingPointerDeviceContacts
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 *     RIMStartPointerDeviceFrame
 *     RIMStoreRawDataInPointerDeviceFrame
 *     rimUpdatePointerDeviceFrameScanTime
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

void __fastcall rimDoProcessAnyPointerDeviceInput(struct RawInputManagerObject *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r14
  unsigned int v7; // r15d
  __int64 v8; // r13
  char v9; // di
  char v10; // bl
  char v11; // si
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v14; // rdx
  __int64 QuadPart; // rbx
  unsigned int v16; // r12d
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // r15
  int v22; // r13d
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // si
  char v26; // r15
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  unsigned int v30; // eax
  bool v31; // zf
  ULONG v32; // eax
  char v33; // si
  char v34; // r15
  __int64 v35; // rax
  __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // r8
  char v39; // si
  char v40; // r15
  __int64 v41; // rax
  unsigned int v42; // esi
  unsigned int v43; // r15d
  USHORT v44; // r13
  int v45; // eax
  int v46; // eax
  int v47; // r8d
  struct RawInputManagerObject *v48; // r13
  __int64 v49; // r8
  int ActiveContactsCountNoButton; // eax
  unsigned int v51; // edx
  int v52; // r11d
  int v53; // r9d
  int v54; // eax
  int v55; // ecx
  int v56; // eax
  int v57; // ecx
  unsigned int v58; // ecx
  INT v59; // r15d
  _WORD *v60; // rax
  __int64 active; // rax
  _DWORD *v62; // xmm1_8
  _DWORD *v63; // rsi
  char v64; // si
  char v65; // r14
  __int64 v66; // rax
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+28h] [rbp-B1h]
  _HIDP_PREPARSED_DATA *PreparsedDataa; // [rsp+28h] [rbp-B1h]
  __int64 v69; // [rsp+50h] [rbp-89h] BYREF
  PCHAR Report; // [rsp+58h] [rbp-81h]
  ULONG v71; // [rsp+60h] [rbp-79h] BYREF
  int v72; // [rsp+64h] [rbp-75h]
  int v73; // [rsp+68h] [rbp-71h] BYREF
  ULONG UsageValue; // [rsp+6Ch] [rbp-6Dh] BYREF
  int v75; // [rsp+74h] [rbp-65h] BYREF
  _DWORD v76[3]; // [rsp+78h] [rbp-61h] BYREF
  _DWORD v77[3]; // [rsp+84h] [rbp-55h] BYREF
  __int128 v78; // [rsp+90h] [rbp-49h] BYREF
  __int64 v79; // [rsp+A0h] [rbp-39h]
  void **v80; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v81; // [rsp+B0h] [rbp-29h]
  __int128 v82; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-11h]
  __int128 v84; // [rsp+D0h] [rbp-9h] BYREF
  _DWORD *v85; // [rsp+E0h] [rbp+7h]
  __int64 v88; // [rsp+150h] [rbp+77h] BYREF
  ULONG ReportLength; // [rsp+158h] [rbp+7Fh]

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion((void ***)&v77[1], "ProcessPointerInput", 0LL);
  v5 = *(_QWORD *)(a2 + 464);
  v6 = *(_QWORD *)(a2 + 480);
  v7 = *(_DWORD *)(a2 + 248);
  v8 = *(unsigned __int16 *)(v5 + 44);
  Report = *(PCHAR *)(v5 + 24);
  ReportLength = v8;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  if ( !*(_QWORD *)(v6 + 800) )
  {
    LODWORD(v88) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 118);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  HIDWORD(v14) = 0;
  QuadPart = PerformanceCounter.QuadPart;
  v16 = v7 / (unsigned int)v8;
  if ( !(v7 % (unsigned int)v8) )
  {
    v72 = 0;
    if ( !(v7 / (unsigned int)v8) )
    {
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  if ( v7 <= (unsigned int)v8 )
  {
    v16 = 1;
    v72 = 0;
LABEL_22:
    v21 = a2;
    v81 = v8;
    v22 = 0;
    while ( 1 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        &v80,
        "ProcessPointerInputReport",
        (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v77[1]);
      v75 = 0;
      LOWORD(v88) = 0;
      v71 = 0;
      v69 = 0LL;
      v73 = 0;
      v77[0] = 0;
      v76[0] = 0;
      if ( (int)rimExtractFrameInfoAndAbandonIncompleteFrame(
                  a1,
                  v21,
                  Report,
                  ReportLength,
                  &v71,
                  (ULONG *)&v69,
                  &v73,
                  v77,
                  v76,
                  &v88) >= 0 )
      {
        if ( !v73 )
        {
          v36 = (__int64)a1;
          goto LABEL_65;
        }
        rimUpdatePointerDeviceFrameScanTime(v21, Report, ReportLength);
        v29 = 0LL;
        v30 = *(_DWORD *)(v6 + 368) & 0xFFFDFFFF;
        *(_DWORD *)(v6 + 380) = 0;
        v31 = *(_DWORD *)(v6 + 24) == 7;
        *(_DWORD *)(v6 + 368) = v30;
        if ( v31 && (v30 & 0x10000) != 0 && (v30 & 0x4000) == 0 )
        {
          PreparsedDataa = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(v21 + 464) + 16LL);
          UsageValue = 0;
          if ( HidP_GetUsageValue(HidP_Input, 0x20u, 0, 0x494u, &UsageValue, PreparsedDataa, Report, ReportLength) >= 0 )
          {
            v32 = UsageValue;
            *(_DWORD *)(v6 + 368) |= 0x20000u;
            *(_DWORD *)(v6 + 380) = v32;
          }
        }
        if ( v71 )
        {
          v36 = (__int64)a1;
          if ( (unsigned int)RIMStartPointerDeviceFrame((__int64)a1, (const struct RIMDEV *)v21, QuadPart) )
          {
            if ( *(_DWORD *)(v6 + 24) == 7 )
            {
              rimProcessPointerDeviceButtonContact(a1, v21, Report, ReportLength, 0);
            }
LABEL_65:
            RIMStoreRawDataInPointerDeviceFrame(v36, v21, Report, ReportLength, &v75);
            v42 = v69;
            v43 = 0;
            if ( (_DWORD)v69 )
            {
              v44 = v88;
              do
              {
                LODWORD(v88) = 0;
                LODWORD(v69) = 0;
                rimProcessPointerDeviceContact(a1, a2, Report, ReportLength, v44, v75, &v88, (int *)&v69);
                if ( v76[0] && (_DWORD)v88 )
                {
                  v22 = HIDWORD(v69);
                  v46 = 1;
                  goto LABEL_82;
                }
                v45 = HIDWORD(v69);
                if ( (_DWORD)v69 )
                {
                  v45 = 1;
                }
                HIDWORD(v69) = v45;
                if ( (*(_DWORD *)(v6 + 368) & 2) != 0 )
                {
                  v44 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 776) + 24LL) + 8LL * v44 + 4);
                }
                else
                {
                  if ( v71 != 1 )
                  {
                    v76[1] = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 281);
                  }
                  if ( v42 != 1 )
                  {
                    v76[2] = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 282);
                  }
                }
                ++v43;
              }
              while ( v43 < v42 );
              v22 = HIDWORD(v69);
            }
            v46 = v77[0];
LABEL_82:
            v21 = a2;
            if ( v46 )
            {
              v47 = v22;
              v48 = a1;
              rimProcessMissingPointerDeviceContacts((__int64)a1, a2, v47);
              if ( (*(_DWORD *)(v6 + 368) & 0x20000) != 0 )
              {
                ActiveContactsCountNoButton = RIMCmGetActiveContactsCountNoButton(v6);
                v51 = *(_DWORD *)(v6 + 784);
                v52 = ActiveContactsCountNoButton;
                v49 = v51 - 1;
                if ( *(_DWORD *)(v6 + 24) != 7 )
                {
                  v49 = v51;
                }
                if ( ActiveContactsCountNoButton )
                {
                  if ( (_DWORD)v49 )
                  {
                    v53 = *(_DWORD *)(v6 + 372);
                    v54 = (*(_DWORD *)(v6 + 376) - v53) / (int)v49;
                    v49 = (unsigned int)v54;
                    if ( v54 > 0 )
                    {
                      v55 = *(_DWORD *)(v6 + 380);
                      if ( v55 >= v53 )
                      {
                        if ( v55 > *(_DWORD *)(v6 + 376) )
                        {
                          v55 = *(_DWORD *)(v6 + 376);
                        }
                      }
                      else
                      {
                        v55 = *(_DWORD *)(v6 + 372);
                      }
                      v56 = v52 * v54;
                      v57 = v55 - v53;
                      v88 = 0LL;
                      if ( v57 <= v56 )
                      {
                        v56 = v57;
                      }
                      v58 = 0;
                      v59 = v56 / v52;
                      v60 = &unk_14027F8CA;
                      while ( *(v60 - 1) != 13 || *v60 != 48 )
                      {
                        ++v58;
                        v60 += 6;
                        if ( v58 >= 5 )
                        {
                          goto LABEL_101;
                        }
                      }
                      v59 = EngMulDiv(v59, HIDWORD(*(_QWORD *)((char *)&unk_14027F8CC + 12 * v58)), v49);
LABEL_101:
                      active = RIMCmActiveContactsBeginNoButton((__int64)&v78, v6);
                      v62 = *(_DWORD **)(active + 16);
                      v84 = *(_OWORD *)active;
                      v85 = v62;
                      RIMCmActiveContactsEnd((__int64)&v82, v6);
                      v78 = v82;
                      v79 = v83;
                      if ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v84, (__int64)&v78) )
                      {
                        do
                        {
                          v63 = v85;
                          if ( !(unsigned int)RIMCmIsContactSuppressed((__int64)(v85 - 4)) && (v63[587] & 2) != 0 )
                          {
                            v63[629] |= 4u;
                            v63[639] = v59;
                          }
                          RIMCmActiveContactsNext(v6, (__int64)&v84);
                          RIMCmActiveContactsEnd((__int64)&v82, v6);
                          v78 = v82;
                          v79 = v83;
                        }
                        while ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v84, (__int64)&v78) );
                        v48 = a1;
                      }
                      v21 = a2;
                    }
                  }
                }
              }
              RIMAbArbitratePointerDeviceFrame(v48, v21, v49);
              RIMCompletePointerDeviceFrame(v48, v21, 0);
            }
LABEL_44:
            v22 = 0;
            goto LABEL_33;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v22 = 0;
            v39 = 0;
          }
          else
          {
            v39 = 1;
            v22 = 0;
          }
          v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, v38);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v39,
              v40,
              *(void **)(v41 + 20520),
              4u,
              1u,
              0x12u,
              (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
          }
        }
        else
        {
          if ( *(_DWORD *)(v6 + 24) == 7 )
          {
            rimCreateAndProcessPointerDeviceButtonOnlyFrame(
              a1,
              (const struct RIMDEV *)v21,
              Report,
              ReportLength,
              QuadPart);
            goto LABEL_44;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v22 = 0;
            v33 = 0;
          }
          else
          {
            v33 = 1;
            v22 = 0;
          }
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v28);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 20520),
              4u,
              1u,
              0x11u,
              (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v22 = 0;
          v25 = 0;
        }
        else
        {
          v25 = 1;
          v22 = 0;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            *(void **)(v27 + 20520),
            4u,
            1u,
            0x10u,
            (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
        }
      }
      v21 = a2;
LABEL_33:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v80);
      Report += v81;
      if ( ++v72 >= v16 )
      {
        goto LABEL_12;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v64 = 0;
  }
  v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v64 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = v7 % (unsigned int)v8;
    v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, 0LL);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v64,
      v65,
      *(void **)(v66 + 20520),
      4u,
      1u,
      0xFu,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
      v7,
      v8);
  }
LABEL_12:
  v17 = (unsigned __int64)(1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - QuadPart)) % gliQpcFreq.QuadPart;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v9,
      v19,
      *(void **)(v20 + 20520),
      4u,
      (__int64)PreparsedData,
      0x13u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion((void ***)&v77[1]);
}
