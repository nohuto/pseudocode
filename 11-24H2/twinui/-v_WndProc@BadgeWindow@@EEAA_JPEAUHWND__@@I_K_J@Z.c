/*
 * XREFs of ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DE5D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1801DCE44 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801DD2A0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 *     ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x1801DD59C (-OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z.c)
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z @ 0x1801DD6A4 (-OnKeyDown@BadgeWindow@@AEAAXI@Z.c)
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x1801DD730 (-OnKeyUp@BadgeWindow@@AEAAXI@Z.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x1801DD7C0 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x1801DD8BC (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1801DD930 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801DDAE0 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall BadgeWindow::v_WndProc(BadgeWindow *this, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  LONG_PTR Object; // r14
  bool v10; // r12
  _QWORD *v11; // rbx
  bool v13; // [rsp+20h] [rbp-71h] BYREF
  _QWORD v14[3]; // [rsp+28h] [rbp-69h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-51h] BYREF

  Object = 0LL;
  v10 = 0;
  v13 = 0;
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        BadgeWindow::OnKeyDown((_RTL_CRITICAL_SECTION *)((char *)this - 16), (unsigned int)a4);
        break;
      case 6u:
        if ( !a4 )
        {
          if ( *((_QWORD *)this + 1) )
          {
            if ( BadgeWindow::IsVisible((HWND *)this - 2) )
            {
              v11 = (_QWORD *)((char *)this + 16);
              v14[0] = v11;
              v14[1] = v11 + 1;
              EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 48LL))(*v11);
              if ( v11 != (_QWORD *)-8LL )
                LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
            }
          }
        }
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      case 0xFu:
        if ( a4 )
        {
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), a4);
        }
        else
        {
          memset_0(&Paint, 0, sizeof(Paint));
          BeginPaint(*((HWND *)this + 1), &Paint);
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), Paint.hdc);
          EndPaint(*((HWND *)this + 1), &Paint);
        }
        return Object;
      case 0x10u:
        return Object;
      case 0x14u:
        return 1LL;
      case 0x21u:
        return 3LL;
      case 0x3Du:
        Object = BadgeWindow::OnGetObject((BadgeWindow *)((char *)this - 16), (WPARAM)a4, lParam, &v13);
        v10 = v13;
        goto LABEL_34;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( a3 != 257 )
  {
    switch ( a3 )
    {
      case 0x200u:
        LODWORD(v14[0]) = (__int16)lParam;
        HIDWORD(v14[0]) = SWORD1(lParam);
        BadgeWindow::OnMouseMove((BadgeWindow *)((char *)this - 16), (const struct Geometry::CPoint *)v14);
        return Object;
      case 0x201u:
        LODWORD(v14[0]) = (__int16)lParam;
        HIDWORD(v14[0]) = SWORD1(lParam);
        *((_BYTE *)this + 144) = 1;
        *(_QWORD *)((char *)this + 148) = v14[0];
        SetCapture(*((HWND *)this + 1));
        return Object;
      case 0x202u:
        BadgeWindow::OnLButtonUp((BadgeWindow *)((char *)this - 16));
        return Object;
      case 0x215u:
        if ( *((_BYTE *)this + 136) )
        {
          BadgeWindow::EndDrag((BadgeWindow *)((char *)this - 16));
          *((_BYTE *)this + 144) = 0;
          v14[0] = 0LL;
          *(_QWORD *)((char *)this + 148) = 0LL;
        }
        return Object;
      case 0x2A3u:
        BadgeWindow::OnMouseLeave((BadgeWindow *)((char *)this - 16));
        return Object;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  BadgeWindow::OnKeyUp((_RTL_CRITICAL_SECTION *)((char *)this - 16), (int)a4);
LABEL_34:
  if ( !v10 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  return Object;
}
