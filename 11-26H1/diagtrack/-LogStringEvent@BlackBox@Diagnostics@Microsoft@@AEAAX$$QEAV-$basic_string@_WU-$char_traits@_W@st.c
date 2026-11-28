/*
 * XREFs of ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1_::operator() @ 0x18003BD38 (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_2_--_lambda_1_--operator().c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18003BE64 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18004DE24 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator() @ 0x1800C8320 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_39_--_lambda_5_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_19_::_lambda_3_::operator() @ 0x1800C84DC (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_19_--_lambda_3_--operat.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CC25C (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013C934 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801B1660 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6_::operator() @ 0x1802528D0 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_49_--_lambda_6_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7_::operator() @ 0x180252B08 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_59_--_lambda_7_--operat.c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802539B8 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 */

int __fastcall Microsoft::Diagnostics::BlackBox::LogStringEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rbx

  std::_Mutex_base::lock((std::_Mutex_base *)a3);
  v5 = *(_QWORD *)(a3 + 88);
  v6 = 48 * (*(unsigned int *)(a3 + 80) % (0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a3 + 96) - v5) >> 4)));
  *(_FILETIME *)(v6 + v5) = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *(_QWORD *)(v6 + v5 + 8) = GetTickCount64();
  v7 = v5 + v6 + 16;
  if ( v7 != a2 )
  {
    std::wstring::_Tidy_deallocate(v7);
    std::wstring::_Take_contents(v7, a2);
  }
  ++*(_DWORD *)(a3 + 80);
  return _Mtx_unlock((_Mtx_t)a3);
}
