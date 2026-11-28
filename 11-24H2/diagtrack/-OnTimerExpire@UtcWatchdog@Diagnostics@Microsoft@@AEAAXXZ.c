/*
 * XREFs of ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801429D0
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x180216810 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AE.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x180107A0C (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180142BA4 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     wil::scope_exit__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x18018EB1C (wil--scope_exit__Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2_--_lambda_1___.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x1802195B8 (wil--details--lambda_call__Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2__ea_1802195B8.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021A098 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18021A878 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021B148 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18021CE40 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?CheckIfWatchdogElapsed@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022E410 (-CheckIfWatchdogElapsed@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18023025C (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     _alloca_probe @ 0x180354390 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  BOOL v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v7; // rbx
  ULONGLONG UbiTime; // rax
  bool IsEtwSessionReceiving; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[40]; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v13; // [rsp+70h] [rbp-90h] BYREF

  v2 = IsDebuggerPresent();
  memset_0(&v13, 0, 0x1078uLL);
  v13.Wnode.BufferSize = 4216;
  v13.Wnode.Flags = 0x20000;
  v13.LoggerNameOffset = 120;
  v13.LogFileNameOffset = 2168;
  IsEtwSessionReceiving = 0;
  v11[0] = &IsEtwSessionReceiving;
  v11[1] = this;
  v11[2] = &v13;
  wil::scope_exit__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___(v12, v11);
  Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !v2 || *((_BYTE *)this + 514) )
    Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(this);
  if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
  {
    if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                      (__int64)&gs_lifetimeManager,
                      (int *)&v10,
                      0) & 1) != 0
      && !*((_BYTE *)this + 515) )
    {
      IsEtwSessionReceiving = Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(this, &v13);
    }
    if ( !v2 || *((_BYTE *)this + 514) )
    {
      Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(this, &v13);
      Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(this);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475120, 0LL, 0LL) )
  {
    if ( !v2 || *((_BYTE *)this + 514) )
    {
      RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v3,
                                  v4,
                                  v5);
      Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed(RemoteAggregatorManager);
    }
    v7 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v3,
           v4,
           v5);
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    Microsoft::Diagnostics::RemoteAggregatorManager::SendWatchdogPokes(v7, UbiTime / 0x2710);
  }
  wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___(v12);
}
