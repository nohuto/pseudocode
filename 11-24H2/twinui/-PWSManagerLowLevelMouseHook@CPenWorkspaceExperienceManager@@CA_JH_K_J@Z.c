/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1800AB4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x1801EDC48 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int a1, WPARAM a2, LPARAM a3)
{
  HWND v7; // rax
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( qword_1804D1530 && *((_BYTE *)qword_1804D1530 + 624) && (a2 == 517 || a2 == 514) )
  {
    Point = 0LL;
    GetCursorPos(&Point);
    v7 = WindowFromPoint(Point);
    if ( v7 )
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v7);
  }
  return CallNextHookEx(hhk, a1, a2, a3);
}
