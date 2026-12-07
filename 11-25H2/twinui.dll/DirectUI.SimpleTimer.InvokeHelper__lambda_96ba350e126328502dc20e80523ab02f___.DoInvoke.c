/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_96ba350e126328502dc20e80523ab02f___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@SettingsController@@AEAAXVUID@@@Z
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_96ba350e126328502dc20e80523ab02f___::DoInvoke(
        __int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), (__int64)SettingsUIEvent::MaxProgressComplete);
}
