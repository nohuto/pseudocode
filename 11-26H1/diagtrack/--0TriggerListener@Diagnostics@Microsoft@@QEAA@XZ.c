/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2D60
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180030F50 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5DD4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800E2060 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18012085C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802018EC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A3F1C (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F44D4 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802F953C (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        std::_Ref_count_base **this)
{
  __int64 *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned int HeartbeatManager; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  _DWORD *v10; // rax
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  int v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::Diagnostics::TriggerListener *v20; // [rsp+80h] [rbp-80h]
  _BYTE v21[224]; // [rsp+90h] [rbp-70h] BYREF

  v20 = (Microsoft::Diagnostics::TriggerListener *)this;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor((Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerBuffer *)(this + 13),
    (struct Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((Microsoft::Diagnostics::TriggerBuffer *)(this + 33), 0LL);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((Microsoft::Diagnostics::TriggerBuffer *)(this + 53), 0LL);
  this[73] = 0LL;
  v2 = (__int64 *)(this + 74);
  `eh vector constructor iterator'(
    this + 74,
    0x10uLL,
    3uLL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::UserIdentityCache *)(this + 80));
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(this + 95), 256);
  *(_WORD *)(v3 + 80) = 0;
  *(_QWORD *)(v3 + 88) = 0LL;
  *(_QWORD *)(v3 + 96) = 0LL;
  *(_QWORD *)&v18 = L"MatchEngineBufferSize";
  *((_QWORD *)&v18 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"MatchEngineBufferSize");
  v16[0] = 0;
  v19 = *(_OWORD *)&off_1803AD210;
  v17 = *(_OWORD *)&off_1803AD200;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)(this + 108),
    v16,
    &v17,
    &v19,
    &v18,
    0,
    1);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 108)) )
    this[31] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 108));
  *((_BYTE *)this + 256) = 0;
  v16[0] = 0;
  v17 = *(_OWORD *)&off_1803AD1F0;
  v19 = *(_OWORD *)&off_1803AD200;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v21, v16, &v19, &v17, 0);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v21) )
    this[51] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v21);
  HeartbeatManager = (unsigned int)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v4,
                                     v5,
                                     v6);
  *(_QWORD *)v16 = operator new(0x9A8uLL);
  v17 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName;
  v8 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
         v16[0],
         HeartbeatManager,
         (unsigned int)&v17,
         (unsigned int)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
         (__int64)this);
  *(_QWORD *)v16 = v8;
  v9 = 0LL;
  v10 = 0LL;
  if ( v8 )
  {
    v10 = operator new(0x18uLL);
    *(_OWORD *)v10 = 0LL;
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::`vftable';
    *((_QWORD *)v10 + 2) = v8;
    v9 = v8;
    *(_QWORD *)v16 = 0LL;
  }
  *v2 = v9;
  v11 = this[75];
  this[75] = (std::_Ref_count_base *)v10;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(v16);
  *this = (std::_Ref_count_base *)(*v2 + 8);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)(this + 73));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v21,
    v12,
    v13,
    v14);
  return (Microsoft::Diagnostics::TriggerListener *)this;
}
