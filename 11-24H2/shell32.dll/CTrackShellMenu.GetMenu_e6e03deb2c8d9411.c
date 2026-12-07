/*
 * XREFs of ?GetMenu@CTrackShellMenu@@W7EAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z
 */

__int64 __fastcall CTrackShellMenu::GetMenu(__int64 a1, HMENU *a2, HWND *a3, unsigned int *a4)
{
  return CTrackShellMenu::GetMenu((CTrackShellMenu *)(a1 - 8), a2, a3, a4);
}
