/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int code, WPARAM wParam, LPARAM lParam)
{
  HWND v7; // rax
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( qword_1804D24D0 && *((_BYTE *)qword_1804D24D0 + 624) && (wParam == 517 || wParam == 514) )
  {
    Point = 0LL;
    GetCursorPos(&Point);
    v7 = WindowFromPoint(Point);
    if ( v7 )
    {
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v7);
    }
  }
  return CallNextHookEx(hhk, code, wParam, lParam);
}
