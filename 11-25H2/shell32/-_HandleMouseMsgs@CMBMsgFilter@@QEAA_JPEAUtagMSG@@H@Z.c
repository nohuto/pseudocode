/*
 * XREFs of ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180567D68
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180565DC0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800BDE60 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1801D3FA0 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180565A14 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180566D64 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180567370 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z @ 0x180567FD0 (-_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18056829C (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 */

__int64 __fastcall CMBMsgFilter::_HandleMouseMsgs(CMBMsgFilter *this, struct tagMSG *a2, unsigned int a3)
{
  __int64 MsgFilterCB; // r14
  HWND Capture; // rax
  HWND hwnd; // rcx
  HCURSOR v9; // rsi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  struct CMenuBand *v13; // rsi
  CQuickLinks *v14; // rcx
  struct CMenuBand *TopPtr; // rax
  struct CMenuBand *v16; // rbx
  HWND v18; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  struct tagMSG v20; // [rsp+50h] [rbp-9h] BYREF

  MsgFilterCB = 0LL;
  Capture = GetCapture();
  if ( Capture != *((HWND *)this + 1) )
  {
    if ( !Capture )
      CMBMsgFilter::RetakeCapture(this);
    return MsgFilterCB;
  }
  hwnd = a2->hwnd;
  Point.x = SLOWORD(a2->lParam);
  Point.y = SWORD1(a2->lParam);
  ClientToScreen(hwnd, &Point);
  if ( a2->message == 512 )
  {
    if ( *((_DWORD *)this + 131) == Point.x && *((_DWORD *)this + 132) == Point.y )
    {
      a2->message = 0;
      return MsgFilterCB;
    }
    if ( (GetWindowLongW(a2->hwnd, -20) & 0x400000) != 0 )
      *(tagPOINT *)((char *)this + 524) = Point;
    else
      GetCursorPos((LPPOINT)((char *)this + 524));
    if ( !*((_QWORD *)this + 70) )
      *((_QWORD *)this + 70) = LoadCursorW(0LL, (LPCWSTR)((*((_DWORD *)this + 130) & 0x80u) != 0 ? 32649LL : 32512LL));
    v9 = (HCURSOR)*((_QWORD *)this + 70);
    if ( GetCursor() != v9 )
      SetCursor(v9);
  }
  v10 = *(_OWORD *)&a2->hwnd;
  v11 = *(_OWORD *)&a2->wParam;
  v18 = 0LL;
  *(_OWORD *)&v20.hwnd = v10;
  v12 = *(_OWORD *)&a2->time;
  v20.wParam = v11;
  v20.lParam = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
  *(_OWORD *)&v20.time = v12;
  v13 = CMBMsgFilter::_HitTest(this, Point, &v18);
  if ( !(unsigned int)CMBMsgFilter::_TopFilterMouseMessage(this, &v20, a3, v13) )
  {
    a2->message = v20.message;
    if ( !v13 )
      return MsgFilterCB;
    goto LABEL_20;
  }
  if ( v13 )
  {
    MsgFilterCB = CMenuBand::GetMsgFilterCB(v13, &v20, (const struct _GUID *)a3);
    a2->message = v20.message;
LABEL_20:
    v14 = v13;
LABEL_25:
    CQuickLinks::Release(v14);
    return MsgFilterCB;
  }
  if ( a2->message == 513 || a2->message == 516 )
  {
    CMBMsgFilter::_DismissMenu(this, a2->hwnd);
    return MsgFilterCB;
  }
  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v16 = TopPtr;
  if ( TopPtr )
  {
    IUnknown_QueryServiceExec((char *)TopPtr + 40, &SID_SMenuBandBottom, &CLSID_MenuBand, 5LL, -1, 0LL, 0LL);
    v14 = v16;
    goto LABEL_25;
  }
  return MsgFilterCB;
}
