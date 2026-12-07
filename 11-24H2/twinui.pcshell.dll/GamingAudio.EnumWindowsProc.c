/*
 * XREFs of ?EnumWindowsProc@GamingAudio@@YAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowTitle@GamingAudio@@YAHPEAUHWND__@@PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall GamingAudio::EnumWindowsProc(GamingAudio *a1, __int64 a2)
{
  unsigned int v3; // ebx
  HWND Window; // r14
  LONG WindowLongW; // esi
  unsigned __int16 **v7; // r8
  DWORD dwProcessId; // [rsp+20h] [rbp-38h] BYREF

  v3 = 1;
  Window = GetWindow((HWND)a1, 4u);
  WindowLongW = GetWindowLongW((HWND)a1, -20);
  if ( !Window || !IsWindowVisible(Window) || (WindowLongW & 0x40000) != 0 )
  {
    if ( IsWindowVisible((HWND)a1) )
    {
      if ( (WindowLongW & 0x80u) == 0 )
      {
        dwProcessId = 0;
        GetWindowThreadProcessId((HWND)a1, &dwProcessId);
        if ( *(_DWORD *)a2 == dwProcessId )
        {
          if ( (unsigned int)GamingAudio::GetWindowTitle(a1, (char **)(a2 + 8), v7) )
          {
            return 0;
          }
        }
      }
    }
  }
  return v3;
}
