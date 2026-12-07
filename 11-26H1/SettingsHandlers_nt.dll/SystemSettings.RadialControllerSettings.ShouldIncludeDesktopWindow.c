/*
 * XREFs of ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall SystemSettings::RadialControllerSettings::ShouldIncludeDesktopWindow(HWND WindowHandle, HWND a2)
{
  char v2; // bl
  HWND Window; // rsi
  LONG WindowLongW; // eax
  bool v6; // dl
  int v7; // ebp
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  Window = GetWindow(WindowHandle, 4u);
  WindowLongW = GetWindowLongW(WindowHandle, -20);
  v6 = 0;
  v7 = WindowLongW & 0x40000;
  if ( (WindowLongW & 0x40000) == 0 )
  {
    v6 = (WindowLongW & 0x8000080) != 0;
  }
  if ( !v6
    && IsWindowVisible(WindowHandle)
    && (!GetClassNameW(WindowHandle, ClassName, 260)
     || (unsigned int)_o__wcsicmp((__int64)ClassName, (__int64)L"Shell_TrayWnd"))
    && (v7 || !Window || !IsWindowVisible(Window)) )
  {
    return GhostWindowFromHungWindow(WindowHandle) == 0LL;
  }
  return v2;
}
