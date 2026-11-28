/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180107424
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z @ 0x1802345E8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1804C00A0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180107578 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180107664 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::UpdateViewSize(CDesktopBrowser *this, __int64 a2, HWND a3)
{
  HWND v4; // rcx
  unsigned int v6; // edx
  int v7; // esi
  int v8; // ebx
  HWND i; // r14
  int v10; // eax
  unsigned int v11; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-138h] BYREF
  struct tagRECT v14[16]; // [rsp+50h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v4 = (HWND)*((_QWORD *)this + 18);
  Rect = 0LL;
  GetClientRect(v4, &Rect);
  SetWindowPos(*((HWND *)this + 19), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v6 = *((_DWORD *)this + 75);
  if ( v6 >= 0x10 || !CDesktopBrowser::GetViewRectsMinusToolbar(this, v6, v14) )
    return 0LL;
  v7 = *((_DWORD *)this + 75);
  v8 = 0;
  for ( i = (HWND)*((_QWORD *)this + 19); v8 < v7; ++v8 )
  {
    if ( !MapWindowPoints(a3, i, (LPPOINT)&v14[v8], 2u) )
      break;
  }
  v10 = CDesktopBrowser::SetDesktopWorkAreas(this, a3, v14);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA98,
    (int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
