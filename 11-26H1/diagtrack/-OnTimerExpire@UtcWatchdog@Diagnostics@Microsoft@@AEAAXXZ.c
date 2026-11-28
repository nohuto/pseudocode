/*
 * XREFs of ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x18025F7C4 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AE.c)
 * Callees:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18004E67C (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     wil::scope_exit__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x18004E90C (wil--scope_exit__Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2_--_lambda_1___.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18004E938 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004E978 (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?CheckIfWatchdogElapsed@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ECFC (-CheckIfWatchdogElapsed@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x180262610 (wil--details--lambda_call__Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2__ea_180262610.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180263094 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180263948 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180264254 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802661B4 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  BOOL v2; // edi
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v4; // rbx
  unsigned __int64 UbiTime; // rax
  bool IsEtwSessionReceiving; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[40]; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v10; // [rsp+70h] [rbp-90h] BYREF

  v2 = IsDebuggerPresent();
  memset_0(&v10, 0, 0x1078uLL);
  v10.Wnode.BufferSize = 4216;
  v10.Wnode.Flags = 0x20000;
  v10.LoggerNameOffset = 120;
  v10.LogFileNameOffset = 2168;
  IsEtwSessionReceiving = 0;
  v8[0] = &IsEtwSessionReceiving;
  v8[1] = this;
  v8[2] = &v10;
  wil::scope_exit__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___(v9, v8);
  Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !v2 || *((_BYTE *)this + 610) )
    Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(this);
  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v7, 0LL) & 1) != 0
      && !*((_BYTE *)this + 611) )
    {
      IsEtwSessionReceiving = Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(this, &v10);
    }
    if ( !v2 || *((_BYTE *)this + 610) )
    {
      Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(this, &v10);
      Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(this);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488430, 0LL, 0LL) )
  {
    if ( !v2 || *((_BYTE *)this + 610) )
    {
      RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed(RemoteAggregatorManager);
    }
    v4 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    Microsoft::Diagnostics::RemoteAggregatorManager::SendWatchdogPokes(v4, UbiTime / 0x2710);
  }
  wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___(v9);
}
