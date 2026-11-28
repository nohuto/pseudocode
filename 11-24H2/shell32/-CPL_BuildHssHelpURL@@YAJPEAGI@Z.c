/*
 * XREFs of ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x1803231CC
 * Callers:
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x1803AA790 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x1803C2460 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802527F4 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall CPL_BuildHssHelpURL(char *a1)
{
  SHFireHelpEntryDataPoint(L"HELP_ENTRY_ID_CONTROL_PANEL_HELP");
  return StringCchCopyW(a1, 260LL, (char *)L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c");
}
