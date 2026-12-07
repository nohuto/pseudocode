/*
 * XREFs of ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(CInputDialExperienceManager *this)
{
  __int64 v2; // rcx
  int SettingsDataOnDemand; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 477) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      1578,
      "EnsureDelaySettingsDataLoadInvoked");
    v2 = *((_QWORD *)this + 49);
    *(_BYTE *)(v2 + 385) = 1;
    SettingsDataOnDemand = AppCustomizedMenuMap::LoadSettingsDataOnDemand((AppCustomizedMenuMap *)(v2 + 24));
    v4 = SettingsDataOnDemand;
    if ( SettingsDataOnDemand >= 0 )
    {
      *((_BYTE *)this + 477) = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1494LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)SettingsDataOnDemand);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1580LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)v4);
    }
  }
}
