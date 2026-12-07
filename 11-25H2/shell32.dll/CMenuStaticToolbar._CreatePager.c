/*
 * XREFs of ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     SHFusionCreateWindowEx
 */

HWND __fastcall CMenuStaticToolbar::_CreatePager(CMenuStaticToolbar *this, HWND a2)
{
  HWND v2; // rdi
  HWND Window; // rax

  v2 = a2;
  Window = SHFusionCreateWindowEx(0, L"SysPager", 0LL, 0x46010000u, 0, 0, 0, 0, a2, 0LL, g_hinst, 0LL);
  *((_QWORD *)this + 39) = Window;
  if ( Window )
  {
    return Window;
  }
  return v2;
}
