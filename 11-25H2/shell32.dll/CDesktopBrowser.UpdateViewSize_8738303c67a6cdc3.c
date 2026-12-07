/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z
 * Callees:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     __security_check_cookie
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
  if ( v6 >= 0x10 || !CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this, v6, v14) )
  {
    return 0LL;
  }
  v7 = *((_DWORD *)this + 75);
  v8 = 0;
  for ( i = (HWND)*((_QWORD *)this + 19); v8 < v7; ++v8 )
  {
    if ( !MapWindowPoints(a3, i, (LPPOINT)&v14[v8], 2u) )
    {
      break;
    }
  }
  v10 = CDesktopBrowser::SetDesktopWorkAreas(this, a3, v14);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2799LL,
    (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
