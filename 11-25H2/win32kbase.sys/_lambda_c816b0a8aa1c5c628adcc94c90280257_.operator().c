/*
 * XREFs of _lambda_c816b0a8aa1c5c628adcc94c90280257_::operator()
 * Callers:
 *     _lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CompositionRefreshRateUnboost@Win32k@InputTraceLogging@@SAXXZ
 *     ?HandleRefreshRateUnboostTimer@KST@InputTraceLogging@@SAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     DCompositionBoostCompositionClockForInput
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void lambda_c816b0a8aa1c5c628adcc94c90280257_::operator()()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx

  InputTraceLogging::KST::HandleRefreshRateUnboostTimer();
  v2 = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 3104);
  CPushLock::AcquireLockExclusive((PULONG_PTR)(v2 + 88));
  if ( *(_BYTE *)(v2 + 104) )
  {
    *(_BYTE *)(v2 + 104) = 0;
    if ( (int)DCompositionBoostCompositionClockForInput(0LL) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 512);
    }
    InputTraceLogging::Win32k::CompositionRefreshRateUnboost();
  }
  CPushLock::ReleaseLock((PULONG_PTR)(v2 + 88));
}
