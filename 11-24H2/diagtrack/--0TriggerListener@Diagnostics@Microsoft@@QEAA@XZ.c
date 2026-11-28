/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D3D38
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180116778 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180188550 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18019D840 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262B4C (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D3CFC (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802DA32C (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        std::_Ref_count_base **this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rbx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // rbx
  _DWORD *v8; // rax
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 (__fastcall ***v14[2])(_QWORD, __int64); // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B0h]
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::Diagnostics::TriggerListener *v18; // [rsp+80h] [rbp-80h]
  __int128 v19; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[176]; // [rsp+A0h] [rbp-60h] BYREF

  v18 = (Microsoft::Diagnostics::TriggerListener *)this;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor((Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerBuffer *)(this + 7),
    (struct Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((Microsoft::Diagnostics::TriggerBuffer *)(this + 21), 0LL);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((Microsoft::Diagnostics::TriggerBuffer *)(this + 35), 0LL);
  this[49] = 0LL;
  v2 = this + 50;
  `eh vector constructor iterator'(
    (char *)this + 400,
    16LL,
    3LL,
    (void (__fastcall *)(char *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::UserIdentityCache *)(this + 56));
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(this + 65), 256);
  *((_WORD *)this + 276) = 0;
  this[70] = 0LL;
  this[71] = 0LL;
  *(_QWORD *)&v15 = L"MatchEngineBufferSize";
  *((_QWORD *)&v15 + 1) = 21LL;
  LODWORD(v14[0]) = 0;
  v19 = v15;
  v17 = *(_OWORD *)&off_18039F0A0;
  v16 = *(_OWORD *)&off_18039F090;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)(this + 72),
    (int *)v14,
    &v16,
    &v17,
    &v19,
    0,
    1);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 72)) )
    this[19] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 72));
  *((_BYTE *)this + 160) = 0;
  LODWORD(v14[0]) = 0;
  v16 = *(_OWORD *)&off_18039F080;
  v17 = *(_OWORD *)&off_18039F090;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v20, (int *)v14, &v17, &v16, 0);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v20) )
    this[33] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v20);
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v3,
                       v4,
                       v5);
  v14[0] = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x878uLL);
  v16 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
                                                    (__int64)v14[0],
                                                    (__int64)HeartbeatManager,
                                                    &v16,
                                                    &Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
                                                    (__int64)this);
  v14[0] = v7;
  v15 = 0LL;
  if ( v7 )
  {
    v8 = operator new(0x18uLL);
    *(_OWORD *)v8 = 0LL;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::`vftable';
    *((_QWORD *)v8 + 2) = v7;
    v14[0] = 0LL;
  }
  else
  {
    v8 = (_DWORD *)*((_QWORD *)&v15 + 1);
    v7 = (__int64 (__fastcall ***)(_QWORD, __int64))v15;
  }
  *v2 = v7;
  v9 = this[51];
  this[51] = (std::_Ref_count_base *)v8;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(v14);
  *this = (std::_Ref_count_base *)(*v2 + 8LL);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)(this + 49));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v20,
    v10,
    v11,
    v12);
  return (Microsoft::Diagnostics::TriggerListener *)this;
}
