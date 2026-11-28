/*
 * XREFs of ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4AB4
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B55B0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x18024019C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802E6620 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000746C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800B67CC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800B6D14 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF618 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0510 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x1800D18D8 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800DEE4C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18012710C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18014ACF0 (-GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVISc.c)
 *     ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18014B0F4 (-_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18014F230 (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1801525A0 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x180152E8C (-OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??4?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018E784 (--4-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x180279628 (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV-$shared_ptr@VScenarioInst@Diagnos.c)
 *     ?IsAzureProfilerReportingReady@EscalationEngine@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180279C38 (-IsAzureProfilerReportingReady@EscalationEngine@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::Execute(
        Microsoft::Diagnostics::EscalationEngine *a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        _QWORD *a3,
        unsigned __int8 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v19; // rdx
  std::_Ref_count_base *v20; // rcx
  std::_Ref_count_base *v21; // rcx
  _QWORD *ScenarioDef; // rax
  __int64 v24; // rcx
  char v25; // bl
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::TelemetryAssert *v29; // rcx
  __int64 v30; // rdx
  std::_Ref_count_base *v31; // rcx
  std::_Ref_count_base *v32; // rcx
  __int64 v33; // r8
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // rdx
  std::_Ref_count_base *v37; // rcx
  std::_Ref_count_base *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  std::_Ref_count_base *v43; // rcx
  std::_Ref_count_base *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // eax
  unsigned int v48; // edi
  __int64 v49; // rdx
  std::_Ref_count_base *v50; // rcx
  std::_Ref_count_base *v51; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // rdi
  __int64 v53; // r8
  __int64 v54; // rdx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  __int64 v56; // rax
  __int64 v57; // rdx
  const char *v58; // rax
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // rdx
  std::_Ref_count_base *v62; // rcx
  std::_Ref_count_base *v63; // rcx
  ULONGLONG TickCount64; // rdi
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 ScenarioLastEscalationTimeByType; // rax
  unsigned __int64 v68; // rdi
  int v69; // eax
  __int64 v70; // rdx
  std::_Ref_count_base *v71; // rcx
  std::_Ref_count_base *v72; // rcx
  int v73; // eax
  unsigned int v74; // ebx
  __int64 v75; // rdx
  std::_Ref_count_base *v76; // rcx
  std::_Ref_count_base *v77; // rcx
  __int64 v78; // rdx
  std::_Ref_count_base *v79; // rcx
  std::_Ref_count_base *v80; // rcx
  char CanScenarioEscalateByType; // [rsp+30h] [rbp-588h] BYREF
  bool v82[15]; // [rsp+31h] [rbp-587h] BYREF
  std::_Ref_count_base *v83[2]; // [rsp+40h] [rbp-578h] BYREF
  __m128i v84; // [rsp+60h] [rbp-558h] BYREF
  __int64 v85; // [rsp+70h] [rbp-548h] BYREF
  int v86[2]; // [rsp+78h] [rbp-540h] BYREF
  Microsoft::Diagnostics::EscalationEngine *v87[2]; // [rsp+80h] [rbp-538h] BYREF
  _QWORD v88[6]; // [rsp+90h] [rbp-528h] BYREF
  _BYTE v89[8]; // [rsp+C0h] [rbp-4F8h] BYREF
  std::_Ref_count_base *v90; // [rsp+C8h] [rbp-4F0h]
  int v91[282]; // [rsp+D0h] [rbp-4E8h] BYREF
  _OWORD v92[3]; // [rsp+538h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]
  int v94; // [rsp+5D8h] [rbp+20h] BYREF

  LOBYTE(v94) = a4;
  v87[0] = a1;
  v88[3] = a3;
  v10 = a6;
  v88[4] = a6;
  v11 = a7;
  v88[5] = a7;
  LODWORD(v85) = 0;
  *(_QWORD *)v86 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  if ( a4 >= 2u )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v87[0] = (Microsoft::Diagnostics::EscalationEngine *)"Execute";
      *(_QWORD *)v86 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v12,
        (__int64)&unk_1803F54A0,
        v13,
        v14,
        (const wchar_t **)v86,
        (const wchar_t **)v87);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v15,
                          v16,
                          v17);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v20 = (std::_Ref_count_base *)a3[1];
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v19);
    v21 = *(std::_Ref_count_base **)(v11 + 8);
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    return 2147942487LL;
  }
  if ( *a3 )
  {
    ScenarioDef = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(*a3, v83);
    v24 = 1LL;
    if ( *ScenarioDef )
    {
      v25 = 0;
      goto LABEL_16;
    }
  }
  else
  {
    v24 = (unsigned int)v85;
  }
  v25 = 1;
LABEL_16:
  if ( (v24 & 1) != 0 )
  {
    v24 = (__int64)v83[1];
    if ( v83[1] )
      std::_Ref_count_base::_Decref(v83[1]);
  }
  if ( v25 )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v87[0] = (Microsoft::Diagnostics::EscalationEngine *)"Execute";
      *(_QWORD *)v86 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v24,
        (__int64)&unk_1803F54A0,
        v13,
        v14,
        (const wchar_t **)v86,
        (const wchar_t **)v87);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v29 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v26,
              v27,
              v28);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v29);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v31 = (std::_Ref_count_base *)a3[1];
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v30);
    v32 = *(std::_Ref_count_base **)(v11 + 8);
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
    return 2147942487LL;
  }
  else
  {
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD *))(*(_QWORD *)a2 + 264LL))(
      a2,
      v88);
    v34 = -3;
    if ( a4 == 1 )
    {
      v35 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, std::_Ref_count_base **))(*(_QWORD *)a2 + 272LL))(
              a2,
              v83);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::operator=(v88, v35);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v83);
      v34 = -4;
    }
    if ( v88[0] == v88[1] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v88);
      v37 = (std::_Ref_count_base *)a3[1];
      if ( v37 )
        std::_Ref_count_base::_Decref(v37);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v36);
      v38 = *(std::_Ref_count_base **)(v11 + 8);
      if ( v38 )
        std::_Ref_count_base::_Decref(v38);
      return 0LL;
    }
    else
    {
      LOBYTE(v33) = v34;
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, bool *, __int64))(*(_QWORD *)a2 + 232LL))(
                       a2,
                       v82,
                       v33) != 1
        || Microsoft::Diagnostics::EscalationEngine::IsAzureProfilerReportingReady(v87[0]) )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v83,
          a3);
        v47 = Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(v46, *(_QWORD *)v86, v45, a5);
        v48 = v47;
        if ( v47 >= 0 )
        {
          ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          v84.m128i_i64[0] = (__int64)ScenarioCounterStorage;
          LOBYTE(v53) = v34;
          CanScenarioEscalateByType = Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(
                                        ScenarioCounterStorage,
                                        a2,
                                        v53);
          v82[0] = Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
                     ScenarioCounterStorage,
                     a2);
          if ( !v82[0]
            && (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 352LL))(a2) )
          {
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            v85 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 352LL))(a2);
            v56 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
            LOBYTE(v57) = 1;
            Microsoft::Diagnostics::TraceManager::OnNoRemainingEscalations(TraceManager, v57, v56, &v85);
          }
          if ( CanScenarioEscalateByType )
          {
            TickCount64 = GetTickCount64();
            LOBYTE(v65) = v34;
            LODWORD(v85) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 216LL))(
                             a2,
                             v65);
            v83[0] = (std::_Ref_count_base *)(unsigned int)v85;
            LOBYTE(v66) = v34;
            ScenarioLastEscalationTimeByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioLastEscalationTimeByType(
                                                 v84.m128i_i64[0],
                                                 a2,
                                                 v66);
            v68 = TickCount64 - ScenarioLastEscalationTimeByType;
            if ( v68 < (unsigned int)v85 && ScenarioLastEscalationTimeByType )
            {
              v84.m128i_i64[0] = (__int64)L"ScenarioReescalatedTooFast_0";
              v84.m128i_i64[1] = 28LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v91,
                (__int64)&v84,
                0x1000000LL,
                0x800000000000LL,
                0,
                0);
              v84.m128i_i64[0] = (__int64)L"ScenarioId";
              v84.m128i_i64[1] = 10LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v91, (int)v92);
              v84.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
              v84.m128i_i64[1] = 18LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v91, (int)v92);
              v84.m128i_i64[0] = v68;
              v87[0] = (Microsoft::Diagnostics::EscalationEngine *)L"TimeElapsed";
              v87[1] = (Microsoft::Diagnostics::EscalationEngine *)11;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                (int)v91,
                (__int64)v92,
                (__m128i *)v87,
                &v84);
              v84.m128i_i64[0] = (__int64)L"MinTimeBetweenEscalationsMs";
              v84.m128i_i64[1] = 27LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                (int)v91,
                (__int64)v92,
                &v84,
                v83);
              *(_OWORD *)v83 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v85,
                (unsigned __int64)v83);
              v69 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v91);
              if ( v69 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xD9,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                  (const char *)(unsigned int)v69);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xDC,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)0x87C5100ELL);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v91);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v88);
              v71 = (std::_Ref_count_base *)a3[1];
              if ( v71 )
                std::_Ref_count_base::_Decref(v71);
              std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v70);
              v72 = *(std::_Ref_count_base **)(v11 + 8);
              if ( v72 )
                std::_Ref_count_base::_Decref(v72);
              return 2277838862LL;
            }
            else
            {
              std::make_shared<Microsoft::Diagnostics::EscalationWorkItem,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>,std::function<void (long)>,Microsoft::Diagnostics::ActionExecutionType &,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItemOverrides> &>(
                (unsigned int)v89,
                (_DWORD)a3,
                (unsigned int)v88,
                v10,
                (__int64)&v94,
                v11);
              v73 = Microsoft::Diagnostics::EscalationEngine::SubmitEscalationWorkItem(v87[0], v89);
              v74 = v73;
              if ( v73 >= 0 )
              {
                if ( v90 )
                  std::_Ref_count_base::_Decref(v90);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v88);
                v79 = (std::_Ref_count_base *)a3[1];
                if ( v79 )
                  std::_Ref_count_base::_Decref(v79);
                std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v78);
                v80 = *(std::_Ref_count_base **)(v11 + 8);
                if ( v80 )
                  std::_Ref_count_base::_Decref(v80);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE5,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                  (const char *)(unsigned int)v73);
                if ( v90 )
                  std::_Ref_count_base::_Decref(v90);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v88);
                v76 = (std::_Ref_count_base *)a3[1];
                if ( v76 )
                  std::_Ref_count_base::_Decref(v76);
                std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v75);
                v77 = *(std::_Ref_count_base **)(v11 + 8);
                if ( v77 )
                  std::_Ref_count_base::_Decref(v77);
                return v74;
              }
            }
          }
          else
          {
            LOBYTE(v54) = v34;
            LODWORD(v85) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 192LL))(
                             a2,
                             v54);
            v83[0] = (std::_Ref_count_base *)L"ScenarioReachedMaxEscalations_0";
            v83[1] = (std::_Ref_count_base *)31;
            Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v91,
              (__int64)v83,
              0x1000000LL,
              0x800000000000LL,
              0,
              0);
            v83[0] = (std::_Ref_count_base *)L"ScenarioId";
            v83[1] = (std::_Ref_count_base *)10;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v91, (int)v92);
            v83[0] = (std::_Ref_count_base *)L"ScenarioInstanceId";
            v83[1] = (std::_Ref_count_base *)18;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v91, (int)v92);
            v58 = Microsoft::Diagnostics::ActionExecutionType::_to_string((Microsoft::Diagnostics::ActionExecutionType *)&v94);
            v83[0] = (std::_Ref_count_base *)L"EscalationType";
            v83[1] = (std::_Ref_count_base *)14;
            v84.m128i_i64[0] = (__int64)v58;
            v59 = -1LL;
            do
              ++v59;
            while ( v58[v59] );
            v84.m128i_i64[1] = v59;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((int)v91, (int)v92);
            v83[0] = (std::_Ref_count_base *)L"MaxEscalationsForType";
            v83[1] = (std::_Ref_count_base *)21;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
              (__int64)v91,
              v92,
              (__m128i *)v83,
              (char *)&v85);
            v83[0] = (std::_Ref_count_base *)L"CanEscalateForAnyType";
            v83[1] = (std::_Ref_count_base *)21;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((unsigned int)v91);
            *(_OWORD *)v83 = 0LL;
            Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v85,
              (unsigned __int64)v83);
            v60 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v91);
            if ( v60 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xBF,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)(unsigned int)v60);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v91);
            std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v88);
            v62 = (std::_Ref_count_base *)a3[1];
            if ( v62 )
              std::_Ref_count_base::_Decref(v62);
            std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v61);
            v63 = *(std::_Ref_count_base **)(v11 + 8);
            if ( v63 )
              std::_Ref_count_base::_Decref(v63);
            return 2277838865LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
            (const char *)(unsigned int)v47);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v88);
          v50 = (std::_Ref_count_base *)a3[1];
          if ( v50 )
            std::_Ref_count_base::_Decref(v50);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v49);
          v51 = *(std::_Ref_count_base **)(v11 + 8);
          if ( v51 )
            std::_Ref_count_base::_Decref(v51);
          return v48;
        }
      }
      else
      {
        if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x400000004LL) )
        {
          CanScenarioEscalateByType = v34;
          v87[0] = *(Microsoft::Diagnostics::EscalationEngine **)v86;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
            v39,
            (__int64)&unk_180402E5D,
            v40,
            v41,
            v87,
            (__int64)&CanScenarioEscalateByType);
        }
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v88);
        v43 = (std::_Ref_count_base *)a3[1];
        if ( v43 )
          std::_Ref_count_base::_Decref(v43);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v10, v42);
        v44 = *(std::_Ref_count_base **)(v11 + 8);
        if ( v44 )
          std::_Ref_count_base::_Decref(v44);
        return 2277844483LL;
      }
    }
  }
}
