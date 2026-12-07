/*
 * XREFs of ?_TimerProc@CDefFolderMenu@@CAXPEAUHWND__@@I_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z
 */

void __fastcall CDefFolderMenu::_TimerProc(HWND a1, __int64 a2, UINT_PTR a3)
{
  CDefFolderMenu::_KillTimerAndSetCursor(a3, (LPCWSTR)0x7F8A);
}
