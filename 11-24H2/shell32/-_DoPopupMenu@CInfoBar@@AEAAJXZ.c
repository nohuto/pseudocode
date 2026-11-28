/*
 * XREFs of ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18036481C
 * Callers:
 *     ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180364430 (-OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180531994 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInfoBar::_DoPopupMenu(CInfoBar *this)
{
  int ElementRootHWND; // ebx
  LONG left; // edi
  LONG top; // esi
  unsigned __int16 *v5; // rcx
  BOOL v6; // eax
  int v7; // eax
  HWND v8; // r15
  unsigned int v9; // edx
  unsigned __int16 *v11; // [rsp+30h] [rbp-40h]
  HWND hwnd; // [rsp+38h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+40h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-28h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF

  hMenu = 0LL;
  ElementRootHWND = 0;
  if ( (*(int (__fastcall **)(_QWORD, HMENU *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &hMenu) >= 0 )
  {
    hwnd = 0LL;
    ElementRootHWND = DUI_GetElementRootHWND(this, &hwnd);
    if ( ElementRootHWND >= 0 )
    {
      rc = 0LL;
      ElementRootHWND = DUI_GetElementScreenBounds(this, (LPPOINT)&rc);
      if ( ElementRootHWND >= 0 )
      {
        left = rc.left;
        top = rc.top;
        Point = 0LL;
        v11 = *(unsigned __int16 **)&rc.left;
        if ( GetCursorPos(&Point) )
        {
          v6 = PtInRect(&rc, Point);
          v5 = v11;
          if ( v6 )
            v5 = (unsigned __int16 *)Point;
          left = (int)v5;
          top = HIDWORD(v5);
        }
        v7 = IsBiDiLocalizedSystemEx(v5);
        v8 = hwnd;
        v9 = TrackPopupMenuEx(hMenu, v7 != 0 ? 33154 : 386, left, top, hwnd, 0LL);
        if ( v9 )
          ElementRootHWND = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 27) + 48LL))(
                              *((_QWORD *)this + 27),
                              v8,
                              v9);
      }
    }
    DestroyMenu(hMenu);
  }
  return (unsigned int)ElementRootHWND;
}
