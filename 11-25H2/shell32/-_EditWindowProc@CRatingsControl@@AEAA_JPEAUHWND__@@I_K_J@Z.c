/*
 * XREFs of ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425590
 * Callers:
 *     ?s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180426310 (-s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z @ 0x180425824 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425AC4 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180425D8C (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180425EAC (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425FD8 (-_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x180426100 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x1804262B8 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

LONG_PTR __fastcall CRatingsControl::_EditWindowProc(
        CRatingsControl *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int128 v10; // rax
  __int64 v11; // r8
  bool v12; // zf
  LPARAM v13; // [rsp+20h] [rbp-18h]

  if ( Msg <= 0x87 )
  {
    if ( Msg == 135 )
      return 4LL;
    if ( Msg != 2 )
    {
      if ( Msg == 7 )
      {
        v12 = *((_DWORD *)this + 38) == 0;
        *((_DWORD *)this + 68) = 1;
        if ( !v12 )
          return 0LL;
        CRatingsControl::_SetDesiredState(this, 4, 4);
        v11 = 1LL;
        v10 = -(__int128)(unsigned __int64)this;
      }
      else
      {
        if ( Msg != 8 )
        {
          if ( Msg == 15 )
            return CRatingsControl::_OnPaint(this, hWnd, 0xFu, wParam, v13);
          if ( Msg != 24 )
          {
            if ( Msg == 61 )
            {
              if ( (_DWORD)lParam == -4 )
                return LresultFromObject(&IID_IAccessible, wParam, (LPUNKNOWN)this);
            }
            else if ( Msg == 71 )
            {
              CRatingsControl::_EnsureCheckMouseTrackingTimer(this, hWnd);
            }
            return DefWindowProcW(hWnd, Msg, wParam, lParam);
          }
          *((_DWORD *)this + 69) = wParam;
          return 0LL;
        }
        *((_DWORD *)this + 68) = 0;
        CRatingsControl::_SetDesiredState(this, 0, 4);
        if ( *((_DWORD *)this + 38) )
          return 0LL;
        v10 = -(__int128)(unsigned __int64)this;
        v11 = 0LL;
      }
      IUnknown_OnFocusChangeIS(*((_QWORD *)this + 10), ((unsigned __int64)this + 48) & *((_QWORD *)&v10 + 1), v11);
      return 0LL;
    }
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)this + 20) = 0LL;
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 256 )
  {
    switch ( Msg )
    {
      case 0x128u:
        *((_WORD *)this + 154) = SendMessageW(*((HWND *)this + 21), 0x129u, 0LL, 0LL);
        InvalidateRect(hWnd, 0LL, 0);
        break;
      case 0x200u:
        CRatingsControl::_OnMouseMove(this, hWnd, (__int16)lParam, SWORD1(lParam), v13);
        return 0LL;
      case 0x201u:
        SetCapture(*((HWND *)this + 20));
        *((_DWORD *)this + 66) = 1;
        return 0LL;
      case 0x202u:
        CRatingsControl::_OnLButtonUp(this, hWnd, (__int16)lParam, SWORD1(lParam), v13);
        return 0LL;
      case 0x215u:
        *((_DWORD *)this + 66) = 0;
        break;
      case 0x2A3u:
        *((_DWORD *)this + 67) = 0;
        CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 248));
        CRatingsControl::_SetDesiredState(this, 0, 2);
        break;
    }
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return CRatingsControl::_OnKeyDown(this, hWnd, 0x100u, wParam, lParam);
}
