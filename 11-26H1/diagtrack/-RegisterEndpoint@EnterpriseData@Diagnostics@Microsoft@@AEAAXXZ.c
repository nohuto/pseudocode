/*
 * XREFs of ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271CF4
 * Callers:
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180271400 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802716BC (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802719B8 (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x18004EB90 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180153E98 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1801A3F10 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801E7514 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint_::_2_::_lambda_1_::operator() @ 0x180271188 (_Microsoft--Diagnostics--EnterpriseData--RegisterEndpoint_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  const char *v16; // r9
  unsigned __int64 v17; // rax
  struct Microsoft::Diagnostics::SettingsManager *v18; // rax
  __int64 v19; // [rsp+58h] [rbp-19h]
  __int128 v20; // [rsp+88h] [rbp+17h] BYREF
  __int128 v21; // [rsp+98h] [rbp+27h] BYREF
  __int128 v22; // [rsp+A8h] [rbp+37h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+67h]

  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 856)
    && std::_Atomic_storage<bool,1>::load((__int64)this + 864) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v2,
      v3,
      v4);
    *(_QWORD *)&v20 = L"dbcsv1";
    *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"dbcsv1");
    v21 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v22 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      v5,
      &v22,
      &v21,
      1u,
      1,
      0,
      0,
      0,
      0,
      &v20,
      v19,
      0,
      1);
    if ( !std::_Atomic_storage<bool,1>::load((__int64)this + 1024) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v6,
                          v7,
                          v8);
      *(_QWORD *)&v20 = L"EnterpriseData";
      *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"EnterpriseData", v10, v11, SettingsManager);
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(v12, (__int64)&v20, (__int64)this);
      *((_BYTE *)this + 1024) = 1;
    }
    Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    if ( !std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 872)
      || (v17 = std::_Atomic_storage<unsigned __int64,8>::load(v14), v17 < v15)
      || !Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
    {
      v18 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v13,
              v15,
              v16);
      BYTE4(v23) = 0;
      Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)v18, 1, 0, v23);
    }
  }
  Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint_::_2_::_lambda_1_::operator()();
}
