/*
 * XREFs of ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1802E479C
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802E3384 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1802E3C90 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E427C (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127ED0 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SettingsController::_StopTimers(SettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  DirectUI::SimpleTimer *v4; // rcx

  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 26);
  if ( v2 )
    DirectUI::SimpleTimer::Stop(v2);
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 27);
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  v4 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 28);
  if ( v4 )
    DirectUI::SimpleTimer::Stop(v4);
}
