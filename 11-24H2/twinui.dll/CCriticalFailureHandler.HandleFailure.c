/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z
 *     ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@P6AXXZ@Z
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z
 */

void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        int *a2,
        unsigned __int16 *a3,
        int a4,
        unsigned __int64 *a5)
{
  bool v8; // si
  __int64 v9; // rcx
  CCriticalFailureHandler *v10; // rcx
  CCriticalFailureTelemetry *v11; // rcx
  CCriticalFailureHandler *v12; // rcx

  v8 = CCriticalFailureHandler::_MatchesPreviousFailure(this, *a2, a3, a4, a5, 0LL);
  v10 = (CCriticalFailureHandler *)wil::details::static_lazy<CCriticalFailureTelemetry>::get(
                                     v9,
                                     (void (__cdecl *)())_lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_)[1];
  if ( v10 && *(_DWORD *)v10 )
  {
    wil::details::static_lazy<CCriticalFailureTelemetry>::get(
      (__int64)v10,
      (void (__cdecl *)())_lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
    CCriticalFailureTelemetry::ReportFailure_(v11, *a2, a3, a4, a5, 0LL, v8);
  }
  if ( !v8 || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(v10, *a2, (BYTE *)a3, a4, a5, 0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v12, *a2, a5, 0LL);
  }
  *a2 = -2144862209;
}
