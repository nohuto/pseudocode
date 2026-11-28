/*
 * XREFs of ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802E453C
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802E3384 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1802E14FC (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1802E3AA8 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E47E8 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1802EB8C4 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 */

void __fastcall SettingsController::_ShowSystemAppCommands(SettingsController *this)
{
  const unsigned __int16 *v2; // rsi
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8

  v2 = 0LL;
  if ( (int)CSettingsWidgetFactory::GetApplicationCommands(
              *((struct AppInfo **)this + 8),
              (struct CSettingsWidget ***)this + 30,
              (unsigned int *)this + 62,
              (bool *)this + 252) >= 0 )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v4 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
    {
      if ( !*((_BYTE *)this + 72) )
        v2 = *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        v2,
        0);
      SettingsController::_AddAppCommandElements(this, v6, v7);
      SettingsController::_TransitionApplicationPaneContent(this, Descendent, 0LL);
    }
  }
}
