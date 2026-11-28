/*
 * XREFs of ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180222AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800034B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x180061D5C (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1801211F4 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801517A4 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801759E4 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18018EFE4 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801905C0 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x1802219EC (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180223B3C (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180224964 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=24 #try_helpers=4
__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageReceived(PTP_WORK *this, char a2, __int64 *a3, __int64 a4)
{
  int v7; // r11d
  unsigned int v8; // r10d
  __int64 v9; // rcx
  _BYTE *v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx
  char v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  Microsoft::Diagnostics::AgentTransport **v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  unsigned int *v22; // rbx
  unsigned int v23; // ebx
  int *AuthorizationInfo; // rax
  BOOL v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  int JsonBuilderFromBufferOrString; // eax
  unsigned int v32; // ebx
  void *v34; // rax
  void *v35; // kr20_8
  char v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 *v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  unsigned int v44; // ebx
  void *v45; // rax
  unsigned int v46; // edx
  unsigned int v47; // r8d
  char v48; // r9
  __int64 v49; // rdx
  int v50; // eax
  unsigned int v51; // ebx
  void *v52; // rax
  unsigned int v53; // edx
  unsigned int v54; // r8d
  char v55; // r9
  __int64 v56; // rdx
  int v57; // eax
  unsigned int v58; // ebx
  void *v59; // rax
  unsigned int v60; // edx
  unsigned int v61; // r8d
  char v62; // r9
  __int64 v63; // rdx
  __int128 *v64; // rdx
  int v65; // eax
  void *v66; // rax
  unsigned int v67; // edx
  unsigned int v68; // r8d
  char v69; // r9
  __int64 v70; // rdx
  int v71; // eax
  int v72; // eax
  int v73; // [rsp+30h] [rbp-F8h] BYREF
  Microsoft::Diagnostics::Agent *v74; // [rsp+38h] [rbp-F0h] BYREF
  char v75; // [rsp+40h] [rbp-E8h]
  char v76; // [rsp+48h] [rbp-E0h] BYREF
  _BYTE v77[7]; // [rsp+49h] [rbp-DFh] BYREF
  void *lpMem[2]; // [rsp+50h] [rbp-D8h] BYREF
  char v79; // [rsp+60h] [rbp-C8h]
  int v80; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v81; // [rsp+78h] [rbp-B0h]
  __int64 v82; // [rsp+80h] [rbp-A8h]
  char v83; // [rsp+88h] [rbp-A0h]
  int v84[4]; // [rsp+90h] [rbp-98h] BYREF
  __int64 (__fastcall **v85)(); // [rsp+A0h] [rbp-88h] BYREF
  __int128 v86; // [rsp+A8h] [rbp-80h]
  __int128 v87; // [rsp+B8h] [rbp-70h]
  __int128 v88; // [rsp+C8h] [rbp-60h]
  __int64 v89; // [rsp+D8h] [rbp-50h]
  char *v90; // [rsp+E0h] [rbp-48h]
  __int64 v91; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v74 = (Microsoft::Diagnostics::Agent *)this;
  v7 = 1;
  LOBYTE(a4) = 1;
  v75 = 1;
  v8 = dword_1804643B0;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
  {
    v76 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v9,
      byte_1803FB866,
      (__int64)a3,
      a4,
      (__int64)&v76);
    LOBYTE(a4) = v75;
    v8 = dword_1804643B0;
    v7 = 1;
  }
  if ( a2 == (_BYTE)v7 )
  {
    v10 = *(_BYTE **)(*a3 + 24);
    if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v10 != v7 )
    {
      v11 = (_BYTE)a4 == 0;
LABEL_63:
      if ( !v11 )
      {
        v75 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
      }
      return 13LL;
    }
    if ( *v10 < 7u )
    {
      if ( v8 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
      {
        v76 = 7;
        v77[0] = 9;
        LOBYTE(v73) = v13;
        v90 = &v76;
        v91 = 1LL;
        *((_QWORD *)&v88 + 1) = v77;
        v89 = 1LL;
        *((_QWORD *)&v87 + 1) = &v73;
        *(_QWORD *)&v88 = 1LL;
        tlgWriteTransfer_EventWriteTransfer(v12, byte_1803FB80A, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v85);
      }
      v14 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0x80070057LL);
      if ( v75 )
      {
        v75 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
      }
      return v14;
    }
    if ( v8 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
    {
      LOBYTE(v73) = 9;
      v77[0] = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        (__int64)&unk_1803FB7C6,
        v16,
        v17,
        (__int64)v77,
        (__int64)&v73);
      LOBYTE(v7) = 1;
    }
    v18 = this + 21;
    *((_BYTE *)this[21] + 153) = v7;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)lpMem,
      (std::_Mutex_base *)(this + 23));
    *((_BYTE *)this + 241) = 1;
    Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
      (Microsoft::Diagnostics::AgentTriggerBuffer *)(this + 23),
      v19,
      v20,
      v21);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)lpMem);
    goto LABEL_78;
  }
  v18 = this + 21;
  if ( !*((_BYTE *)this[21] + 153) )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x285,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
            (const char *)0xD);
    v75 = 0;
    Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
    return v14;
  }
  switch ( a2 )
  {
    case 2:
      v22 = *(unsigned int **)(*a3 + 24);
      if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v22 == 4 )
      {
        v23 = *v22;
        if ( v23 <= 0xFFFF )
        {
          v80 = v23;
          Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v80);
          LODWORD(qword_180473108) = v23;
          AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                (__int64)&gs_lifetimeManager,
                                v84,
                                0);
          v25 = *Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                   (char *)AuthorizationInfo,
                   (bool *)&v73);
          if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
          {
            LOBYTE(v73) = v25;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
              v26,
              byte_1803FB780,
              v27,
              v28,
              (__int64)&v73);
          }
          v29 = TelSetLocalTelemetrySetting(v25, L"UtcAgent");
          if ( v29 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1E9,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)v29);
          v85 = off_1803920D0;
          v89 = (__int64)&v85;
          Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
          goto LABEL_28;
        }
      }
LABEL_62:
      v11 = v75 == 0;
      goto LABEL_63;
    case 3:
      if ( (unsigned __int16)(qword_180473112 - 3) > (unsigned __int16)v7 )
      {
        lpMem[0] = 0LL;
        lpMem[1] = 0LL;
        v79 = 0;
        JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                          *((_BYTE *)*v18 + 154),
                                          *(void **)(*a3 + 24),
                                          (unsigned int)*(_QWORD *)(*a3 + 32) - (unsigned int)*(_QWORD *)(*a3 + 24),
                                          (struct JsonBuilder *)lpMem);
        v32 = JsonBuilderFromBufferOrString;
        if ( JsonBuilderFromBufferOrString < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FE,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
            (const char *)(unsigned int)JsonBuilderFromBufferOrString);
          JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
          v75 = 0;
          Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
          return v32;
        }
        v34 = lpMem[0];
        v35 = lpMem[1];
        v36 = v79;
        lpMem[0] = 0LL;
        lpMem[1] = 0LL;
        v79 = 0;
        v85 = off_180392130;
        *(_QWORD *)&v86 = v34;
        *((_QWORD *)&v86 + 1) = v35;
        LOBYTE(v87) = v36;
        v81 = 0LL;
        v82 = 0LL;
        v83 = 0;
        v89 = (__int64)&v85;
        Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v85, v37);
        JsonInternal::PodVectorBase::Deallocate(0LL);
        JsonInternal::PodVectorBase::Deallocate(0LL);
      }
      goto LABEL_78;
    case 6:
      goto LABEL_78;
    case 5:
      if ( *(_DWORD *)(*a3 + 32) - *(_DWORD *)(*a3 + 24) == 4 )
      {
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 32784LL) )
        {
          v80 = v40;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v38,
            byte_1803FB745,
            v39,
            v40,
            (__int64)&v80);
          LOBYTE(v7) = 1;
        }
        v75 = 0;
        Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, v7);
        goto LABEL_41;
      }
      goto LABEL_62;
    case 17:
      v41 = *(__int64 **)(*a3 + 24);
      if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v41 != 8 )
        goto LABEL_62;
      v42 = *v41;
      v85 = off_180392100;
      *(_QWORD *)&v86 = v42;
      v89 = (__int64)&v85;
      Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
LABEL_28:
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v85, v30);
      goto LABEL_78;
  }
  if ( !*((_BYTE *)this + 96) )
    goto LABEL_78;
  if ( a2 == 7 )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v79 = 0;
    v43 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
            *((_BYTE *)*v18 + 154),
            *(void **)(*a3 + 24),
            (unsigned int)*(_QWORD *)(*a3 + 32) - (unsigned int)*(_QWORD *)(*a3 + 24),
            (struct JsonBuilder *)lpMem);
    v44 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x233,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v43);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      v75 = 0;
      Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
      return v44;
    }
    v45 = lpMem[0];
    v46 = (unsigned int)lpMem[1];
    v47 = HIDWORD(lpMem[1]);
    v48 = v79;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v79 = 0;
    v85 = off_180392040;
    *(_QWORD *)&v86 = v45;
    *((_QWORD *)&v86 + 1) = __PAIR64__(v47, v46);
    LOBYTE(v87) = v48;
    v81 = 0LL;
    v82 = 0LL;
    v83 = 0;
    v89 = (__int64)&v85;
    Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v85, v49);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    goto LABEL_78;
  }
  if ( a2 == 9 )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v79 = 0;
    v50 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
            *((_BYTE *)*v18 + 154),
            *(void **)(*a3 + 24),
            (unsigned int)*(_QWORD *)(*a3 + 32) - (unsigned int)*(_QWORD *)(*a3 + 24),
            (struct JsonBuilder *)lpMem);
    v51 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v50);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      v75 = 0;
      Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
      return v51;
    }
    v52 = lpMem[0];
    v53 = (unsigned int)lpMem[1];
    v54 = HIDWORD(lpMem[1]);
    v55 = v79;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v79 = 0;
    v85 = off_180392010;
    *(_QWORD *)&v86 = v52;
    *((_QWORD *)&v86 + 1) = __PAIR64__(v54, v53);
    LOBYTE(v87) = v55;
    v81 = 0LL;
    v82 = 0LL;
    v83 = 0;
    v89 = (__int64)&v85;
    Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v85, v56);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    goto LABEL_78;
  }
  if ( a2 != 13 )
  {
    switch ( a2 )
    {
      case 10:
        v64 = *(__int128 **)(*a3 + 24);
        if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v64 != 48 )
          goto LABEL_62;
        v85 = off_180392070;
        v86 = *v64;
        v87 = v64[1];
        v88 = v64[2];
        v89 = (__int64)&v85;
        Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
        goto LABEL_28;
      case 11:
        Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(this, a3, a3, a4);
        goto LABEL_78;
      case 14:
        lpMem[0] = 0LL;
        lpMem[1] = 0LL;
        v79 = 0;
        v65 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                *((_BYTE *)*v18 + 154),
                *(void **)(*a3 + 24),
                (unsigned int)*(_QWORD *)(*a3 + 32) - (unsigned int)*(_QWORD *)(*a3 + 24),
                (struct JsonBuilder *)lpMem);
        v14 = v65;
        if ( v65 >= 0 )
        {
          v66 = lpMem[0];
          v67 = (unsigned int)lpMem[1];
          v68 = HIDWORD(lpMem[1]);
          v69 = v79;
          lpMem[0] = 0LL;
          lpMem[1] = 0LL;
          v79 = 0;
          v85 = off_180391FE0;
          *(_QWORD *)&v86 = v66;
          *((_QWORD *)&v86 + 1) = __PAIR64__(v68, v67);
          LOBYTE(v87) = v69;
          v81 = 0LL;
          v82 = 0LL;
          v83 = 0;
          v89 = (__int64)&v85;
          Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v85, v70);
          JsonInternal::PodVectorBase::Deallocate(0LL);
          JsonInternal::PodVectorBase::Deallocate(0LL);
          goto LABEL_78;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x274,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v65);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        v75 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
        break;
      case 8:
        if ( (unsigned int)(*(_DWORD *)(*a3 + 32) - *(_DWORD *)(*a3 + 24)) >= 0x18 )
        {
          *(_OWORD *)lpMem = *(_OWORD *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
          v71 = Microsoft::Diagnostics::IAgentIoReceiver::ProcessEscalationDataMessage(
                  (__int64)this,
                  (__int64)lpMem,
                  a3);
          if ( v71 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x27E,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)v71);
          goto LABEL_78;
        }
        v14 = -2147024883;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)0x8007000DLL);
        v75 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
        break;
      default:
        goto LABEL_78;
    }
    return v14;
  }
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v79 = 0;
  v57 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
          *((_BYTE *)*v18 + 154),
          *(void **)(*a3 + 24),
          (unsigned int)*(_QWORD *)(*a3 + 32) - (unsigned int)*(_QWORD *)(*a3 + 24),
          (struct JsonBuilder *)lpMem);
  v58 = v57;
  if ( v57 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x257,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v57);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v75 = 0;
    Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
    return v58;
  }
  v59 = lpMem[0];
  v60 = (unsigned int)lpMem[1];
  v61 = HIDWORD(lpMem[1]);
  v62 = v79;
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v79 = 0;
  v85 = off_1803920A0;
  *(_QWORD *)&v86 = v59;
  *((_QWORD *)&v86 + 1) = __PAIR64__(v61, v60);
  LOBYTE(v87) = v62;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0;
  v89 = (__int64)&v85;
  Microsoft::Diagnostics::TpSerialWork::Submit(this + 43, (__int64)&v85);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v85, v63);
  JsonInternal::PodVectorBase::Deallocate(0LL);
  JsonInternal::PodVectorBase::Deallocate(0LL);
LABEL_78:
  v75 = 0;
  v72 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(*v18);
  v14 = v72;
  if ( v72 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x291,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v72);
    if ( v75 )
    {
      v75 = 0;
      Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
    }
    return v14;
  }
LABEL_41:
  if ( v75 )
  {
    v75 = 0;
    Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v74);
  }
  return 0LL;
}
