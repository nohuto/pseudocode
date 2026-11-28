/*
 * XREFs of ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x180323C10
 * Callers:
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18035D3D4 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18025295C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180275B4C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x180325F18 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

__int64 __fastcall CPL_SetPreferredView(enum CPVIEW a1)
{
  int BOOLWithREGSAM; // ebx
  unsigned int v3; // r8d
  int v5; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = 0;
  if ( GetSystemMetrics(67) <= 0 && (unsigned int)SHWindowsPolicy(&POLID_ForceClassicControlPanel) == -1 )
  {
    v5 = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                       L"StartupPage",
                       0,
                       &v5);
    if ( BOOLWithREGSAM < 0 || (v5 == 0) != a1 )
    {
      BOOLWithREGSAM = SHRegSetBOOL(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                         L"StartupPage",
                         a1 == CPVIEW_CLASSIC);
      SHTraceSQMCount(&Shell32_ControlPanel_SQM_ViewChange, 537);
    }
  }
  if ( a1 )
  {
    if ( !`ControlPanelViewModeSQM'::`2'::s_fViewModeCategory )
    {
      `ControlPanelViewModeSQM'::`2'::s_fViewModeCategory = 1;
      v3 = 2;
      goto LABEL_11;
    }
  }
  else if ( !`ControlPanelViewModeSQM'::`2'::s_fViewModeClassic )
  {
    `ControlPanelViewModeSQM'::`2'::s_fViewModeClassic = 1;
    v3 = 1;
LABEL_11:
    SHTraceSQMSetValue(&Shell32_ControlPanel_SQM_ViewMode, 0x218u, v3);
  }
  return (unsigned int)BOOLWithREGSAM;
}
