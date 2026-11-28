/*
 * XREFs of ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800B83F4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18009EAF8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800BA214 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x18044E0A0 (-SetOptions@CAutoComplete@@UEAAJK@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800B9B90 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_SeeWhatsEnabled(CAutoComplete *this)
{
  __int64 v2; // rax
  HWND Window; // rax
  HWND v4; // rcx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-9h] BYREF

  v2 = *((_QWORD *)this + 160);
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    if ( !v2 )
    {
      *(&WndClass.style + 1) = 0;
      WndClass.cbClsExtra = 0;
      WndClass.hIcon = 0LL;
      WndClass.lpszMenuName = 0LL;
      WndClass.lpfnWndProc = (WNDPROC)CAutoComplete::s_DropDownWndProc;
      WndClass.hInstance = g_hinst;
      WndClass.cbWndExtra = 8;
      WndClass.hbrBackground = (HBRUSH)6;
      WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      WndClass.lpszClassName = L"Auto-Suggest Dropdown";
      WndClass.style = 133120;
      RegisterClassW(&WndClass);
      _InterlockedIncrement((volatile signed __int32 *)this + 16);
      Window = SHFusionCreateWindowEx(
                 0x8Cu,
                 L"Auto-Suggest Dropdown",
                 L"Internet Explorer",
                 0x82800000,
                 0,
                 0,
                 100,
                 *((_DWORD *)this + 353),
                 *((HWND *)this + 192),
                 0LL,
                 g_hinst,
                 this);
      *((_QWORD *)this + 160) = Window;
      if ( Window )
        *((_DWORD *)this + 313) &= ~4u;
      else
        CAutoComplete::Release(this);
    }
  }
  else if ( v2 )
  {
    v4 = (HWND)*((_QWORD *)this + 161);
    if ( v4 )
      DestroyWindow(v4);
    DestroyWindow(*((HWND *)this + 160));
  }
}
