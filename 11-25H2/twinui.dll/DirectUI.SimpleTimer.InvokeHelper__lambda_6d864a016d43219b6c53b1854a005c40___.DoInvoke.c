/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@SettingsController@@AEAAXVUID@@@Z
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::DoInvoke(
        __int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), (__int64)SettingsUIEvent::ShowProgress);
}
