/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@AccountsSettingsController@@AEAAXVUID@@@Z
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::DoInvoke(
        __int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(
           *(_QWORD *)(a1 + 8),
           (__int64)AccountsSettingsUIEvent::MinProgressComplete);
}
