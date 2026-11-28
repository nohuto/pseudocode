/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180371278
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180030E14 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x1800423FC (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048430 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C0A0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18005DE30 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180062320 (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18007FE8C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A42D4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B0300 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1800B24D0 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800B431C (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x180371358 (-ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x180371460 (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x180371684 (-_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x18037178C (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 *     ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@P6AXXZ@Z @ 0x180371960 (-get@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@.c)
 */

void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        int *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  bool v8; // si
  __int64 v9; // rcx
  CCriticalFailureHandler *v10; // rcx
  CCriticalFailureTelemetry *v11; // rcx
  CCriticalFailureHandler *v12; // rcx

  v8 = CCriticalFailureHandler::_MatchesPreviousFailure(this, *a2, a3, a4, a5, 0LL);
  v10 = *(CCriticalFailureHandler **)(wil::details::static_lazy<CCriticalFailureTelemetry>::get(
                                        v9,
                                        _lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_)
                                    + 8);
  if ( v10 && *(_DWORD *)v10 )
  {
    wil::details::static_lazy<CCriticalFailureTelemetry>::get(
      v10,
      _lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
    CCriticalFailureTelemetry::ReportFailure_(v11, *a2, a3, a4, a5, 0LL, v8);
  }
  if ( !v8 || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(v10, *a2, a3, a4, a5, 0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v12, *a2, a5, 0LL);
  }
  *a2 = -2144862209;
}
