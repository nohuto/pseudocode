/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_45_::_lambda_2__void_::_Do_call @ 0x180226770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801972F8 (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_45_::_lambda_2__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TraceSlot **TraceManager; // rbx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  TraceManager = (Microsoft::Diagnostics::TraceSlot **)Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                                                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                         a2,
                                                         a3,
                                                         a4);
  if ( *(char *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v5, 0) >= 0 )
    Microsoft::Diagnostics::TraceManager::CancelAllTraces(TraceManager);
}
