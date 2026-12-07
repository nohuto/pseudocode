/*
 * XREFs of ?_StopTimers@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_CleanUp@SettingsController@@AEAAXXZ
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall SettingsController::_StopTimers(SettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  DirectUI::SimpleTimer *v4; // rcx

  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop(v2);
  }
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop(v3);
  }
  v4 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 28);
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop(v4);
  }
}
