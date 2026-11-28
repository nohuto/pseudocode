/*
 * XREFs of ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229244
 * Callers:
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180228394 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022864C (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802289F8 (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x18009DF84 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1800EC66C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152CD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801855BC (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint_::_2_::_lambda_1_::operator() @ 0x18022815C (_Microsoft--Diagnostics--EnterpriseData--RegisterEndpoint_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *v9; // rax
  unsigned __int64 v10; // rax
  _FILETIME v11; // rdx
  _FILETIME v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::SettingsManager *v14; // rax
  __int64 v15; // [rsp+58h] [rbp-29h]
  __int128 v16; // [rsp+88h] [rbp+7h]
  __int128 v17; // [rsp+98h] [rbp+17h]
  __int128 v18; // [rsp+A8h] [rbp+27h] BYREF
  __int128 v19; // [rsp+B8h] [rbp+37h] BYREF
  __int128 v20; // [rsp+C8h] [rbp+47h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+67h]

  if ( *((_BYTE *)this + 664) && *((_BYTE *)this + 672) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    *(_QWORD *)&v16 = L"dbcsv1";
    *((_QWORD *)&v16 + 1) = 6LL;
    v18 = v16;
    v19 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v20 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)SettingsManager,
      &v20,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v19,
      1u,
      1,
      0,
      0,
      0,
      0,
      &v18,
      v15,
      0,
      1);
    if ( !*((_BYTE *)this + 832) )
    {
      v9 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v6,
             v7,
             v8);
      *(_QWORD *)&v17 = L"EnterpriseData";
      *((_QWORD *)&v17 + 1) = 14LL;
      v20 = v17;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)v9, (__int64)&v20, (__int64)this);
      *((_BYTE *)this + 832) = 1;
    }
    v10 = *(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() - 864000000000LL;
    if ( !*((_QWORD *)this + 85)
      || (v11 = (_FILETIME)*((_QWORD *)this + 85), *(_QWORD *)&v11 < v10)
      || !Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
    {
      v14 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              *(_QWORD *)&v11,
              *(_QWORD *)&v12,
              v13);
      BYTE4(v21) = 0;
      Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)v14, 1, 0, v21);
    }
  }
  Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint_::_2_::_lambda_1_::operator()();
}
