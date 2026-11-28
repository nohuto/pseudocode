/*
 * XREFs of ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800091A4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x18003D58C (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18004799C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800E97EC (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800F8D54 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180131E58 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180163540 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18016A5B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReason@23@@Z @ 0x18016B72C (-ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReas.c)
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1801B63F0 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@1@QEAV21@$$QEAV21@@Z @ 0x1802B54F4 (--$_Emplace_reallocate@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_po.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1802B5750 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_1802B5750.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1802B5954 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4,
        const struct Microsoft::Diagnostics::IScenarioDef **a5)
{
  _QWORD *v7; // rsi
  const struct Microsoft::Diagnostics::IScenarioDef *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rax
  char v14; // di
  Microsoft::Diagnostics::ScenarioStateModelDef **v15; // rax
  Microsoft::Diagnostics::ScenarioStateModelDef *v16; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v17; // rax
  bool v18; // bl
  int v19; // ebx
  const wchar_t *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  void (__fastcall *v24)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  char v25; // bl
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  void (__fastcall *v27)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  char v28; // bl
  void (__fastcall *v29)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  std::_Ref_count_base **v33; // rdx
  std::_Ref_count_base *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rbx
  __int64 v39; // r15
  __int64 *v40; // rax
  __int64 v41; // r15
  std::_Ref_count_base *v42; // rbx
  int v43; // ecx
  int v44; // r8d
  int v45; // r9d
  struct Microsoft::Diagnostics::UsageAnalyzer *v46; // rax
  int v48; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v49[12]; // [rsp+44h] [rbp-BCh] BYREF
  std::_Ref_count_base *v50[2]; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v51[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+70h] [rbp-90h]
  const wchar_t *v53; // [rsp+78h] [rbp-88h] BYREF
  int v54[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v55[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v56; // [rsp+98h] [rbp-68h]
  _BYTE v57[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  std::_Ref_count_base *v59; // [rsp+B8h] [rbp-48h]
  _BYTE v60[16]; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v61[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v62; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v7 = a2;
  v56 = a2;
  v55[0] = a2;
  v52 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v61, a1 + 80);
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)*a5 + 304LL))(
                   *a5,
                   v49) == 1 )
  {
    v9 = *a5;
    v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
    v11 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
            a1 + 176,
            v57,
            v10);
    v12 = (__int64)(*(_QWORD *)(*(_QWORD *)v11 + 56LL) - *(_QWORD *)(*(_QWORD *)v11 + 48LL)) >> 4;
    if ( v12 >= (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v9 + 312LL))(v9) )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v61);
      return v7;
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v61);
  v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, std::_Ref_count_base **))(*(_QWORD *)*a5 + 240LL))(
                    *a5,
                    v51);
  v14 = 2;
  v52 = 2;
  v18 = 0;
  if ( *v13 )
  {
    v15 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, std::_Ref_count_base **))(*(_QWORD *)*a5 + 240LL))(
                                                              *a5,
                                                              v61);
    v14 = 6;
    v52 = 6;
    v16 = *v15;
    v17 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 120LL))(*a3);
    if ( Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(v16, v17) )
      v18 = 1;
  }
  if ( (v14 & 4) != 0 )
  {
    v14 &= ~4u;
    if ( v61[1] )
      std::_Ref_count_base::_Decref(v61[1]);
  }
  if ( (v14 & 2) != 0 && v51[1] )
    std::_Ref_count_base::_Decref(v51[1]);
  if ( !v18 )
  {
LABEL_58:
    *v7 = 0LL;
    v7[1] = 0LL;
    return v7;
  }
  v62 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62) = 0;
  *(GUID *)v61 = GUID_NULL;
  v50[0] = (std::_Ref_count_base *)L"_instanceid";
  v50[1] = (std::_Ref_count_base *)11;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString(*a3, v50, &v62) )
  {
    *(_OWORD *)v50 = *(_OWORD *)std::wstring::operator std::wstring_view(&v62, v57);
    v19 = Microsoft::Diagnostics::Utils::String::GUIDFromString(v50, v61, 0LL);
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 2LL) )
    {
      v48 = v19;
      v20 = (const wchar_t *)&v62;
      if ( si128.m128i_i64[1] > 7uLL )
        v20 = (const wchar_t *)v62;
      v53 = v20;
      *(_QWORD *)v54 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v21,
        (__int64)&unk_18041541B,
        v22,
        v23,
        (__int64 *)v54,
        &v53,
        (__int64)&v48);
    }
    if ( v19 < 0 )
    {
      *(GUID *)v61 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x121,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v19);
    }
  }
  std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,_GUID &>(
    v51,
    a5,
    v61);
  if ( *(_BYTE *)(a1 + 320) )
  {
    v24 = *(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))(a1 + 192);
    if ( v24 )
      v24(0LL, a5, v51);
  }
  v25 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v51[0], a3);
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(UsageAnalyzer, *a5, v25, 1);
  if ( !v25 )
    goto LABEL_55;
  if ( *(_BYTE *)(a1 + 320) )
  {
    v27 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))(a1 + 192);
    if ( v27 )
      v27(1LL, a5, v51);
  }
  while ( 1 )
  {
    *(_OWORD *)v50 = 0LL;
    v28 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(v51[0], v50);
    if ( v50[1] )
      std::_Ref_count_base::_Decref(v50[1]);
    if ( !v28 )
      break;
    if ( *(_BYTE *)(a1 + 320) )
    {
      v29 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))(a1 + 192);
      if ( v29 )
        v29(2LL, a5, v51);
    }
  }
  if ( *a4 )
  {
    v48 = 1;
    ___make_shared_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__W4EventOptions_2__std__YA_AV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___0___QEAW4EventOptions_wil___Z(
      v50,
      &v48);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v55,
      v50);
    Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v31, v30);
    v32 = *a4;
    v33 = *(std::_Ref_count_base ***)(*a4 + 8);
    if ( v33 == *(std::_Ref_count_base ***)(*a4 + 16) )
    {
      ____Emplace_reallocate_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std_____vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__AEAAPEAV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___1_QEAV21___QEAV21__Z(
        v32,
        v33,
        v50);
      v34 = v50[1];
    }
    else
    {
      *v33 = v50[0];
      v33[1] = v50[1];
      v34 = 0LL;
      *(_QWORD *)(v32 + 8) += 16LL;
    }
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(a1, a5, v51) )
  {
LABEL_55:
    if ( v51[1] )
      std::_Ref_count_base::_Decref(v51[1]);
    std::wstring::_Tidy_deallocate(&v62);
    goto LABEL_58;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v57, a1 + 80);
  v35 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 72LL))(*a5);
  v36 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
          a1 + 176,
          v60,
          v35);
  v37 = *(_QWORD *)v36;
  v38 = *(_QWORD *)(*(_QWORD *)v36 + 56LL);
  v39 = *(_QWORD *)(*(_QWORD *)v36 + 48LL);
  if ( v38 != v39 )
  {
    do
    {
      if ( (v38 - v39) >> 4 < (unsigned __int64)(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 312LL))(*a5) )
        break;
      v40 = *(__int64 **)(v37 + 48);
      v41 = *v40;
      v58 = *v40;
      v42 = (std::_Ref_count_base *)v40[1];
      v59 = v42;
      *v40 = 0LL;
      v40[1] = 0LL;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v37 + 48, v50, *(_QWORD *)(v37 + 48));
      if ( (unsigned int)dword_1804793B8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 2LL) )
      {
        v48 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v41 + 56) + 176LL))(*(_QWORD *)(v41 + 56));
        LODWORD(v53) = 1;
        *(_QWORD *)v54 = v41 + 12;
        v55[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v41 + 56) + 72LL))(*(_QWORD *)(v41 + 56));
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v43,
          (unsigned int)&unk_1804153BA,
          v44,
          v45,
          (__int64)v55,
          (__int64)v54,
          (__int64)&v53,
          (__int64)&v48);
      }
      v46 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioAgedOut(v46, *a5, 1LL);
      if ( v42 )
        std::_Ref_count_base::_Decref(v42);
      v38 = *(_QWORD *)(v37 + 56);
      v39 = *(_QWORD *)(v37 + 48);
    }
    while ( v38 != v39 );
    v7 = v56;
  }
  *v7 = v51[0];
  v7[1] = v51[1];
  *(_OWORD *)v51 = 0LL;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v57);
  if ( v51[1] )
    std::_Ref_count_base::_Decref(v51[1]);
  std::wstring::_Tidy_deallocate(&v62);
  return v7;
}
