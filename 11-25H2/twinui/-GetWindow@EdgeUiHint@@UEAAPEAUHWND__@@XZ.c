/*
 * XREFs of ?GetWindow@EdgeUiHint@@UEAAPEAUHWND__@@XZ @ 0x1800D8710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall EdgeUiHint::GetWindow(EdgeUiHint *this)
{
  return (HWND)*((_QWORD *)this + 3);
}
