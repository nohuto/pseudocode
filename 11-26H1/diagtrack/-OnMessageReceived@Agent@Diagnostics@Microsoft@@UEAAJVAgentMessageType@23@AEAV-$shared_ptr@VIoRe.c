/*
 * XREFs of ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026CF30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x18007B9BC (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C5670 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18013ABF0 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     wil_atomic_uint32_store_relaxed @ 0x18013CEC8 (wil_atomic_uint32_store_relaxed.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180167808 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D57FC (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801F6800 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18026BEB4 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026DF80 (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18026EDE0 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=24 #try_helpers=4
__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageReceived(PTP_WORK *this, char a2, __int64 *a3)
{
  __int64 v6; // r9
  unsigned int v7; // r10d
  __int64 v8; // rcx
  __int64 v9; // r8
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
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int *v25; // rbx
  unsigned int v26; // ebx
  int *AuthorizationInfo; // rax
  BOOL v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  char v34; // al
  unsigned int v35; // r8d
  void *v36; // r10
  int JsonBuilderFromBufferOrString; // eax
  unsigned int v38; // ebx
  void *v40; // rax
  void *v41; // kr20_8
  char v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  _QWORD *v47; // rdx
  char v48; // al
  unsigned int v49; // r8d
  void *v50; // r10
  int v51; // eax
  unsigned int v52; // ebx
  void *v53; // rax
  void *v54; // kr28_8
  char v55; // r8
  __int64 v56; // rdx
  char v57; // al
  unsigned int v58; // r8d
  void *v59; // r10
  int v60; // eax
  unsigned int v61; // ebx
  void *v62; // rax
  void *v63; // kr30_8
  char v64; // r8
  __int64 v65; // rdx
  char v66; // al
  unsigned int v67; // r8d
  void *v68; // r10
  int v69; // eax
  unsigned int v70; // ebx
  void *v71; // rax
  void *v72; // kr38_8
  char v73; // r8
  __int64 v74; // rdx
  __int128 *v75; // rdx
  int v76; // eax
  char v77; // al
  unsigned int v78; // r8d
  void *v79; // r10
  int v80; // eax
  void *v81; // rax
  void *v82; // kr40_8
  char v83; // r8
  __int64 v84; // rdx
  int v85; // eax
  int v86; // [rsp+30h] [rbp-E8h] BYREF
  Microsoft::Diagnostics::Agent *v87; // [rsp+38h] [rbp-E0h] BYREF
  char v88; // [rsp+40h] [rbp-D8h]
  char v89; // [rsp+48h] [rbp-D0h] BYREF
  _BYTE v90[3]; // [rsp+49h] [rbp-CFh] BYREF
  int v91; // [rsp+4Ch] [rbp-CCh] BYREF
  void *lpMem[2]; // [rsp+50h] [rbp-C8h] BYREF
  char v93; // [rsp+60h] [rbp-B8h]
  __int64 v94; // [rsp+70h] [rbp-A8h]
  __int64 v95; // [rsp+78h] [rbp-A0h]
  char v96; // [rsp+80h] [rbp-98h]
  __int64 (__fastcall **v97)(); // [rsp+90h] [rbp-88h] BYREF
  __int128 v98; // [rsp+98h] [rbp-80h]
  __int128 v99; // [rsp+A8h] [rbp-70h]
  __int128 v100; // [rsp+B8h] [rbp-60h]
  __int64 v101; // [rsp+C8h] [rbp-50h]
  char *v102; // [rsp+D0h] [rbp-48h]
  __int64 v103; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v87 = (Microsoft::Diagnostics::Agent *)this;
  LOBYTE(v6) = 1;
  v88 = 1;
  v7 = dword_1804793B8;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
  {
    v89 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v8,
      byte_18040CE23,
      v9,
      v6,
      (__int64)&v89);
    LOBYTE(v6) = v88;
    v7 = dword_1804793B8;
  }
  if ( a2 == 1 )
  {
    v10 = *(_BYTE **)(*a3 + 24);
    if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v10 != 1 )
    {
      v11 = (_BYTE)v6 == 0;
LABEL_63:
      if ( !v11 )
      {
        v88 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
      }
      return 13LL;
    }
    if ( *v10 < 7u )
    {
      if ( v7 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
      {
        v89 = 7;
        v90[0] = 9;
        LOBYTE(v86) = v13;
        v102 = &v89;
        v103 = 1LL;
        *((_QWORD *)&v100 + 1) = v90;
        v101 = 1LL;
        *((_QWORD *)&v99 + 1) = &v86;
        *(_QWORD *)&v100 = 1LL;
        tlgWriteTransfer_EventWriteTransfer(v12, byte_18040CDC7, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v97);
      }
      v14 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BC,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0x80070057LL);
      if ( v88 )
      {
        v88 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
      }
      return v14;
    }
    if ( v7 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
    {
      LOBYTE(v86) = 9;
      v90[0] = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        (__int64)&unk_18040CD83,
        v16,
        v17,
        (__int64)v90,
        (__int64)&v86);
    }
    v18 = this + 33;
    *((_BYTE *)this[33] + 249) = 1;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)lpMem, (__int64)(this + 35));
    *((_BYTE *)this + 385) = 1;
    Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
      (Microsoft::Diagnostics::AgentTriggerBuffer *)(this + 35),
      v19,
      v20,
      v21);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)lpMem);
    goto LABEL_78;
  }
  v18 = this + 33;
  if ( !std::_Atomic_storage<bool,1>::load((__int64)this[33] + 249) )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x283,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
            (const char *)0xD);
    v88 = 0;
    Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
    return v14;
  }
  switch ( a2 )
  {
    case 2:
      v25 = *(unsigned int **)(*a3 + 24);
      if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v25 == 4 )
      {
        v26 = *v25;
        if ( v26 <= 0xFFFF )
        {
          v91 = v26;
          Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
            (const struct Microsoft::Diagnostics::AuthorizationInfo *)&v91,
            v22,
            v23,
            v24);
          wil_atomic_uint32_store_relaxed(&qword_180488478, v26);
          AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                (__int64)&gs_lifetimeManager,
                                &v91,
                                0);
          v28 = *Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                   (char *)AuthorizationInfo,
                   (bool *)&v86);
          if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
          {
            LOBYTE(v86) = v28;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
              v29,
              byte_18040CD3D,
              v30,
              v31,
              (__int64)&v86);
          }
          v32 = TelSetLocalTelemetrySetting(v28, L"UtcAgent");
          if ( v32 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1E7,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)v32);
          v97 = off_1803A2F90;
          v101 = (__int64)&v97;
          Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
          goto LABEL_28;
        }
      }
LABEL_62:
      v11 = v88 == 0;
      goto LABEL_63;
    case 3:
      if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        lpMem[0] = 0LL;
        lpMem[1] = 0LL;
        v93 = 0;
        v34 = std::_Atomic_storage<bool,1>::load((__int64)*v18 + 250);
        JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                          v34,
                                          v36,
                                          v35,
                                          (struct JsonBuilder *)lpMem);
        v38 = JsonBuilderFromBufferOrString;
        if ( JsonBuilderFromBufferOrString < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FC,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
            (const char *)(unsigned int)JsonBuilderFromBufferOrString);
          JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
          v88 = 0;
          Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
          return v38;
        }
        v40 = lpMem[0];
        v41 = lpMem[1];
        v42 = v93;
        lpMem[0] = 0LL;
        lpMem[1] = 0LL;
        v93 = 0;
        v97 = off_1803A2F60;
        *(_QWORD *)&v98 = v40;
        *((_QWORD *)&v98 + 1) = v41;
        LOBYTE(v99) = v42;
        v94 = 0LL;
        v95 = 0LL;
        v96 = 0;
        v101 = (__int64)&v97;
        Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v97, v43);
        JsonInternal::PodVectorBase::Deallocate(0LL);
        JsonInternal::PodVectorBase::Deallocate(0LL);
      }
      goto LABEL_78;
    case 6:
      goto LABEL_78;
  }
  if ( a2 == (_BYTE)v22 )
  {
    if ( *(_DWORD *)(*a3 + 32) - (unsigned int)*(_QWORD *)(*a3 + 24) == 4 )
    {
      if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32784LL) )
      {
        v91 = v46;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v44,
          (__int64)&unk_18040CD02,
          v45,
          v46,
          (__int64)&v91);
      }
      v88 = 0;
      Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 1);
      goto LABEL_41;
    }
    goto LABEL_62;
  }
  if ( a2 == 17 )
  {
    v47 = *(_QWORD **)(*a3 + 24);
    if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v47 != 8 )
      goto LABEL_62;
    v97 = off_1803A2ED0;
    *(_QWORD *)&v98 = *v47;
    v101 = (__int64)&v97;
    Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
LABEL_28:
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v97, v33);
    goto LABEL_78;
  }
  if ( !*((_BYTE *)this + 192) )
    goto LABEL_78;
  if ( a2 == 7 )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v93 = 0;
    v48 = std::_Atomic_storage<bool,1>::load((__int64)*v18 + 250);
    v51 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
            v48,
            v50,
            v49,
            (struct JsonBuilder *)lpMem);
    v52 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x231,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v51);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      v88 = 0;
      Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
      return v52;
    }
    v53 = lpMem[0];
    v54 = lpMem[1];
    v55 = v93;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v93 = 0;
    v97 = off_1803A2EA0;
    *(_QWORD *)&v98 = v53;
    *((_QWORD *)&v98 + 1) = v54;
    LOBYTE(v99) = v55;
    v94 = 0LL;
    v95 = 0LL;
    v96 = 0;
    v101 = (__int64)&v97;
    Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v97, v56);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    goto LABEL_78;
  }
  if ( a2 == 9 )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v93 = 0;
    v57 = std::_Atomic_storage<bool,1>::load((__int64)*v18 + 250);
    v60 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
            v57,
            v59,
            v58,
            (struct JsonBuilder *)lpMem);
    v61 = v60;
    if ( v60 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x241,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v60);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      v88 = 0;
      Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
      return v61;
    }
    v62 = lpMem[0];
    v63 = lpMem[1];
    v64 = v93;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v93 = 0;
    v97 = off_1803A2F30;
    *(_QWORD *)&v98 = v62;
    *((_QWORD *)&v98 + 1) = v63;
    LOBYTE(v99) = v64;
    v94 = 0LL;
    v95 = 0LL;
    v96 = 0;
    v101 = (__int64)&v97;
    Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v97, v65);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    JsonInternal::PodVectorBase::Deallocate(0LL);
    goto LABEL_78;
  }
  if ( a2 != 13 )
  {
    switch ( a2 )
    {
      case 10:
        v75 = *(__int128 **)(*a3 + 24);
        if ( *(_DWORD *)(*a3 + 32) - (_DWORD)v75 != 48 )
          goto LABEL_62;
        v97 = off_1803A2E70;
        v98 = *v75;
        v99 = v75[1];
        v100 = v75[2];
        v101 = (__int64)&v97;
        Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
        goto LABEL_28;
      case 11:
        Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(this, a3);
        goto LABEL_78;
      case 14:
        lpMem[0] = 0LL;
        lpMem[1] = 0LL;
        v93 = 0;
        v77 = std::_Atomic_storage<bool,1>::load((__int64)*v18 + 250);
        v80 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                v77,
                v79,
                v78,
                (struct JsonBuilder *)lpMem);
        v14 = v80;
        if ( v80 >= 0 )
        {
          v81 = lpMem[0];
          v82 = lpMem[1];
          v83 = v93;
          lpMem[0] = 0LL;
          lpMem[1] = 0LL;
          v93 = 0;
          v97 = off_1803A2E40;
          *(_QWORD *)&v98 = v81;
          *((_QWORD *)&v98 + 1) = v82;
          LOBYTE(v99) = v83;
          v94 = 0LL;
          v95 = 0LL;
          v96 = 0;
          v101 = (__int64)&v97;
          Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v97, v84);
          JsonInternal::PodVectorBase::Deallocate(0LL);
          JsonInternal::PodVectorBase::Deallocate(0LL);
          goto LABEL_78;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x272,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v80);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        v88 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
        break;
      case 8:
        if ( (unsigned int)(*(_DWORD *)(*a3 + 32) - *(_DWORD *)(*a3 + 24)) >= 0x18 )
        {
          *(_OWORD *)lpMem = *(_OWORD *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
          v76 = Microsoft::Diagnostics::IAgentIoReceiver::ProcessEscalationDataMessage(
                  (__int64)this,
                  (__int64)lpMem,
                  a3);
          if ( v76 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x27C,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)v76);
          goto LABEL_78;
        }
        v14 = -2147024883;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)0x8007000DLL);
        v88 = 0;
        Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
        break;
      default:
        goto LABEL_78;
    }
    return v14;
  }
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v93 = 0;
  v66 = std::_Atomic_storage<bool,1>::load((__int64)*v18 + 250);
  v69 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
          v66,
          v68,
          v67,
          (struct JsonBuilder *)lpMem);
  v70 = v69;
  if ( v69 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x255,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v69);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v88 = 0;
    Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
    return v70;
  }
  v71 = lpMem[0];
  v72 = lpMem[1];
  v73 = v93;
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v93 = 0;
  v97 = off_1803A2F00;
  *(_QWORD *)&v98 = v71;
  *((_QWORD *)&v98 + 1) = v72;
  LOBYTE(v99) = v73;
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0;
  v101 = (__int64)&v97;
  Microsoft::Diagnostics::TpSerialWork::Submit(this + 67, (__int64)&v97);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v97, v74);
  JsonInternal::PodVectorBase::Deallocate(0LL);
  JsonInternal::PodVectorBase::Deallocate(0LL);
LABEL_78:
  v88 = 0;
  v85 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(*v18);
  v14 = v85;
  if ( v85 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v85);
    if ( v88 )
    {
      v88 = 0;
      Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
    }
    return v14;
  }
LABEL_41:
  if ( v88 )
  {
    v88 = 0;
    Microsoft::Diagnostics::Agent::OnMessageReceived_::_2_::_lambda_1_::operator()((__int64)&v87);
  }
  return 0LL;
}
