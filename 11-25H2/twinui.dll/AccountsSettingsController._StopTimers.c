/*
 * XREFs of ?_StopTimers@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall AccountsSettingsController::_StopTimers(AccountsSettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  DirectUI::SimpleTimer *v4; // rcx

  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop(v2);
  }
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop(v3);
  }
  v4 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop(v4);
  }
}
