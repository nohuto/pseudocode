/*
 * XREFs of ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1801E7450
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1801A110C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804A5A44 (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationDlgUtils::CenterWindow(
        HWND hWnd,
        _DWORD *a2,
        const struct tagRECT *a3,
        struct tagPOINT *a4)
{
  unsigned int v4; // ebx
  HMONITOR v8; // rax
  HWND Parent; // rax
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  tagPOINT Point; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-38h] BYREF

  v4 = 0;
  Point = 0LL;
  *(_QWORD *)&a3->left = 0LL;
  if ( (unsigned int)GetSystemMetrics(80) > 1 && GetCursorPos(&Point) )
  {
    v8 = MonitorFromPoint(Point, 2u);
  }
  else
  {
    Parent = GetParent(hWnd);
    v8 = MonitorFromWindow(Parent, 2u);
  }
  if ( v8 )
  {
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v8, &mi) )
    {
      v10 = (mi.rcWork.right + *a2 - a2[2] - mi.rcWork.left) / 2;
      if ( v10 <= 0 )
        v10 = 0;
      v11 = HIDWORD(*(_QWORD *)&mi.rcWork.left);
      a3->left = mi.rcWork.left + v10;
      v12 = (a2[1] + mi.rcWork.bottom - a2[3] - (int)v11) / 2;
      if ( v12 <= 0 )
        v12 = 0;
      v4 = 1;
      a3->top = v11 + v12;
    }
  }
  return v4;
}
