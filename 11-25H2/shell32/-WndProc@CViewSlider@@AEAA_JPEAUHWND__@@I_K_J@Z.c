/*
 * XREFs of ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180183E78
 * Callers:
 *     ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180183D80 (-s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800B9C34 (RemoveWindowSubclass.c)
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180183E48 (-Release@CViewSlider@@QEAAKXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801844C0 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z @ 0x1801D2648 (-_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?UnFreeze@ViewControl@@QEAAXXZ @ 0x180369484 (-UnFreeze@ViewControl@@QEAAXXZ.c)
 *     ?_OnCommand@CViewSlider@@AEAA_J_K_J@Z @ 0x180369F0C (-_OnCommand@CViewSlider@@AEAA_J_K_J@Z.c)
 */

__int64 __fastcall CViewSlider::WndProc(CViewSlider *this, HWND hWnd, __int64 Msg, WPARAM a4, struct tagNMHDR *lParam)
{
  __int64 v5; // r14
  UINT v9; // edx
  void *v11; // rcx
  HWND v12; // rcx
  HDC v13; // r12
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  DWORD SysColor; // eax
  int SystemMetrics; // edi
  ViewControl *v22; // rcx
  RECT qrc; // [rsp+40h] [rbp-A1h] BYREF
  SIZE psz; // [rsp+50h] [rbp-91h] BYREF
  tagRECT rect; // [rsp+60h] [rbp-81h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-71h] BYREF
  RECT pRect; // [rsp+80h] [rbp-61h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+90h] [rbp-51h] BYREF

  v5 = 0LL;
  switch ( (_DWORD)Msg )
  {
    case 1:
      return CViewSlider::_OnCreate(this, hWnd);
    case 2:
      RemoveWindowSubclass(*((HWND *)this + 7), CViewSlider::s_SliderWndProc, 1uLL);
      v22 = (ViewControl *)*((_QWORD *)this + 33);
      if ( v22 )
      {
        ViewControl::UnFreeze(v22);
        *((_QWORD *)this + 33) = 0LL;
      }
      CViewSlider::Release(this);
      SetWindowLongPtrW(hWnd, 0, 0LL);
      return v5;
    case 6:
      if ( (_WORD)a4 || *((_DWORD *)this + 50) )
        return v5;
      *((_DWORD *)this + 50) = 1;
      v12 = (HWND)*((_QWORD *)this + 6);
LABEL_23:
      DestroyWindow(v12);
      return v5;
    case 0x14:
      memset_0(&Paint, 0, sizeof(Paint));
      v13 = BeginPaint(hWnd, &Paint);
      Rect = 0LL;
      GetClientRect(hWnd, &Rect);
      rect = 0LL;
      if ( GetClipBox(v13, &rect) == 1 )
        rect = Rect;
      pRect = Rect;
      Rect.left = _mm_cvtsi128_si32((__m128i)Rect) + g_nStartX + g_sSlider.cx;
      qrc = Rect;
      pRect.right = Rect.left;
      qrc.right -= GetSystemMetrics(45);
      qrc.left += GetSystemMetrics(45);
      v14 = (void *)*((_QWORD *)this + 24);
      if ( v14 )
      {
        DrawThemeBackground(v14, v13, 13, 0, &pRect, &rect);
        DrawThemeBackground(*((HTHEME *)this + 24), v13, 9, 0, &Rect, &rect);
        v15 = (void *)*((_QWORD *)this + 24);
        psz = 0LL;
        if ( GetThemePartSize(v15, v13, 15, 0, 0LL, TS_TRUE, &psz) >= 0 )
        {
          v16 = (void *)*((_QWORD *)this + 24);
          qrc.top = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 56)) >> 1) - psz.cy / 2 - 1;
          qrc.bottom = psz.cy + qrc.top;
          DrawThemeBackground(v16, v13, 15, 0, &qrc, &rect);
          v17 = (void *)*((_QWORD *)this + 24);
          qrc.top = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 58)) >> 1) - psz.cy / 2 - 1;
          qrc.bottom = psz.cy + qrc.top;
          DrawThemeBackground(v17, v13, 15, 0, &qrc, &rect);
          v18 = (void *)*((_QWORD *)this + 24);
          qrc.top = ((unsigned int)(*((_DWORD *)this + 58) + *((_DWORD *)this + 59)) >> 1) - psz.cy / 2 - 1;
          qrc.bottom = psz.cy + qrc.top;
          DrawThemeBackground(v18, v13, 15, 0, &qrc, &rect);
          v19 = (void *)*((_QWORD *)this + 24);
          qrc.top = ((unsigned int)(*((_DWORD *)this + 59) + *((_DWORD *)this + 60)) >> 1) - psz.cy / 2 - 1;
          qrc.bottom = psz.cy + qrc.top;
          DrawThemeBackground(v19, v13, 15, 0, &qrc, &rect);
        }
      }
      else
      {
        SysColor = GetSysColor(4);
        SHFillRectClr(v13, &rect, SysColor);
        SystemMetrics = GetSystemMetrics(46);
        qrc.top = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 56)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
        qrc.top = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 58)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
        qrc.top = ((unsigned int)(*((_DWORD *)this + 58) + *((_DWORD *)this + 59)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
        qrc.top = ((unsigned int)(*((_DWORD *)this + 59) + *((_DWORD *)this + 60)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
      }
      EndPaint(hWnd, &Paint);
      return v5;
    case 0x4E:
      return CViewSlider::_OnNotify(this, lParam);
    case 0x100:
      if ( !*((_DWORD *)this + 64) )
      {
        SendMessageW(*((HWND *)this + 6), 0x127u, 0x30002uLL, 0LL);
        *((_DWORD *)this + 64) = 1;
      }
      if ( a4 != 13 && a4 != 27 )
      {
        v9 = 256;
        return DefWindowProcW(hWnd, v9, a4, (LPARAM)lParam);
      }
      v12 = (HWND)*((_QWORD *)this + 6);
      *((_DWORD *)this + 50) = 1;
      goto LABEL_23;
    case 0x111:
      return CViewSlider::_OnCommand(this, a4, Msg);
  }
  if ( (_DWORD)Msg != 794 )
  {
    v9 = Msg;
    return DefWindowProcW(hWnd, v9, a4, (LPARAM)lParam);
  }
  v11 = (void *)*((_QWORD *)this + 24);
  if ( v11 )
  {
    CloseThemeData(v11);
    *((_QWORD *)this + 24) = 0LL;
  }
  if ( a4 )
    *((_QWORD *)this + 24) = OpenThemeData(*((HWND *)this + 6), L"Menu");
  InvalidateRect(hWnd, 0LL, 1);
  return v5;
}
