/*
 * XREFs of DisconnectWindowsDialog
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z
 */

__int64 __fastcall DisconnectWindowsDialog(HWND a1)
{
  return CloseWindowsDialog(a1, 3, 0);
}
