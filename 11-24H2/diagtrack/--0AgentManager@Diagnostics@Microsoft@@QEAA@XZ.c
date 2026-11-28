/*
 * XREFs of ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180231AD4
 * Callers:
 *     ??$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA014 (--$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentManager.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800842AC (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180084C3C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_180084C3C.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B3180 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18014CC64 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802149B0 (--1-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214FA0 (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180215410 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ??0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222A80 (--0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180231DAC (--0AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAA@XZ @ 0x180231E18 (--0TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=19
Microsoft::Diagnostics::AgentManager *__fastcall Microsoft::Diagnostics::AgentManager::AgentManager(
        Microsoft::Diagnostics::AgentManager *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  unsigned __int16 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  HANDLE Thread; // rax
  const char *v13; // r9
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::AgentManager *v17; // [rsp+58h] [rbp-B0h]
  _QWORD v18[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v19[224]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v17 = this;
  Microsoft::Diagnostics::IAgentIoReceiver::IAgentIoReceiver(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AgentManager::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 72) = 0;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AgentManager *)((char *)this + 80), 256);
  std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>((_QWORD *)this + 14);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AgentManager *)((char *)this + 128), 256);
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  lpThreadId_8[0] = (LPDWORD)((char *)this + 184);
  *((_DWORD *)this + 46) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 24) = v3;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 7LL;
  *((_QWORD *)this + 30) = 8LL;
  *((_DWORD *)this + 46) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::AgentManagerTransportType const,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>>>>>>>::_Assign_grow(
    (__int64)this + 208,
    0x10uLL,
    *((_QWORD *)this + 24));
  *((_QWORD *)this + 31) = 0LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 256,
    (int *)&Microsoft::Diagnostics::AgentManager::k_defaultIdleAgentThresholdMillis);
  *(_OWORD *)lpThreadId_8 = *(_OWORD *)&off_18039C960;
  v16 = *(_OWORD *)&off_18039C970;
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
                             (__int64)v19,
                             (__int128 *)&HV_GUID_CHILDREN,
                             &v16,
                             (__int128 *)lpThreadId_8);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(v4, (_OWORD *)this + 27);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v5,
    v6,
    v7);
  LODWORD(lpThreadId_8[0]) = 0;
  v16 = *(_OWORD *)&off_18039C940;
  *(_OWORD *)&v18[1] = *(_OWORD *)&off_18039C950;
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v19,
         (int *)lpThreadId_8,
         (__int128 *)&v18[1],
         &v16,
         0);
  *((_DWORD *)this + 112) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v9,
    v10,
    v11);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AgentManager *)((char *)this + 456), 256);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((_QWORD *)this + 61);
  Microsoft::Diagnostics::TraceLoggingDynamicRelogger::TraceLoggingDynamicRelogger((Microsoft::Diagnostics::AgentManager *)((char *)this + 504));
  Microsoft::Diagnostics::AgentWatsonCrashManager::AgentWatsonCrashManager((Microsoft::Diagnostics::AgentManager *)((char *)this + 568));
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 56);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 64);
  Thread = CreateThread(
             0LL,
             0LL,
             Microsoft::Diagnostics::AgentManager::StaticSocketListeningThreadRoutine,
             this,
             0,
             0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 31,
    Thread);
  if ( ((*((_QWORD *)this + 31) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v13);
  return this;
}
