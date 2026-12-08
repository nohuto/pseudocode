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
  __int64 v4; // rax
  __int64 v5; // r14
  unsigned int v6; // r15d
  __int64 v7; // r13
  char v8; // di
  char v9; // bl
  char v10; // si
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v13; // rdx
  __int64 QuadPart; // rbx
  unsigned int v15; // r12d
  unsigned __int64 v16; // rdx
  char v17; // bl
  __int64 v18; // rax
  __int64 v19; // r15
  int v20; // r13d
  __int64 v21; // rdx
  char v22; // si
  char v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int v26; // eax
  bool v27; // zf
  ULONG v28; // eax
  char v29; // si
  char v30; // r15
  __int64 v31; // rax
  struct RawInputManagerObject *v32; // rsi
  __int64 v33; // rdx
  char v34; // si
  char v35; // r15
  __int64 v36; // rax
  unsigned int v37; // esi
  unsigned int v38; // r15d
  USHORT v39; // r13
  int v40; // eax
  int v41; // eax
  int v42; // r8d
  struct RawInputManagerObject *v43; // r13
  __int64 v44; // r8
  int ActiveContactsCountNoButton; // eax
  unsigned int v46; // edx
  int v47; // r11d
  int v48; // r9d
  int v49; // eax
  int v50; // ecx
  int v51; // eax
  int v52; // ecx
  unsigned int v53; // ecx
  INT v54; // r15d
  _WORD *v55; // rax
  __int64 active; // rax
  _DWORD *v57; // xmm1_8
  _DWORD *v58; // rsi
  char v59; // si
  char v60; // r14
  __int64 v61; // rax
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+28h] [rbp-B1h]
  _HIDP_PREPARSED_DATA *PreparsedDataa; // [rsp+28h] [rbp-B1h]
  __int64 v64; // [rsp+50h] [rbp-89h] BYREF
  PCHAR Report; // [rsp+58h] [rbp-81h]
  ULONG v66; // [rsp+60h] [rbp-79h] BYREF
  int v67; // [rsp+64h] [rbp-75h]
  int v68; // [rsp+68h] [rbp-71h] BYREF
  ULONG UsageValue; // [rsp+6Ch] [rbp-6Dh] BYREF
  int v70; // [rsp+74h] [rbp-65h] BYREF
  _DWORD v71[3]; // [rsp+78h] [rbp-61h] BYREF
  _DWORD v72[3]; // [rsp+84h] [rbp-55h] BYREF
  __int128 v73; // [rsp+90h] [rbp-49h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-39h]
  void **v75; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-29h]
  __int128 v77; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-11h]
  __int128 v79; // [rsp+D0h] [rbp-9h] BYREF
  _DWORD *v80; // [rsp+E0h] [rbp+7h]
  __int64 v83; // [rsp+150h] [rbp+77h] BYREF
  ULONG ReportLength; // [rsp+158h] [rbp+7Fh]

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion((void ***)&v72[1], "ProcessPointerInput", 0LL);
  v4 = *(_QWORD *)(a2 + 464);
  v5 = *(_QWORD *)(a2 + 480);
  v6 = *(_DWORD *)(a2 + 248);
  v7 = *(unsigned __int16 *)(v4 + 44);
  Report = *(PCHAR *)(v4 + 24);
  ReportLength = v7;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  if ( !*(_QWORD *)(v5 + 800) )
  {
    LODWORD(v83) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 118);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  HIDWORD(v13) = 0;
  QuadPart = PerformanceCounter.QuadPart;
  v15 = v6 / (unsigned int)v7;
  if ( !(v6 % (unsigned int)v7) )
  {
    v67 = 0;
    if ( !(v6 / (unsigned int)v7) )
    {
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  if ( v6 <= (unsigned int)v7 )
  {
    v15 = 1;
    v67 = 0;
LABEL_22:
    v19 = a2;
    v76 = v7;
    v20 = 0;
    while ( 1 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        &v75,
        "ProcessPointerInputReport",
        (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v72[1]);
      v70 = 0;
      LOWORD(v83) = 0;
      v66 = 0;
      v64 = 0LL;
      v68 = 0;
      v72[0] = 0;
      v71[0] = 0;
      if ( (int)rimExtractFrameInfoAndAbandonIncompleteFrame(
                  a1,
                  v19,
                  Report,
                  ReportLength,
                  &v66,
                  (ULONG *)&v64,
                  &v68,
                  v72,
                  v71,
                  &v83) >= 0 )
      {
        if ( !v68 )
        {
          v32 = a1;
          goto LABEL_65;
        }
        rimUpdatePointerDeviceFrameScanTime(v19, Report, ReportLength);
        v25 = 0LL;
        v26 = *(_DWORD *)(v5 + 368) & 0xFFFDFFFF;
        *(_DWORD *)(v5 + 380) = 0;
        v27 = *(_DWORD *)(v5 + 24) == 7;
        *(_DWORD *)(v5 + 368) = v26;
        if ( v27 && (v26 & 0x10000) != 0 && (v26 & 0x4000) == 0 )
        {
          PreparsedDataa = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(v19 + 464) + 16LL);
          UsageValue = 0;
          if ( HidP_GetUsageValue(HidP_Input, 0x20u, 0, 0x494u, &UsageValue, PreparsedDataa, Report, ReportLength) >= 0 )
          {
            v28 = UsageValue;
            *(_DWORD *)(v5 + 368) |= 0x20000u;
            *(_DWORD *)(v5 + 380) = v28;
          }
        }
        if ( v66 )
        {
          v32 = a1;
          if ( (unsigned int)RIMStartPointerDeviceFrame((__int64)a1, (const struct RIMDEV *)v19, QuadPart) )
          {
            if ( *(_DWORD *)(v5 + 24) == 7 )
            {
              rimProcessPointerDeviceButtonContact(a1, v19, Report, ReportLength, 0);
            }
LABEL_65:
            RIMStoreRawDataInPointerDeviceFrame((__int64)v32, v19, Report, ReportLength, &v70);
            v37 = v64;
            v38 = 0;
            if ( (_DWORD)v64 )
            {
              v39 = v83;
              do
              {
                LODWORD(v83) = 0;
                LODWORD(v64) = 0;
                rimProcessPointerDeviceContact(a1, a2, Report, ReportLength, v39, v70, &v83, (int *)&v64);
                if ( v71[0] && (_DWORD)v83 )
                {
                  v20 = HIDWORD(v64);
                  v41 = 1;
                  goto LABEL_82;
                }
                v40 = HIDWORD(v64);
                if ( (_DWORD)v64 )
                {
                  v40 = 1;
                }
                HIDWORD(v64) = v40;
                if ( (*(_DWORD *)(v5 + 368) & 2) != 0 )
                {
                  v39 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 776) + 24LL) + 8LL * v39 + 4);
                }
                else
                {
                  if ( v66 != 1 )
                  {
                    v71[1] = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 281);
                  }
                  if ( v37 != 1 )
                  {
                    v71[2] = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 282);
                  }
                }
                ++v38;
              }
              while ( v38 < v37 );
              v20 = HIDWORD(v64);
            }
            v41 = v72[0];
LABEL_82:
            v19 = a2;
            if ( v41 )
            {
              v42 = v20;
              v43 = a1;
              rimProcessMissingPointerDeviceContacts((__int64)a1, a2, v42);
              if ( (*(_DWORD *)(v5 + 368) & 0x20000) != 0 )
              {
                ActiveContactsCountNoButton = RIMCmGetActiveContactsCountNoButton(v5);
                v46 = *(_DWORD *)(v5 + 784);
                v47 = ActiveContactsCountNoButton;
                v44 = v46 - 1;
                if ( *(_DWORD *)(v5 + 24) != 7 )
                {
                  v44 = v46;
                }
                if ( ActiveContactsCountNoButton )
                {
                  if ( (_DWORD)v44 )
                  {
                    v48 = *(_DWORD *)(v5 + 372);
                    v49 = (*(_DWORD *)(v5 + 376) - v48) / (int)v44;
                    v44 = (unsigned int)v49;
                    if ( v49 > 0 )
                    {
                      v50 = *(_DWORD *)(v5 + 380);
                      if ( v50 >= v48 )
                      {
                        if ( v50 > *(_DWORD *)(v5 + 376) )
                        {
                          v50 = *(_DWORD *)(v5 + 376);
                        }
                      }
                      else
                      {
                        v50 = *(_DWORD *)(v5 + 372);
                      }
                      v51 = v47 * v49;
                      v52 = v50 - v48;
                      v83 = 0LL;
                      if ( v52 <= v51 )
                      {
                        v51 = v52;
                      }
                      v53 = 0;
                      v54 = v51 / v47;
                      v55 = &unk_14027F8CA;
                      while ( *(v55 - 1) != 13 || *v55 != 48 )
                      {
                        ++v53;
                        v55 += 6;
                        if ( v53 >= 5 )
                        {
                          goto LABEL_101;
                        }
                      }
                      v54 = EngMulDiv(v54, HIDWORD(*(_QWORD *)((char *)&unk_14027F8CC + 12 * v53)), v44);
LABEL_101:
                      active = RIMCmActiveContactsBeginNoButton((__int64)&v73, v5);
                      v57 = *(_DWORD **)(active + 16);
                      v79 = *(_OWORD *)active;
                      v80 = v57;
                      RIMCmActiveContactsEnd((__int64)&v77, v5);
                      v73 = v77;
                      v74 = v78;
                      if ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v79, (__int64)&v73) )
                      {
                        do
                        {
                          v58 = v80;
                          if ( !(unsigned int)RIMCmIsContactSuppressed((__int64)(v80 - 4)) && (v58[587] & 2) != 0 )
                          {
                            v58[629] |= 4u;
                            v58[639] = v54;
                          }
                          RIMCmActiveContactsNext(v5, (__int64)&v79);
                          RIMCmActiveContactsEnd((__int64)&v77, v5);
                          v73 = v77;
                          v74 = v78;
                        }
                        while ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v79, (__int64)&v73) );
                        v43 = a1;
                      }
                      v19 = a2;
                    }
                  }
                }
              }
              RIMAbArbitratePointerDeviceFrame(v43, v19, v44);
              RIMCompletePointerDeviceFrame(v43, v19, 0);
            }
LABEL_44:
            v20 = 0;
            goto LABEL_33;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v20 = 0;
            v34 = 0;
          }
          else
          {
            v34 = 1;
            v20 = 0;
          }
          v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 20520),
              4u,
              1u,
              0x12u,
              (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
          }
        }
        else
        {
          if ( *(_DWORD *)(v5 + 24) == 7 )
          {
            rimCreateAndProcessPointerDeviceButtonOnlyFrame(
              a1,
              (const struct RIMDEV *)v19,
              Report,
              ReportLength,
              QuadPart);
            goto LABEL_44;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v20 = 0;
            v29 = 0;
          }
          else
          {
            v29 = 1;
            v20 = 0;
          }
          v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v29,
              v30,
              *(void **)(v31 + 20520),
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
          v20 = 0;
          v22 = 0;
        }
        else
        {
          v22 = 1;
          v20 = 0;
        }
        v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(v24 + 20520),
            4u,
            1u,
            0x10u,
            (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
        }
      }
      v19 = a2;
LABEL_33:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v75);
      Report += v76;
      if ( ++v67 >= v15 )
      {
        goto LABEL_12;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v59 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v59 = 0;
  }
  v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v59 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = v6 % (unsigned int)v7;
    v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v59,
      v60,
      *(void **)(v61 + 20520),
      4u,
      1u,
      0xFu,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
      v6,
      v7);
  }
LABEL_12:
  v16 = (unsigned __int64)(1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - QuadPart)) % gliQpcFreq.QuadPart;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v8,
      v17,
      *(void **)(v18 + 20520),
      4u,
      (__int64)PreparsedData,
      0x13u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion((void ***)&v72[1]);
}
