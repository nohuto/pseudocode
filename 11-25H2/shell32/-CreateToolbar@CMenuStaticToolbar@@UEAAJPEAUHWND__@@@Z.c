/*
 * XREFs of ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180010120
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1801C4430 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x18000FC08 (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18000FC48 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180010440 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800116F4 (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18057FDD8 (-_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::CreateToolbar(CMenuStaticToolbar *this, HWND a2)
{
  unsigned int v3; // esi
  HWND v4; // rcx
  HWND hWndParent; // r14
  HINSTANCE hInstance; // r15
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  HWND Window; // rbx
  HWND v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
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
      DelayLoadCC(v9, v8, v10);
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
    v13 = (HWND)*((_QWORD *)this + 39);
    if ( v13 )
      SendMessageW(v13, 0x1401u, 0LL, (LPARAM)Window);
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
      v14 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v14;
    }
    SendMessageW(*((HWND *)this + 2), 0x45Du, 0LL, (LPARAM)&lParam);
    v15 = *((_QWORD *)this + 39);
    if ( v15 )
    {
      SHSetWindowBits(v15, 4294967280LL, 4LL, 4LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 2LL, 2LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 1LL, (*((_DWORD *)this + 30) & 2) == 0);
    }
    SetWindowTheme(*((HWND *)this + 2), &pszStart, &pszStart);
    return (unsigned int)CMenuToolbarBase::CreateToolbar(this, hWndParent);
  }
  return v3;
}
