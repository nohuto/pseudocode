/*
 * XREFs of ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18001D030
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@_W@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@_W@@5@Z @ 0x180009530 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlg.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x18001D6F0 (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D7E0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800B67CC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801758F4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180189B00 (--1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18018DD7C (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180223DC4 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x180284E40 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_3_::operator() @ 0x180284EC8 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_3_--operator().c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4_::operator() @ 0x180284F28 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_4_--operator().c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180288524 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180289550 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r15
  char v5; // r14
  int v6; // eax
  int v7; // edi
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v20; // r8
  int v21; // eax
  int v23; // [rsp+20h] [rbp-648h]
  _BYTE v24[16]; // [rsp+50h] [rbp-618h] BYREF
  int v25[4]; // [rsp+60h] [rbp-608h] BYREF
  bool v26; // [rsp+70h] [rbp-5F8h] BYREF
  _BYTE v27[3]; // [rsp+71h] [rbp-5F7h] BYREF
  int v28; // [rsp+74h] [rbp-5F4h] BYREF
  const WCHAR *v29; // [rsp+78h] [rbp-5F0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-5E8h] BYREF
  Microsoft::Diagnostics::EscalationWorkItem *v31; // [rsp+88h] [rbp-5E0h] BYREF
  char v32; // [rsp+90h] [rbp-5D8h]
  _QWORD v33[3]; // [rsp+98h] [rbp-5D0h] BYREF
  char v34; // [rsp+B0h] [rbp-5B8h]
  _QWORD v35[4]; // [rsp+B8h] [rbp-5B0h] BYREF
  char v36; // [rsp+D8h] [rbp-590h]
  Microsoft::Diagnostics::EscalationWorkItem *v37; // [rsp+E0h] [rbp-588h]
  char v38; // [rsp+E8h] [rbp-580h]
  int v39; // [rsp+F0h] [rbp-578h] BYREF
  __int128 v40; // [rsp+F8h] [rbp-570h] BYREF
  __int64 v41; // [rsp+108h] [rbp-560h]
  __int64 v42; // [rsp+110h] [rbp-558h]
  __int64 v43; // [rsp+118h] [rbp-550h]
  __int128 v44; // [rsp+120h] [rbp-548h]
  char v45; // [rsp+130h] [rbp-538h]
  __int64 v46; // [rsp+138h] [rbp-530h]
  __int64 v47; // [rsp+140h] [rbp-528h]
  char v48; // [rsp+148h] [rbp-520h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+150h] [rbp-518h]
  __int64 v50; // [rsp+158h] [rbp-510h]
  __int128 v51; // [rsp+160h] [rbp-508h]
  __int128 v52; // [rsp+170h] [rbp-4F8h] BYREF
  int v53; // [rsp+180h] [rbp-4E8h]
  int v54; // [rsp+184h] [rbp-4E4h]
  int v55[282]; // [rsp+190h] [rbp-4D8h] BYREF
  int v56[14]; // [rsp+5F8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  v2 = *((_QWORD *)this + 63);
  if ( !v2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18001D6E8LL);
  }
  v3 = v2 + 12;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  v5 = 0;
  v24[0] = 0;
  v39 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 7LL;
  LOWORD(v40) = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0;
  v50 = 0LL;
  v51 = 0LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v33[0] = this;
  v33[1] = v24;
  v33[2] = &v39;
  v34 = 1;
  v37 = this;
  v38 = 1;
  v31 = this;
  v32 = 1;
  v35[0] = v24;
  v35[1] = &v39;
  v35[2] = v4;
  v35[3] = v3;
  v36 = 1;
  v6 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(
         this,
         (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v39);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v24[0] = 1;
    goto LABEL_17;
  }
  v8 = v6 + 2017128446;
  if ( v8 > 0x11 || (v9 = 133123, !_bittest(&v9, v8)) )
  {
    if ( v7 == -2017128447 )
      goto LABEL_14;
    if ( v7 != -2017128416 )
    {
      v5 = 1;
      goto LABEL_17;
    }
  }
  if ( v7 == -2017128447 )
  {
LABEL_14:
    *(_QWORD *)v25 = L"ToggleTraceStarted_0";
    *(_QWORD *)&v25[2] = 20LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v55,
      (unsigned int)v25,
      0x1000000,
      0,
      0,
      0);
    *(_QWORD *)v25 = L"ScenarioId";
    *(_QWORD *)&v25[2] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v55, (int)v56);
    *(_QWORD *)v25 = L"ScenarioInstanceId";
    *(_QWORD *)&v25[2] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v55, (int)v56);
    *(_OWORD *)v25 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v28, v25);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v55);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v11,
        v23);
    goto LABEL_16;
  }
  if ( v7 != -2017128435 )
    goto LABEL_17;
  *(_QWORD *)v25 = L"TraceNotRunning_0";
  *(_QWORD *)&v25[2] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (unsigned int)v55,
    (unsigned int)v25,
    0x1000000,
    0,
    0,
    0);
  *(_QWORD *)v25 = L"ScenarioId";
  *(_QWORD *)&v25[2] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v55, (int)v56);
  *(_QWORD *)v25 = L"ScenarioInstanceId";
  *(_QWORD *)&v25[2] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v55, (int)v56);
  *(_OWORD *)v25 = 0LL;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v28, v25);
  v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v55);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v10,
      v23);
LABEL_16:
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v55);
LABEL_17:
  if ( (((_WORD)qword_180473112 - 2) & 0xFFFD) == 0 )
  {
    if ( v7 >= 0 )
    {
      v7 = Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(this);
      if ( v7 >= 0 )
        goto LABEL_23;
      std::wstring::assign(&v40);
      v5 = 1;
    }
    v52 = *(_OWORD *)(*((_QWORD *)this + 63) + 12LL);
    v53 = v7;
    v54 = 0;
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    *(_QWORD *)v25 = 24LL;
    *(_QWORD *)&v25[2] = &v52;
    LOBYTE(v13) = 8;
    v14 = Microsoft::Diagnostics::Agent::SendAgentMessage(Agent, v13, v25);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x96,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v14,
        v23);
  }
LABEL_23:
  if ( (unsigned int)dword_1804643B0 > 4
    && (qword_1804643C0 & 0x400000004LL) != 0
    && (qword_1804643C8 & 0x400000004LL) == qword_1804643C8 )
  {
    v26 = (((_WORD)qword_180473112 - 2) & 0xFFFD) == 0;
    v29 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v40);
    v27[0] = v45;
    v28 = v7;
    v30 = v3;
    *(_QWORD *)v25 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>>(
      v15,
      (__int64)&unk_180404B05,
      v16,
      v17,
      (__int64 *)v25,
      &v30,
      (__int64)&v28,
      (__int64)v27,
      &v29,
      (__int64)&v26);
  }
  ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  TickCount64 = GetTickCount64();
  LOBYTE(v20) = *((_BYTE *)this + 481);
  Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioLastEscalationTimeByType(
    ScenarioCounterStorage,
    *((_QWORD *)this + 1),
    v20,
    TickCount64);
  Microsoft::Diagnostics::WorkItem::MarkComplete(this, v7);
  if ( v5 )
  {
    v21 = Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
            this,
            v7,
            (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v39);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v21,
        v23);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v7,
      v23);
  v36 = 0;
  Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_4_::operator()(v35);
  v32 = 0;
  Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_3_::operator()(&v31);
  Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*((Microsoft::Diagnostics::ScenarioInst **)this + 63));
  v34 = 0;
  Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator()(v33);
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::~DetailedResults((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v39);
  return (unsigned int)v7;
}
