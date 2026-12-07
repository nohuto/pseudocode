/*
 * XREFs of rimProcessMissingPointerDeviceContacts
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 *     ListTableBegin
 *     ListTableEnd
 *     ListTableIteratorNext
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

int __fastcall rimProcessMissingPointerDeviceContacts(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v5; // r8
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r13
  char v8; // bl
  char v9; // di
  __int64 v10; // rax
  __int64 v11; // r12
  __m128i v12; // xmm1
  __int64 v13; // xmm0_8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int32 v16; // r15d
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int128 v21; // xmm1
  __int64 v22; // xmm0_8
  __m128i *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __m128i v26; // xmm0
  __int64 v27; // xmm1_8
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  _WORD *v31; // rcx
  char v32; // bl
  _UNKNOWN **v33; // rax
  char v34; // di
  __int64 v35; // rax
  __int64 v36; // rax
  char v37; // r15
  char v38; // r12
  int v39; // ebx
  int v40; // edi
  __int64 UserSessionState; // rax
  char v42; // r15
  char v43; // r12
  int v44; // ebx
  int v45; // edi
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r15
  char v50; // r15
  char v51; // r12
  int v52; // ebx
  int v53; // edi
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // r9
  _WORD *v57; // rcx
  unsigned __int64 v58; // rax
  __int64 v60; // [rsp+48h] [rbp-C0h]
  __int64 v61; // [rsp+50h] [rbp-B8h]
  __int16 v62; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v63; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v64; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v65; // [rsp+6Eh] [rbp-9Ah] BYREF
  __int16 v66; // [rsp+70h] [rbp-98h] BYREF
  __int16 v67; // [rsp+72h] [rbp-96h] BYREF
  __int16 v68; // [rsp+74h] [rbp-94h] BYREF
  __int64 v69; // [rsp+78h] [rbp-90h] BYREF
  __int64 v70; // [rsp+80h] [rbp-88h] BYREF
  int v71; // [rsp+88h] [rbp-80h]
  int v72; // [rsp+8Ch] [rbp-7Ch]
  int v73; // [rsp+90h] [rbp-78h]
  int v74; // [rsp+94h] [rbp-74h]
  LARGE_INTEGER v75; // [rsp+98h] [rbp-70h]
  __int128 v76; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-58h]
  __m128i v78; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v79; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v80; // [rsp+D8h] [rbp-30h]
  __m128i v81; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v82; // [rsp+F0h] [rbp-18h]
  __m128i v83; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v84; // [rsp+108h] [rbp+0h]
  int v88; // [rsp+180h] [rbp+78h] BYREF

  v3 = *(_QWORD *)(a2 + 480);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = gliQpcFreq.QuadPart * *(unsigned int *)(v3 + 808);
  v75 = PerformanceCounter;
  v7 = v6 / 0x3E8;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
            WPP_GLOBAL_Control,
            0LL,
            (LARGE_INTEGER)v5.QuadPart);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v10 + 20520),
      4u,
      1u,
      0x1Bu,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  if ( !*(_DWORD *)(v3 + 1016) )
  {
    v88 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 461);
  }
  v11 = v3 + 1008;
  ListTableBegin(v83.m128i_i64, v3 + 1008);
  v78 = v83;
  v81 = v83;
  v70 = v84;
  v82 = v84;
  if ( !*(_DWORD *)(v3 + 1016) )
  {
    v88 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
  }
  ListTableEnd((__int64)&v76, v3 + 1008);
  v12 = v78;
  if ( v78.m128i_i64[0] == (_QWORD)v76 && _mm_cvtsi128_si32(_mm_srli_si128(v78, 8)) == DWORD2(v76) && v82 == v77
    || (*(_DWORD *)(v82 + 16) & 4) == 0 )
  {
    v13 = v70;
  }
  else
  {
    RIMCmActiveContactsNext(v3, (__int64)&v81);
    v13 = v82;
    v12 = v81;
  }
  v79 = v12;
  v80 = v13;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v3 + 1016) )
    {
      v71 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    ListTableEnd((__int64)&v76, v11);
    v16 = v79.m128i_i32[2];
    v17 = v80;
    v18 = v79.m128i_i64[0];
    if ( v79.m128i_i32[2] == DWORD2(v76) && v80 == v77 && v79.m128i_i64[0] == (_QWORD)v76 )
    {
      break;
    }
    v19 = v80 - 16;
    if ( (*(_DWORD *)(v80 - 16 + 32) & 2) == 0 )
    {
      __int2c();
    }
    if ( !*(_DWORD *)(v3 + 1016) )
    {
      v72 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 483);
    }
    if ( v18 != v11 )
    {
      v73 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 484);
    }
    v20 = ListTableEnd((__int64)&v83, v18);
    v21 = *(_OWORD *)v20;
    v22 = *(_QWORD *)(v20 + 16);
    v76 = v21;
    v77 = v22;
    if ( v16 == DWORD2(v21) && v17 == v77 && v18 == (_QWORD)v21 )
    {
      v74 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 485);
    }
    v23 = (__m128i *)ListTableIteratorNext(v83.m128i_i64, (__int64)&v79);
    v25 = *(unsigned int *)(v19 + 2336);
    v26 = *v23;
    v27 = v23[1].m128i_i64[0];
    LODWORD(v23) = *(_DWORD *)(v19 + 2364);
    v80 = v27;
    v79 = v26;
    if ( ((unsigned __int8)v23 & 2) != 0 )
    {
      if ( (_DWORD)v25 )
      {
        if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
        {
          v30 = 1000 * (v75.QuadPart - *(_QWORD *)(v19 + 2344));
          v78.m128i_i64[0] = 0x1000000LL;
          LOBYTE(v88) = 0;
          LODWORD(v70) = v30 / gliQpcFreq.QuadPart;
          LOBYTE(v62) = 1;
          LODWORD(v69) = v28;
          v31 = *(_WORD **)(a2 + 464);
          v66 = v31[57];
          v67 = v31[56];
          v68 = v31[55];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            (__int64)v31,
            byte_1402898CF,
            v28,
            v29,
            (__int64)&v68,
            (__int64)&v67,
            (__int64)&v66,
            (__int64)&v69,
            (__int64)&v70,
            (__int64)&v62,
            (__int64)&v88,
            (__int64)&v78);
        }
        *(_DWORD *)(v19 + 2336) = 0;
        *(_QWORD *)(v19 + 2344) = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v19 + 2336) = v25 + 1;
      v36 = *(_QWORD *)(v19 + 48);
      *(_QWORD *)(v19 + 2344) = v36;
      if ( v75.QuadPart > v7 + v36 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v37 = 0;
        }
        v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v39 = *(_DWORD *)(v19 + 2684);
          v40 = *(_DWORD *)v19;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25);
          LODWORD(v61) = v39;
          LODWORD(v60) = v40;
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v37,
            v38,
            *(void **)(UserSessionState + 20520),
            4u,
            1u,
            0x1Cu,
            (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
            v60,
            v61);
        }
        goto LABEL_66;
      }
      if ( a3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v42 = 0;
        }
        v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v44 = *(_DWORD *)(v19 + 2684);
          v45 = *(_DWORD *)v19;
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25);
          LODWORD(v61) = v44;
          LODWORD(v60) = v45;
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v42,
            v43,
            *(void **)(v46 + 20520),
            4u,
            1u,
            0x1Du,
            (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
            v60,
            v61);
        }
LABEL_66:
        if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v19) )
        {
          v49 = a2;
          RIMInsertSimulatedContactEndStateInFrame(
            a1,
            a2,
            (_DWORD *)v19,
            *(_QWORD *)(v3 + 880),
            *(_DWORD *)(v3 + 852),
            1);
          *(_DWORD *)(v19 + 2364) |= 4u;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v50 = 0;
          }
          v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v52 = *(_DWORD *)(v19 + 2684);
            v53 = *(_DWORD *)v19;
            v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v47, v48);
            LODWORD(v61) = v52;
            LODWORD(v60) = v53;
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              *(void **)(v54 + 20520),
              4u,
              1u,
              0x1Eu,
              (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
              v60,
              v61);
          }
          RIMCmDeactivateContact(v3, v19);
          v49 = a2;
        }
        v11 = v3 + 1008;
        if ( (unsigned int)dword_1402ACF70 > 5 )
        {
          v11 = v3 + 1008;
          if ( tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
          {
            v57 = *(_WORD **)(v49 + 464);
            v58 = 1000 * (v75.QuadPart - *(_QWORD *)(v19 + 2344));
            v78.m128i_i64[0] = 0x1000000LL;
            LOBYTE(v88) = 0;
            LODWORD(v69) = v58 / gliQpcFreq.QuadPart;
            LODWORD(v70) = *(_DWORD *)(v19 + 2336);
            LOBYTE(v62) = 0;
            v63 = v57[57];
            v64 = v57[56];
            v65 = v57[55];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
              (__int64)v57,
              byte_1402898CF,
              v55,
              v56,
              (__int64)&v65,
              (__int64)&v64,
              (__int64)&v63,
              (__int64)&v70,
              (__int64)&v69,
              (__int64)&v62,
              (__int64)&v88,
              (__int64)&v78);
            v11 = v3 + 1008;
          }
        }
      }
      else if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v19) )
      {
        rimInsertSimulatedContactKeepAliveStateInFrame(
          a1,
          a2,
          (_DWORD *)v19,
          *(_QWORD *)(v3 + 880),
          *(_DWORD *)(v3 + 852));
      }
    }
  }
  v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v33 = &WPP_RECORDER_INITIALIZED;
  v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
    LODWORD(v33) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v32,
                     v34,
                     *(void **)(v35 + 20520),
                     4u,
                     1u,
                     0x1Fu,
                     (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  return (int)v33;
}
