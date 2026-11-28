/*
 * XREFs of ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18009B5D0
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1801CA5B0 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x18009B0B8 (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18009B0F8 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18009B8F0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18056F818 (-_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

signed int __fastcall CMenuStaticToolbar::CreateToolbar(CMenuStaticToolbar *this, HWND a2)
{
  int v3; // esi
  HWND v4; // rcx
  HWND hWndParent; // r14
  HINSTANCE hInstance; // r15
  int v7; // ebx
  HWND Window; // rbx
  HWND v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  ULONG_PTR ulCookie; // [rsp+60h] [rbp+7h] BYREF
  int lParam; // [rsp+68h] [rbp+Fh] BYREF
  int lParam_4; // [rsp+6Ch] [rbp+13h]
  __int128 pvParam; // [rsp+70h] [rbp+17h] BYREF

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 2);
  hWndParent = a2;
  if ( v4 )
  {
    if ( GetParent(v4) != a2 )
      SetParent(*((HWND *)this + 2), hWndParent);
  }
  else
  {
    if ( *((char *)this + 48) < 0 )
      hWndParent = CMenuStaticToolbar::_CreatePager(this, a2);
    hInstance = g_hinst;
    v7 = 8 * (*((_DWORD *)this + 86) & 0x20);
    ulCookie = 0LL;
    if ( !(unsigned int)SHActivateContext(&ulCookie) )
    {
      *((_QWORD *)this + 2) = 0LL;
      return ResultFromKnownLastError();
    }
    if ( g_hActCtx != (HANDLE)-3LL )
      DelayLoadCC();
    Window = CreateWindowExW(
               0x80u,
               L"ToolbarWindow32",
               L"Menu",
               v7 | 0x5600484Cu,
               0,
               0,
               0,
               0,
               hWndParent,
               0LL,
               hInstance,
               0LL);
    SHDeactivateContext(ulCookie);
    *((_QWORD *)this + 2) = Window;
    if ( !Window )
      return ResultFromKnownLastError();
    v10 = (HWND)*((_QWORD *)this + 39);
    if ( v10 )
      SendMessageW(v10, 0x1401u, 0LL, (LPARAM)Window);
    SendMessageW(*((HWND *)this + 2), 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2005u, 1uLL, 0LL);
    CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)this + 272, *((HWND *)this + 2));
    CNotifySubclassWndProc::_RegisterWindow(
      (CMenuStaticToolbar *)((char *)this + 272),
      *((HWND *)this + 2),
      0LL,
      0x8000u);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    pvParam = 0LL;
    SystemParametersInfoW(0x30u, 0x10u, &pvParam, 0);
    lParam = DWORD2(pvParam) - pvParam;
    if ( *((_QWORD *)this + 39) )
    {
      lParam_4 = 32000;
    }
    else
    {
      v11 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v11;
    }
    SendMessageW(*((HWND *)this + 2), 0x45Du, 0LL, (LPARAM)&lParam);
    v12 = *((_QWORD *)this + 39);
    if ( v12 )
    {
      SHSetWindowBits(v12, 4294967280LL, 4LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 2LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 1LL);
    }
    SetWindowTheme(*((HWND *)this + 2), &pszStart, &pszStart);
    return CMenuToolbarBase::CreateToolbar(this, hWndParent);
  }
  return v3;
}
