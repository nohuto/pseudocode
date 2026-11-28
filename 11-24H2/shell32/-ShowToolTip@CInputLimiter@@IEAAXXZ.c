/*
 * XREFs of ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x18030D0C4
 * Callers:
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18012F580 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x1801D0278 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x18030CED4 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 */

void __fastcall CInputLimiter::ShowToolTip(CInputLimiter *this)
{
  HWND v2; // rcx
  int v3; // eax
  bool v4; // zf
  HWND v5; // rdi
  LONG WindowLongW; // eax
  HWND v7; // rcx
  WPARAM v8; // r8
  int v9; // eax
  HWND v10; // rcx
  LPARAM v11[10]; // [rsp+20h] [rbp-79h] BYREF
  LPARAM lParam; // [rsp+70h] [rbp-29h] BYREF
  WPARAM v13; // [rsp+78h] [rbp-21h] BYREF
  int v14; // [rsp+80h] [rbp-19h]
  int v15; // [rsp+8Ch] [rbp-Dh]
  LPARAM v16; // [rsp+A8h] [rbp+Fh]
  LPARAM v17; // [rsp+B0h] [rbp+17h]
  WPARAM wParam; // [rsp+B8h] [rbp+1Fh]
  tagRECT Rect; // [rsp+D0h] [rbp+37h] BYREF

  if ( !*((_QWORD *)this + 10) )
    CInputLimiter::CreateToolTipWindow(this);
  v2 = (HWND)*((_QWORD *)this + 9);
  Rect = 0LL;
  GetWindowRect(v2, &Rect);
  if ( (*((_BYTE *)this + 8) & 4) != 0 )
  {
    LOWORD(v3) = Rect.top;
  }
  else if ( (*((_BYTE *)this + 8) & 8) != 0 )
  {
    v3 = (Rect.bottom + Rect.top) / 2;
  }
  else
  {
    LOWORD(v3) = Rect.bottom;
  }
  SendMessageW(
    *((HWND *)this + 10),
    0x412u,
    0LL,
    (unsigned __int16)((Rect.right + Rect.left) / 2) | ((unsigned __int16)v3 << 16));
  memset_0(v11, 0, 0x48uLL);
  v4 = (*((_BYTE *)this + 96) & 0x70) == 0;
  LODWORD(v11[0]) = 72;
  v5 = (HWND)*((_QWORD *)this + 9);
  v11[1] = (LPARAM)v5;
  v11[2] = 1LL;
  if ( !v4 )
  {
    memset_0(&v13, 0, 0x58uLL);
    lParam = (LPARAM)v5;
    WindowLongW = GetWindowLongW(v5, -12);
    v7 = (HWND)*((_QWORD *)this + 7);
    v8 = WindowLongW;
    v9 = *((_DWORD *)this + 24) & 0x70;
    v13 = v8;
    v15 = v9;
    v14 = 1;
    SendMessageW(v7, 0x4Eu, v8, (LPARAM)&lParam);
    v10 = (HWND)*((_QWORD *)this + 10);
    v11[6] = v17;
    SendMessageW(v10, 0x439u, 0LL, (LPARAM)v11);
    if ( v16 || wParam )
      SendMessageW(*((HWND *)this + 10), 0x421u, wParam, v16);
  }
  SendMessageW(*((HWND *)this + 10), 0x411u, 1uLL, (LPARAM)v11);
  if ( *((_QWORD *)this + 11) )
    KillTimer(0LL, 0x1D8uLL);
  *((_QWORD *)this + 11) = SetTimer(*((HWND *)this + 9), 0x1D8uLL, *((_DWORD *)this + 16), 0LL);
}
