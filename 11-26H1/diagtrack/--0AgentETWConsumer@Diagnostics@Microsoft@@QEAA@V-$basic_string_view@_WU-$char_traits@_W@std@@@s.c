/*
 * XREFs of ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802F4E88
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18001A784 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18003EAC4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5DD4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104BCC (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180112C08 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18013C478 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x180172E8C (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x18019F1EC (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EFB44 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18025E358 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1802AD340 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vector@V-$shared_pt.c)
 *     ??$?4U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802E7C84 (--$-4U-$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VEventRa.c)
 *     ??$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA?AV?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x1802E7FF4 (--$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA-AV-$.c)
 *     ??0EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E8768 (--0EtwSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802E8944 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F44D4 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802F4E58 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F56E0 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Copy@?$_Func_impl_no_alloc@P6AXJ@ZXJ@std@@EEBAPEAV?$_Func_base@XJ@2@PEAX@Z @ 0x1802F7B80 (-_Copy@-$_Func_impl_no_alloc@P6AXJ@ZXJ@std@@EEBAPEAV-$_Func_base@XJ@2@PEAX@Z.c)
 *     ??0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1802FB598 (--0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z.c)
 *     ??0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V?$function@$$A6AXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x18035D8C0 (--0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V-$function@$$A6AXAEBU_GUID@@V-$bas.c)
 */

// Hidden C++ exception states: #wind=25
char *__fastcall Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(char *pv, _QWORD *a2)
{
  char *v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 *v9; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *appended; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  char *v25; // [rsp+80h] [rbp-80h]
  void **v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall *v27)(__int64, __int64, __int64, const char *); // [rsp+98h] [rbp-68h]
  void ***v28; // [rsp+C8h] [rbp-38h]
  WCHAR v29[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 Src[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v31[56]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v32; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v25 = pv;
  v3 = pv + 8;
  *(_QWORD *)pv = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *((_QWORD *)pv + 1) = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  std::wstring::wstring((__int64)(pv + 16), a2);
  LODWORD(v21[0]) = 0;
  *(_QWORD *)&v23 = L"SchemaSigGen";
  *((_QWORD *)&v23 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"SchemaSigGen");
  v24 = *(_OWORD *)&off_1803AD240;
  v22 = *(_OWORD *)&off_1803AD230;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)(pv + 48),
    (int *)v21,
    &v22,
    &v24,
    &v23,
    1,
    1);
  *((GUID *)pv + 17) = Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionGuid;
  Microsoft::Diagnostics::EtwSession::EtwSession((Microsoft::Diagnostics::EtwSession *)(pv + 288));
  *((_QWORD *)pv + 49) = -1LL;
  *((_QWORD *)pv + 50) = 0LL;
  *((_QWORD *)pv + 51) = 0LL;
  v26 = &std::_Func_impl_no_alloc<void (*)(_GUID const &,std::wstring_view),void,_GUID const &,std::wstring_view>::`vftable';
  v27 = Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler;
  v28 = &v26;
  Microsoft::Diagnostics::TdhFacade::TdhFacade(pv + 416, v4, &v26);
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)(pv + 608));
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)pv + 139);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(pv + 1128), 256);
  std::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>>::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>>>((_QWORD *)pv + 151);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)(pv + 1224));
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>((_QWORD *)pv + 155, v5);
  *((_QWORD *)pv + 157) = 0LL;
  *((_QWORD *)pv + 158) = 0LL;
  *((_QWORD *)pv + 159) = 0LL;
  *((_QWORD *)pv + 160) = 0LL;
  std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>((__int64)(pv + 1288));
  *((_QWORD *)pv + 169) = 7200000LL;
  *((_QWORD *)pv + 170) = 0LL;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor((Microsoft::Diagnostics::ThrottleMonitor *)(pv + 1368));
  *((_QWORD *)pv + 184) = 0LL;
  *((_QWORD *)pv + 185) = 0LL;
  v22 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_defaultTimerName;
  Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator((__int64)(pv + 1488), &v22);
  pv[3840] = 0;
  Microsoft::Diagnostics::CoreBlockedBySamplingCache::CoreBlockedBySamplingCache(
    (Microsoft::Diagnostics::CoreBlockedBySamplingCache *)(pv + 3848),
    v6);
  v26 = &std::_Func_impl_no_alloc<void (*)(long),void,long>::`vftable';
  v27 = (__int64 (__fastcall *)(__int64, __int64, __int64, const char *))Microsoft::Diagnostics::AgentETWConsumer::FailFastDiagtrackListenerError;
  v28 = &v26;
  v32 = 0LL;
  v32 = std::_Func_impl_no_alloc<void (*)(long),void,long>::_Copy(&v26, v31);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)v31,
    (__int64)(pv + 328));
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v31, v7);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v26, v8);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)(pv + 400));
  *((_QWORD *)pv + 171) = v3;
  v9 = std::make_unique<Microsoft::Diagnostics::EventRateMonitor,Microsoft::Diagnostics::ThrottleMonitor &,0>(
         v21,
         (struct Microsoft::Diagnostics::ThrottleMonitor *)(pv + 1368));
  std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::operator=<std::default_delete<Microsoft::Diagnostics::EventRateMonitor>,0>(
    (__int64 *)pv + 184,
    v9);
  std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>(v21);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::AgentETWConsumer,{private: void Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(void),0}>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x24,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v11);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 185,
    ThreadpoolTimer);
  Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer((Microsoft::Diagnostics::AgentETWConsumer *)pv);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v22 = *(_OWORD *)&off_1803AD220;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v22, v12, v13);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v15, v16);
  v22 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_analyticsEventListFile;
  Microsoft::Diagnostics::WideStringStream::AppendString(v17, &v22, v18, v19);
  std::wstring::wstring((__int64)v29, (__int64)Src);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v29, 1, 0LL);
  v22 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, &v24);
  Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(&v22, (_QWORD *)pv + 139);
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return pv;
}
