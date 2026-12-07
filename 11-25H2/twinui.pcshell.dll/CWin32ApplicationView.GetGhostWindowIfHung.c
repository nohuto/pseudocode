/*
 * XREFs of ?GetGhostWindowIfHung@CWin32ApplicationView@@AEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     ?CopyCloakableWindowsFromGatherer@CWin32ApplicationView@@AEAAJPEAIPEAPEAPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

HWND __fastcall CWin32ApplicationView::GetGhostWindowIfHung(CWin32ApplicationView *this, HWND a2)
{
  HWND v2; // rbx
  HWND v3; // rax

  v2 = a2;
  v3 = GhostWindowFromHungWindow(a2);
  if ( v3 )
  {
    return v3;
  }
  return v2;
}
