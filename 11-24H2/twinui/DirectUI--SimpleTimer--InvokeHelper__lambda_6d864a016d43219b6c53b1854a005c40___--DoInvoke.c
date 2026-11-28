/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::DoInvoke @ 0x1802E3280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::DoInvoke(
        __int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::ShowProgress);
}
