/*
 * XREFs of ?_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z
 * Callers:
 *     ?_TimerProc@CDefFolderMenu@@CAXPEAUHWND__@@I_KK@Z
 *     ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z
 * Callees:
 *     <none>
 */

void __fastcall CDefFolderMenu::_KillTimerAndSetCursor(UINT_PTR uIDEvent, LPCWSTR lpCursorName)
{
  HCURSOR CursorW; // rax

  KillTimer(0LL, uIDEvent);
  CursorW = LoadCursorW(0LL, lpCursorName);
  SetCursor(CursorW);
}
