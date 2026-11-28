/*
 * XREFs of ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180230454
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022F070 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022F7D8 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18022FFC8 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?store@?$_Atomic_storage@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAXUWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180141F1C (-store@-$_Atomic_storage@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0BA@@.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  ULONGLONG UbiTime; // rax
  __int64 v6; // r15
  unsigned __int8 v7; // r14
  unsigned __int64 v8; // rsi
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v6 = *((_QWORD *)this + 162);
  v7 = *((_BYTE *)this + 1288);
  *((_BYTE *)this + 1288) = a2;
  v8 = UbiTime / 0x2710;
  *((_QWORD *)this + 162) = UbiTime / 0x2710;
  _Mtx_unlock(v2);
  if ( !a2 || !v7 )
  {
    v9 = 0uLL;
    std::_Atomic_storage<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState,16>::store(
      (__int64)this + 1232,
      &v9);
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v7, v8 - v6);
}
