/*
 * XREFs of ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z @ 0x180219B10
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180218FE0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

char __fastcall SystemSettings::RadialControllerSettings::ShouldIncludeDesktopWindow(HWND hWnd, HWND a2)
{
  char v2; // bl
  HWND Window; // rsi
  LONG WindowLongW; // eax
  bool v6; // dl
  int v7; // ebp
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  Window = GetWindow(hWnd, 4u);
  WindowLongW = GetWindowLongW(hWnd, -20);
  v6 = 0;
  v7 = WindowLongW & 0x40000;
  if ( (WindowLongW & 0x40000) == 0 )
    v6 = (WindowLongW & 0x8000080) != 0;
  if ( !v6
    && IsWindowVisible(hWnd)
    && (!GetClassNameW(hWnd, ClassName, 260)
     || _o__wcsicmp((const wchar_t *)ClassName, (const wchar_t *)L"Shell_TrayWnd"))
    && (v7 || !Window || !IsWindowVisible(Window)) )
  {
    return GhostWindowFromHungWindow(hWnd) == 0;
  }
  return v2;
}
