/*
 * XREFs of ?OnKeyDown@BadgeWindow@@AEAAXI@Z @ 0x1801DC9D4
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD900 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801DC5D0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::OnKeyDown(_RTL_CRITICAL_SECTION *this, unsigned int a2)
{
  if ( BadgeWindow::IsVisible((HWND *)this) )
  {
    EnterCriticalSection(this + 1);
    (*(void (__fastcall **)(ULONG_PTR, _QWORD))(*(_QWORD *)this->SpinCount + 40LL))(this->SpinCount, a2);
    if ( this != (_RTL_CRITICAL_SECTION *)-40LL )
      LeaveCriticalSection(this + 1);
  }
  HIDWORD(this[3].SpinCount) = a2;
}
