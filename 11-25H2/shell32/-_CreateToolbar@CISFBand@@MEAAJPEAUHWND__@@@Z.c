/*
 * XREFs of ?_CreateToolbar@CISFBand@@MEAAJPEAUHWND__@@@Z @ 0x18056ACB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x180583150 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CISFBand::_CreateToolbar(CISFBand *this, HWND a2)
{
  int Toolbar; // edi
  DWORD SysColor; // eax
  __int64 v5; // rax
  bool v6; // zf
  HWND v7; // rcx
  _DWORD lParam[4]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 408) & 0x20) != 0 )
    *((_DWORD *)this + 64) |= 0x2000u;
  Toolbar = CSFToolbar::_CreateToolbar((IUnknown *)this, a2);
  if ( Toolbar >= 0 )
  {
    if ( (*((_BYTE *)this + 408) & 0x20) != 0 )
    {
      SysColor = GetSysColor(15);
      SendMessageW(*((HWND *)this + 30), 0x458u, 0LL, SysColor);
    }
    SendMessageW(*((HWND *)this + 30), 0x454u, 1uLL, 1LL);
    v5 = *((_QWORD *)this + 29);
    if ( !v5 )
      v5 = *((_QWORD *)this + 30);
    v6 = (*((_BYTE *)this + 408) & 0x40) == 0;
    *((_QWORD *)this - 4) = v5;
    if ( !v6 )
    {
      v7 = (HWND)*((_QWORD *)this + 30);
      lParam[0] = 12;
      *(_QWORD *)&lParam[1] = 0LL;
      *(_QWORD *)&lParam[1] = *(_QWORD *)((char *)this + 428);
      SendMessageW(v7, 0x2002u, 0LL, (LPARAM)lParam);
    }
  }
  return (unsigned int)Toolbar;
}
