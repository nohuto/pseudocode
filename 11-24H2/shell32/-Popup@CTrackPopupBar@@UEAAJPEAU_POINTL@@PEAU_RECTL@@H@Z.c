/*
 * XREFs of ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1805776B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1805773C0 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180577C88 (-Reset@CMenuAgent@@QEAAXPEBX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackPopupBar::Popup(unsigned __int64 this, POINT *a2, struct _RECTL *a3, int a4)
{
  HMENU SubMenu; // rax
  POINT v10; // rcx
  HMONITOR v11; // rax
  LONG x; // edx
  LONG right; // eax
  LONG y; // ecx
  LONG bottom; // eax
  __int128 v16; // xmm0
  __int64 v17; // rcx
  int v18; // esi
  int v19; // r12d
  unsigned __int64 v20; // rcx
  HWND Focus; // rax
  HWND v22; // r14
  int v23; // edx
  unsigned int v24; // edi
  CMenuAgent *v25; // rcx
  TPMPARAMS *lptpm; // [rsp+30h] [rbp-59h]
  HMENU hMenu; // [rsp+38h] [rbp-51h]
  HWND phwnd; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v29[20]; // [rsp+48h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-29h] BYREF
  CMenuAgent *v31[2]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v32; // [rsp+98h] [rbp+Fh]

  if ( !*(_QWORD *)(this + 40) )
    return 2147500037LL;
  SubMenu = GetSubMenu(*(HMENU *)(this + 136), *(_DWORD *)(this + 128));
  v10 = *a2;
  phwnd = 0LL;
  hMenu = SubMenu;
  memset(&mi, 0, sizeof(mi));
  memset(v29, 0, sizeof(v29));
  mi.cbSize = 40;
  v11 = MonitorFromPoint(v10, 2u);
  GetMonitorInfoW(v11, &mi);
  x = a2->x;
  right = mi.rcMonitor.right;
  if ( a2->x >= mi.rcMonitor.right )
  {
    a2->x = mi.rcMonitor.right;
    x = right;
  }
  y = a2->y;
  bottom = mi.rcMonitor.bottom;
  if ( y >= mi.rcMonitor.bottom )
  {
    a2->y = mi.rcMonitor.bottom;
    y = bottom;
  }
  if ( x <= mi.rcMonitor.left )
    a2->x = mi.rcMonitor.left;
  if ( y <= mi.rcMonitor.top )
    a2->y = mi.rcMonitor.top;
  if ( a3 )
  {
    v16 = (__int128)*a3;
    *(_DWORD *)v29 = 20;
    *(_OWORD *)&v29[4] = v16;
  }
  lptpm = (TPMPARAMS *)((unsigned __int64)v29 & -(__int64)(a3 != 0LL));
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, *(unsigned __int16 *)(this + 128) | 0x100000LL, *(_QWORD *)(this + 136));
  SendMessageW(*(HWND *)(this + 144), *(_DWORD *)(this + 160), 0LL, 0LL);
  IUnknown_GetWindow(*(IUnknown **)(this + 56), &phwnd);
  v17 = *(_QWORD *)(this + 56);
  v18 = 0;
  v32 = 0LL;
  v19 = 320;
  *(_OWORD *)v31 = 0LL;
  if ( (int)IUnknown_Exec(v17, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, v31) >= 0 )
  {
    v20 = LODWORD(v31[1]);
    if ( LOWORD(v31[0]) == 3 )
      v19 = ((__int64)v31[1] & 0xFFFFFFFD) != 0 ? 0x140 : 0;
    if ( LODWORD(v31[1]) )
    {
      v20 = (unsigned int)(LODWORD(v31[1]) - 1);
      if ( LODWORD(v31[1]) == 1 )
      {
        v18 = 0x2000;
      }
      else
      {
        v20 = (unsigned int)(LODWORD(v31[1]) - 2);
        if ( LODWORD(v31[1]) == 2 )
        {
          v18 = 1024;
        }
        else if ( LODWORD(v31[1]) == 3 )
        {
          v18 = 4096;
        }
      }
    }
    else
    {
      v18 = 2048;
    }
  }
  CMenuAgent::Init(
    (CMenuAgent *)v20,
    *(void **)(this + 152),
    (struct CTrackPopupBar *)(this - 136),
    *(struct IMenuPopup **)(this + 40),
    *(HWND *)(this + 144),
    phwnd);
  if ( (a4 & 2) != 0 )
  {
    Focus = GetFocus();
    v22 = Focus;
    if ( Focus )
    {
      PostMessageW(Focus, 0x100u, 0x28uLL, 290455553LL);
      PostMessageW(v22, 0x101u, 0x28uLL, 3511681025LL);
    }
  }
  v23 = v19 | 8;
  if ( (a4 & 0x4000000) == 0 )
    v23 = v19;
  v24 = TrackPopupMenuEx(hMenu, v18 | v23, a2->x, a2->y, *(HWND *)(this + 144), lptpm);
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, 0xFFFF0000uLL, 0LL);
  CMenuAgent::Reset(v25, *(const void **)(this + 152));
  (*(void (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**(_QWORD **)(this + 40) + 80LL))(
    *(_QWORD *)(this + 40),
    this & -(__int64)(this != 136),
    0LL);
  if ( v24 )
    SendMessageW(*(HWND *)(this + 144), 0x111u, v24, 0LL);
  return 1LL;
}
