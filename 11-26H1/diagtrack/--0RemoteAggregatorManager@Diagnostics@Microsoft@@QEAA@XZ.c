/*
 * XREFs of ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0808
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C5F08 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0 (--0-$atomic@K@std@@QEAA@K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180103780 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104BCC (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011FB9C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18012085C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801878D4 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1801A3F10 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$?0UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0A@@?$atomic@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801AB270 (--$-0UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0A@@-$atomic@UWatchdogArm.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Reallocate@$0A@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x180273E74 (--$_Reallocate@$0A@@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$al.c)
 *     ??0?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAA@XZ @ 0x18027422C (--0-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 */

// Hidden C++ exception states: #wind=24
Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned __int64 v13; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager *v23; // [rsp+80h] [rbp-80h]
  _BYTE v24[224]; // [rsp+90h] [rbp-70h] BYREF

  v23 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  v19[0] = 120000;
  *(_QWORD *)&v20 = L"RemoteAggregatorManager_FlushTimerMillis";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_FlushTimerMillis");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 16, v19, &v20, 0);
  v19[0] = 480000;
  *(_QWORD *)&v20 = L"RemoteAggregatorManager_FlushTimerDelayMillis";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_FlushTimerDelayMillis");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 240, v19, &v20, 0);
  v19[0] = 0;
  *(_QWORD *)&v20 = L"RemoteAggregatorManager_StartupDelay";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_StartupDelay");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 464, v19, &v20, 0);
  v19[0] = 60000;
  *(_QWORD *)&v20 = L"RemoteAggregatorManager_RecoverDelay";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_RecoverDelay");
  v21 = *(_OWORD *)&off_1803AABD8;
  v22 = *(_OWORD *)&off_1803AABE8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 688,
    v19,
    &v22,
    &v21,
    &v20,
    0,
    0);
  v19[0] = 600000;
  *(_QWORD *)&v20 = L"RemoteAggregatorManager_WatchdogBaseDelayMillis";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_WatchdogBaseDelayMillis");
  v22 = *(_OWORD *)&off_1803AABB8;
  v21 = *(_OWORD *)&off_1803AABE8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 912,
    v19,
    &v21,
    &v22,
    &v20,
    0,
    0);
  v19[0] = 16;
  *(_QWORD *)&v20 = L"RemoteAggregatorManager_FlushBufferThreshold";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_FlushBufferThreshold");
  v22 = *(_OWORD *)&off_1803AABC8;
  v21 = *(_OWORD *)&off_1803AABE8;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v24,
         v19,
         &v21,
         &v22,
         &v20,
         0,
         0);
  *((_DWORD *)this + 284) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
    v3,
    v4,
    v5);
  v19[0] = 5000;
  *(_QWORD *)&v20 = L"RemoteAggregatorManager_EventBufferMaxCap";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_EventBufferMaxCap");
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v24, v19, &v20, 0);
  *((_DWORD *)this + 285) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
    v7,
    v8,
    v9);
  *((_QWORD *)this + 143) = 0LL;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 145) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1168), 256);
  *((_QWORD *)this + 156) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1376));
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 187) = &Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1512), 256);
  *((_QWORD *)this + 199) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1600), 256);
  *((_BYTE *)this + 1680) = 0;
  *((_QWORD *)this + 211) = 0LL;
  std::atomic<unsigned long>::atomic<unsigned long>((__int64)this + 1696, 0);
  *(_QWORD *)((char *)this + 1700) = 0LL;
  std::atomic<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState>::atomic<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState>((_QWORD *)this + 214);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736), 256);
  *((_BYTE *)this + 1816) = 0;
  *((_QWORD *)this + 228) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832), 256);
  *((_BYTE *)this + 1912) = 0;
  *((_QWORD *)this + 240) = 0LL;
  *((_QWORD *)this + 241) = 0LL;
  *((_QWORD *)this + 242) = 0LL;
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((__int64 *)this + 243);
  *((_BYTE *)this + 1960) = 0;
  std::atomic<unsigned long>::atomic<unsigned long>((__int64)this + 1964, 0);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1968), 256);
  *((_QWORD *)this + 256) = 0LL;
  *((_QWORD *)this + 257) = 0LL;
  *((_QWORD *)this + 258) = 0LL;
  *((_QWORD *)this + 259) = 0LL;
  *((_QWORD *)this + 260) = 0LL;
  *((_DWORD *)this + 522) = 0;
  *((_QWORD *)this + 262) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2104), 256);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2184));
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2200));
  std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>((char *)this + 2216);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2232));
  *((_QWORD *)this + 281) = 0LL;
  *((_QWORD *)this + 282) = 0LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits>(0x98uLL);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 281) = v10;
  v13 = *((unsigned int *)this + 284);
  *(_QWORD *)v19 = v13;
  if ( v13 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 242) - *((_QWORD *)this + 240)) >> 3) )
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Reallocate<0>(
      (char *)this + 1920,
      v19);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v13,
                      v11,
                      v12);
  *(_QWORD *)&v20 = L"Aggregator";
  *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Aggregator", v15, v16, SettingsManager);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(v17, (__int64)&v20, (__int64)this + 8);
  Microsoft::Diagnostics::RemoteAggregatorManager::LoadTriggerCriteria((__int64 **)this);
  return this;
}
