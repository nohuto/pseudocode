/*
 * XREFs of rimEndPointerDeviceStaleContacts
 * Callers:
 *     RIMEndAllStaleContacts
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?ContactAssessmentTimer@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?Invalidate@PalmTelemetry@@QEAAXW4tagTEL_INVALIDATION_REASON@@@Z
 *     ListTableEnd
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     RIMStartPointerDeviceFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

void __fastcall rimEndPointerDeviceStaleContacts(
        struct RawInputManagerObject *a1,
        struct RIMDEV *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rdi
  int v5; // esi
  int v6; // r15d
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // xmm1_8
  __int64 v12; // r14
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rbx
  int v16; // ecx
  char v17; // al
  _UNKNOWN **v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  PalmTelemetry *v21; // rcx
  __int64 v22; // r8
  char v23; // al
  _UNKNOWN **v24; // rcx
  __int64 v25; // rax
  char v26; // bl
  char v27; // di
  __int64 UserSessionState; // rax
  _WORD *v29; // rcx
  __int64 v30; // [rsp+28h] [rbp-91h]
  __int16 v31; // [rsp+60h] [rbp-59h] BYREF
  __int16 v32; // [rsp+62h] [rbp-57h] BYREF
  int v33; // [rsp+64h] [rbp-55h]
  int v34; // [rsp+68h] [rbp-51h]
  int v35; // [rsp+6Ch] [rbp-4Dh]
  int v36; // [rsp+70h] [rbp-49h]
  int v37; // [rsp+74h] [rbp-45h] BYREF
  int v38; // [rsp+78h] [rbp-41h] BYREF
  __int64 v39; // [rsp+80h] [rbp-39h]
  __int64 v40; // [rsp+88h] [rbp-31h]
  unsigned __int64 v41; // [rsp+90h] [rbp-29h]
  __int64 v42; // [rsp+98h] [rbp-21h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-9h]
  __int64 v45; // [rsp+B8h] [rbp-1h] BYREF
  int v46; // [rsp+C0h] [rbp+7h]
  __int64 v47; // [rsp+C8h] [rbp+Fh]
  char v48; // [rsp+120h] [rbp+67h] BYREF
  char v49; // [rsp+128h] [rbp+6Fh] BYREF
  unsigned __int64 v50; // [rsp+130h] [rbp+77h]
  __int16 v51; // [rsp+138h] [rbp+7Fh] BYREF

  v50 = a3;
  v3 = *((_QWORD *)a2 + 60);
  v33 = 0;
  v5 = 0;
  v36 = 0;
  v6 = 0;
  v39 = v3;
  v8 = gliQpcFreq.QuadPart * *(unsigned int *)(v3 + 808);
  v35 = *(_DWORD *)(v3 + 808) + *(_DWORD *)(v3 + 852);
  v9 = *(_QWORD *)(v3 + 816) + *(_QWORD *)(v3 + 880);
  v41 = v8 / 0x3E8;
  v40 = v9;
  v10 = RIMCmActiveContactsBegin(&v45, v3);
  v11 = v10[2];
  v43 = *(_OWORD *)v10;
  v44 = v11;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v3 + 1016) )
    {
      v34 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    ListTableEnd((__int64)&v45, v3 + 1008);
    if ( (_QWORD)v43 == v45 && DWORD2(v43) == v46 && v44 == v47 )
    {
      break;
    }
    v12 = v44 - 16;
    if ( (*(_DWORD *)(v44 + 16) & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(v3, (__int64)&v43);
    v14 = *(_QWORD *)(v12 + 48);
    v15 = v50;
    if ( v50 > v14 + v41 )
    {
      v16 = *(_DWORD *)(v3 + 24);
      if ( (unsigned int)(v16 - 5) <= 1 )
      {
        v6 = 2;
      }
      else if ( (unsigned int)(v16 - 1) <= 3 )
      {
        v6 = 1;
      }
      if ( (unsigned int)dword_1402ACF70 > 5
        && (qword_1402ACF80 & 0x400000000000LL) != 0
        && (qword_1402ACF88 & 0x400000000000LL) == qword_1402ACF88 )
      {
        v29 = (_WORD *)*((_QWORD *)a2 + 58);
        v42 = 0x1000000LL;
        v48 = 1;
        v49 = 0;
        v37 = 1000 * (v50 - v14) / gliQpcFreq.QuadPart;
        v38 = *(_DWORD *)(v12 + 2336);
        v51 = v29[57];
        v31 = v29[56];
        v32 = v29[55];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          (__int64)v29,
          byte_1402898CF,
          0x400000000000LL,
          v13,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&v51,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v49,
          (__int64)&v48,
          (__int64)&v42);
      }
      if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v12) )
      {
        if ( !v5 )
        {
          RIMAbandonPointerDeviceFrame(a1, (__int64)a2);
          if ( !(unsigned int)RIMStartPointerDeviceFrame((__int64)a1, a2, v15) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v26 = 0;
            }
            v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v26,
                v27,
                *(void **)(UserSessionState + 20520),
                4u,
                1u,
                0x32u,
                (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
            }
            goto LABEL_22;
          }
          v33 = 1;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v17 = 0;
        }
        v18 = &WPP_RECORDER_INITIALIZED;
        v48 = v17;
        v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v18) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          v19 = W32GetUserSessionState(v18, 0LL);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v48,
            v49,
            *(void **)(v19 + 20520),
            4u,
            v30,
            0x33u,
            (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
          v3 = v39;
        }
        v20 = v35;
        *(_DWORD *)(v12 + 2364) |= 4u;
        RIMInsertSimulatedContactEndStateInFrame((__int64)a1, (__int64)a2, (_DWORD *)v12, v40, v20, 0);
        v5 = v33;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v23 = 0;
        }
        v24 = &WPP_RECORDER_INITIALIZED;
        v48 = v23;
        v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v24) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          v25 = W32GetUserSessionState(v24, 0LL);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v48,
            v49,
            *(void **)(v25 + 20520),
            4u,
            v30,
            0x31u,
            (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
          v3 = v39;
          v5 = v33;
        }
        RIMCmDeactivateContact(v3, v12);
        v36 = 1;
      }
    }
  }
  if ( v5 )
  {
    InputTraceLogging::RIM::ContactAssessmentTimer(a2);
    RIMInsertSimulatedKeepAliveStateForActiveContacts((__int64)a1, (__int64)a2, v40, v35);
    RIMAbArbitratePointerDeviceFrame(a1, (__int64)a2, v22);
    RIMCompletePointerDeviceFrame(a1, (__int64)a2, 2u);
    goto LABEL_24;
  }
LABEL_22:
  if ( v36 )
  {
    RIMUpdatePointerDeviceStateAfterFrameCompleted(a1, (__int64)a2, 0, 0);
  }
LABEL_24:
  v21 = (PalmTelemetry *)*((_QWORD *)a1 + 131);
  if ( v21 && v6 )
  {
    PalmTelemetry::Invalidate(v21, v6);
  }
}
