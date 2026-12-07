/*
 * XREFs of ?TrySendFocusToTray@PeoplePaneViewManager@@AEAAHXZ
 * Callers:
 *     ?LaunchPeoplePane@PeoplePaneViewManager@@UEAAJPEBG0@Z
 *     ?LaunchPeoplePaneForContactWithArgs@PeoplePaneViewManager@@AEAAJPEBG0@Z
 *     ?LaunchPeopleShare@PeoplePaneViewManager@@UEAAJPEBGPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall PeoplePaneViewManager::TrySendFocusToTray(PeoplePaneViewManager *this)
{
  HWND WindowW; // rax

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  return SetForegroundWindow(WindowW);
}
