/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x1801CBCE0
 * Callers:
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1804CEB7C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this, unsigned __int8 a2)
{
  unsigned int v2; // edi
  HRESULT v4; // esi
  int pvAttribute; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  v4 = 0;
  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  if ( a2 != *((_BYTE *)this + 820) )
  {
    pvAttribute = a2;
    if ( !a2 || (v4 = DwmSetWindowAttribute(*((HWND *)this + 19), 0x27u, &pvAttribute, 4u), v4 >= 0) )
    {
      v7 = 0LL;
      v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20))(
             *((_QWORD *)this + 20),
             &GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
             &v7);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, v2);
        if ( v4 >= 0 )
          *((_BYTE *)this + 820) = v2;
      }
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !(_BYTE)v2 )
      {
        RedrawWindow(*((HWND *)this + 19), 0LL, 0LL, 0x18Du);
        return (unsigned int)DwmSetWindowAttribute(*((HWND *)this + 19), 0x27u, &pvAttribute, 4u);
      }
    }
  }
  return (unsigned int)v4;
}
