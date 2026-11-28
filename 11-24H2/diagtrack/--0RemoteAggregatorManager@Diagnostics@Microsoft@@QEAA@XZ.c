/*
 * XREFs of ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022CD08
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800991D0 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B3180 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18014CC64 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152CD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F118 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Reallocate@$0A@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18022C608 (--$_Reallocate@$0A@@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$al.c)
 *     ??0?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAA@XZ @ 0x18022CBD8 (--0-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 */

// Hidden C++ exception states: #wind=31
Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  char *v2; // r14
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 OneSettingsConfig; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int64 v14; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v17; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager *v21; // [rsp+88h] [rbp-80h]
  _BYTE v22[176]; // [rsp+98h] [rbp-70h] BYREF

  v21 = this;
  v2 = (char *)this + 8;
  *(_QWORD *)this = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  LODWORD(v18) = 120000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 16, (int *)&v18);
  LODWORD(v18) = 480000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 192, (int *)&v18);
  LODWORD(v18) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 368, (int *)&v18);
  *(_QWORD *)&v17 = L"RemoteAggregatorManager_RecoverDelay";
  *((_QWORD *)&v17 + 1) = 36LL;
  LODWORD(v18) = 60000;
  v20 = *(_OWORD *)&off_18039C760;
  v19 = *(_OWORD *)&off_18039C740;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 544,
    (int *)&v18,
    &v19,
    &v20,
    &v17,
    0,
    0);
  *(_QWORD *)&v17 = L"RemoteAggregatorManager_WatchdogBaseDelayMillis";
  *((_QWORD *)&v17 + 1) = 47LL;
  LODWORD(v18) = 600000;
  v19 = v17;
  v20 = *(_OWORD *)&off_18039C750;
  v17 = *(_OWORD *)&off_18039C740;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 720,
    (int *)&v18,
    &v17,
    &v20,
    &v19,
    0,
    0);
  *(_QWORD *)&v17 = L"RemoteAggregatorManager_FlushBufferThreshold";
  *((_QWORD *)&v17 + 1) = 44LL;
  LODWORD(v18) = 16;
  v19 = v17;
  v20 = *(_OWORD *)&off_18039C730;
  v17 = *(_OWORD *)&off_18039C740;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v22,
         (int *)&v18,
         &v17,
         &v20,
         &v19,
         0,
         0);
  *((_DWORD *)this + 224) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v22,
    v4,
    v5,
    v6);
  *(_QWORD *)&v17 = L"RemoteAggregatorManager_EventBufferMaxCap";
  *((_QWORD *)&v17 + 1) = 41LL;
  LODWORD(v18) = 5000;
  v19 = v17;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (__int64)v22,
                        (int *)&v18);
  *((_DWORD *)this + 225) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v22,
    v8,
    v9,
    v10);
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 928), 256);
  *((_QWORD *)this + 120) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 968));
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1040));
  *((_QWORD *)this + 140) = 0LL;
  *((_QWORD *)this + 139) = &Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1128), 256);
  *((_QWORD *)this + 145) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1168), 256);
  *((_BYTE *)this + 1200) = 0;
  *((_QWORD *)this + 151) = 0LL;
  *((_QWORD *)this + 152) = 0LL;
  *((_DWORD *)this + 306) = 0;
  *((_OWORD *)this + 77) = 0LL;
  *((_DWORD *)this + 308) = 0;
  *((_QWORD *)this + 155) = 0LL;
  *((_QWORD *)this + 156) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256), 256);
  *((_BYTE *)this + 1288) = 0;
  *((_QWORD *)this + 162) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304), 256);
  *((_BYTE *)this + 1336) = 0;
  *((_QWORD *)this + 168) = 0LL;
  *((_QWORD *)this + 169) = 0LL;
  *((_QWORD *)this + 170) = 0LL;
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((_QWORD *)this + 171);
  *((_BYTE *)this + 1384) = 0;
  *((_DWORD *)this + 347) = 0;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392), 256);
  *((_QWORD *)this + 178) = 0LL;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 180) = 0LL;
  *((_QWORD *)this + 181) = 0LL;
  *((_QWORD *)this + 182) = 0LL;
  *((_DWORD *)this + 366) = 0;
  *((_QWORD *)this + 184) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480), 256);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1512));
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1528));
  std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>((_QWORD *)this + 193);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  v18 = (unsigned __int64)this + 1576;
  *((_QWORD *)this + 197) = 0LL;
  *((_QWORD *)this + 198) = 0LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x98uLL);
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  *((_QWORD *)this + 197) = v11;
  v14 = *((unsigned int *)this + 224);
  v18 = v14;
  if ( v14 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 170) - *((_QWORD *)this + 168)) >> 3) )
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Reallocate<0>(
      (_QWORD *)this + 168,
      &v18);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v14,
                      v12,
                      v13);
  *(_QWORD *)&v17 = L"Aggregator";
  *((_QWORD *)&v17 + 1) = 10LL;
  v19 = v17;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)SettingsManager,
    (__int64)&v19,
    (__int64)v2);
  Microsoft::Diagnostics::RemoteAggregatorManager::LoadTriggerCriteria(this);
  return this;
}
