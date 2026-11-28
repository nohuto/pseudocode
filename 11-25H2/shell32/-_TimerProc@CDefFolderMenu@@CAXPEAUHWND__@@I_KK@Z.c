/*
 * XREFs of ?_TimerProc@CDefFolderMenu@@CAXPEAUHWND__@@I_KK@Z @ 0x18026E390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefFolderMenu::_TimerProc(HWND a1, __int64 a2, UINT_PTR a3)
{
  CDefFolderMenu::_KillTimerAndSetCursor(a3, (LPCWSTR)0x7F8A);
}
