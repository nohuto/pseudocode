/*
 * XREFs of ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801E6DC8
 * Callers:
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18018AC64 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802754D0 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180275B20 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?store@?$_Atomic_storage@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAXUWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180175A1C (-store@-$_Atomic_storage@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0BA@@.c)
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

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736));
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v6 = *((_QWORD *)this + 228);
  v7 = *((_BYTE *)this + 1816);
  *((_BYTE *)this + 1816) = a2;
  v8 = UbiTime / 0x2710;
  *((_QWORD *)this + 228) = UbiTime / 0x2710;
  _Mtx_unlock(v2);
  if ( !a2 || !v7 )
  {
    v9 = 0uLL;
    std::_Atomic_storage<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState,16>::store(
      (__int64)this + 1712,
      &v9);
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v7, v8 - v6);
}
