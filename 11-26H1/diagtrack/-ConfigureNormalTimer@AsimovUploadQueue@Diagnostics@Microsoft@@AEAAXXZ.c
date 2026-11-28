/*
 * XREFs of ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CAD8
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18011DA7C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18018CAB0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7230 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235FD0 (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005530C (-IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011FB9C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180196FE0 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ReadNormalUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801E6E98 (-ReadNormalUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@Conditiona.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char IsCtaRegionPolicyActive; // al
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  Microsoft::Diagnostics::SystemStateManager *v19; // rax
  int v20; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh]
  unsigned int v24; // [rsp+50h] [rbp-B8h]
  int v25; // [rsp+54h] [rbp-B4h]
  int v26; // [rsp+58h] [rbp-B0h]
  int v27; // [rsp+5Ch] [rbp-ACh]
  int v28; // [rsp+60h] [rbp-A8h]
  _BYTE v29[224]; // [rsp+68h] [rbp-A0h] BYREF

  v22 = -1;
  v23 = -1;
  v24 = -1;
  v25 = -1;
  v26 = -1;
  v27 = -1;
  v28 = 0;
  Microsoft::Diagnostics::AsimovUploadQueue::ReadNormalUploadTimerConfig(
    this,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v22);
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 416) )
  {
    v20 = 30000;
    *(_QWORD *)&v21 = L"NormalUploadTimer_BaseDelayMillisAtBoot";
    *((_QWORD *)&v21 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"NormalUploadTimer_BaseDelayMillisAtBoot");
    v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v29, &v20, &v21, 0);
    v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v5);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v29,
      v7,
      v8,
      v9);
    v20 = 300000;
    *(_QWORD *)&v21 = L"NormalUploadTimer_MaxRandomDelayMillisAtBoot";
    *((_QWORD *)&v21 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"NormalUploadTimer_MaxRandomDelayMillisAtBoot");
    v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v29, &v20, &v21, 0);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v10);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v29,
      v11,
      v12,
      v13);
    v22 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(0LL) + v6;
    v23 = v22;
    v28 = 0;
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v2,
                         v3,
                         v4);
  IsCtaRegionPolicyActive = Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(SystemStateManager);
  v18 = v24;
  if ( IsCtaRegionPolicyActive )
    v18 = 0xFFFFFFFFLL;
  v24 = v18;
  v19 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v18,
          v16,
          v17);
  v21 = *(_OWORD *)&off_1803908D0;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(v19, &v21, (__int64)&v22);
}
