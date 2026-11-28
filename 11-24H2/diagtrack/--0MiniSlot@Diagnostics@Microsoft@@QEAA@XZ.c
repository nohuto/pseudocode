/*
 * XREFs of ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B5518
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A70AC (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152CD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802AA0F8 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802B54EC (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMiniSlotTra.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::MiniSlot *__fastcall Microsoft::Diagnostics::MiniSlot::MiniSlot(
        Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v7; // [rsp+40h] [rbp-30h] BYREF
  __int128 v8; // [rsp+50h] [rbp-20h] BYREF
  __int128 v9; // [rsp+60h] [rbp-10h] BYREF
  int v10; // [rsp+88h] [rbp+18h] BYREF

  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 2u, 1, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  *((_QWORD *)this + 146) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  std::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>((__int64)this + 1176);
  *((_DWORD *)this + 310) = 0;
  *(_QWORD *)&v7 = L"MiniSlotEnabled";
  *((_QWORD *)&v7 + 1) = 15LL;
  v10 = 0;
  v8 = *(_OWORD *)&off_18039EAA0;
  v9 = *(_OWORD *)&off_18039EAB0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 1248,
    &v10,
    &v9,
    &v8,
    &v7,
    0,
    1);
  *((_QWORD *)this + 178) = 0LL;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 180) = 0LL;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v2,
                      v3,
                      v4);
  *(_QWORD *)&v7 = L"Mini";
  *((_QWORD *)&v7 + 1) = 4LL;
  v9 = v7;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)SettingsManager,
    (__int64)&v9,
    (__int64)this + 1168);
  return this;
}
