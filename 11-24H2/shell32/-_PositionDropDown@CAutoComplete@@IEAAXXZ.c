/*
 * XREFs of ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B3DB0
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800B4378 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180443290 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800B4108 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B5070 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x18019E110 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoComplete::_PositionDropDown(CAutoComplete *this)
{
  HWND v2; // rcx
  LONG left; // r15d
  int v4; // r13d
  LONG bottom; // esi
  unsigned int v6; // ebx
  int SystemMetrics; // eax
  HWND v8; // rcx
  LONG top; // eax
  unsigned int v10; // ebx
  signed int v11; // ecx
  HWND v12; // rcx
  int v13; // r14d
  int cy; // ebx
  HMONITOR v15; // rax
  int v16; // eax
  int v17; // eax
  LONG v18; // ebx
  int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // r12d
  bool v23; // zf
  int v24; // [rsp+48h] [rbp-39h] BYREF
  int v25; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v27; // [rsp+60h] [rbp-21h] BYREF
  tagMONITORINFO lParam; // [rsp+70h] [rbp-11h] BYREF
  _DWORD v29[4]; // [rsp+98h] [rbp+17h] BYREF

  v2 = (HWND)*((_QWORD *)this + 141);
  Rect = 0LL;
  GetWindowRect(v2, &Rect);
  left = Rect.left;
  v4 = 0;
  bottom = Rect.bottom;
  if ( (*((_BYTE *)this + 1252) & 4) == 0 )
  {
    v6 = (unsigned int)SendMessageW(*((HWND *)this + 161), 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    SystemMetrics = GetSystemMetrics(6);
    memset(&lParam, 0, 20);
    *((_DWORD *)this + 329) = v6 + 2 * SystemMetrics;
    v8 = (HWND)*((_QWORD *)this + 160);
    memset(&lParam.rcWork, 0, 20);
    SendMessageW(v8, 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *((_DWORD *)this + 328) = top;
    if ( *((_QWORD *)this + 150) )
    {
      v10 = (unsigned int)SendMessageW(*((HWND *)this + 161), 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v11 = v10 + 2 * GetSystemMetrics(6);
      if ( *((_DWORD *)this + 329) > v11 )
        *((_DWORD *)this + 329) = v11;
    }
  }
  v12 = (HWND)*((_QWORD *)this + 141);
  v13 = *((_DWORD *)this + 328);
  cy = *((_DWORD *)this + 329);
  v24 = 0;
  v15 = MonitorFromWindow(v12, 2u);
  if ( v15 )
  {
    memset(&lParam, 0, sizeof(lParam));
    lParam.cbSize = 40;
    if ( GetMonitorInfoW(v15, &lParam) )
    {
      v16 = lParam.rcMonitor.right - lParam.rcMonitor.left;
      if ( v13 <= lParam.rcMonitor.right - lParam.rcMonitor.left )
        v16 = v13;
      v13 = v16;
      v17 = lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom + Rect.top;
      if ( cy <= v17 )
        v17 = cy;
      cy = v17;
      if ( bottom + v17 > lParam.rcMonitor.bottom )
      {
        if ( Rect.top <= lParam.rcMonitor.bottom - Rect.bottom )
        {
          v18 = lParam.rcMonitor.bottom;
        }
        else
        {
          v24 = 1;
          bottom = Rect.top - v17;
          v18 = Rect.top;
          if ( Rect.top - v17 <= 0 )
            bottom = 0;
        }
        cy = v18 - bottom;
      }
    }
  }
  v19 = *((_DWORD *)this + 318) + left;
  v20 = *((_QWORD *)this + 179);
  v25 = 1;
  *((_BYTE *)this + 1448) = 0;
  if ( v20 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v20 + 56LL))(v20, *((_QWORD *)this + 160), &v25) >= 0
      && v25 )
    {
      v21 = *((_QWORD *)this + 179);
      v29[2] = v13 + v19;
      v29[0] = v19;
      v29[3] = cy + bottom;
      v29[1] = bottom;
      v27 = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v21 + 48LL))(
             v21,
             v29,
             &Rect,
             &v27,
             &v24) )
      {
        goto LABEL_26;
      }
      v19 = v27;
      v13 = DWORD2(v27) - v27;
      bottom = DWORD1(v27);
      cy = HIDWORD(v27) - DWORD1(v27);
    }
    *((_BYTE *)this + 1448) = 1;
  }
LABEL_26:
  v22 = *((_DWORD *)this + 331) & 1;
  LOBYTE(v4) = v24 != 0;
  v23 = v25 == 0;
  *((_DWORD *)this + 331) = v24 & 1 | *((_DWORD *)this + 331) & 0xFFFFFFFE;
  if ( v23 )
  {
    CAutoComplete::_HideDropDown(this);
    CAutoComplete::_CleanUpVisibleStateData(this);
  }
  else
  {
    SetWindowPos(*((HWND *)this + 160), 0LL, v19, bottom, v13, cy, 0x250u);
  }
  if ( v22 != v4 )
    CAutoComplete::_UpdateGrip(this);
}
