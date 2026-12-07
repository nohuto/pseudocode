/*
 * XREFs of ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsAppWindow(RudeWindowWin32Functions *this, HWND a2)
{
  LONG WindowLongW; // edi
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  if ( !(unsigned int)GetWindowBand((__int64)a2, (__int64)&v5) || v5 != 1 && v5 != 8 )
  {
    return 0;
  }
  WindowLongW = GetWindowLongW(a2, -20);
  if ( GetWindow(a2, 4u) )
  {
    if ( (WindowLongW & 0x40000) == 0 )
    {
      return 0;
    }
  }
  if ( (WindowLongW & 0x80u) != 0 )
  {
    return 0;
  }
  if ( (unsigned int)IsShellManagedWindow((__int64)a2) )
  {
    return (unsigned int)IsShellFrameWindow((__int64)a2) != 0;
  }
  return 1;
}
