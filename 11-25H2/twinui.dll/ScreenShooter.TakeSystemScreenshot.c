/*
 * XREFs of ?TakeSystemScreenshot@ScreenShooter@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ScreenShooter::TakeSystemScreenshot(ScreenShooter *this, const unsigned __int16 *a2, int a3)
{
  HWND DesktopWindow; // rax

  DesktopWindow = GetDesktopWindow();
  return (*(__int64 (__fastcall **)(ScreenShooter *, HWND, const unsigned __int16 *, bool))(*(_QWORD *)this + 32LL))(
           this,
           DesktopWindow,
           a2,
           a3 != 0);
}
