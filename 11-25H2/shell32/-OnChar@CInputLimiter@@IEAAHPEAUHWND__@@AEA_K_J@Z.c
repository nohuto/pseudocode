/*
 * XREFs of ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x1801CA2C8
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180128B90 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x1801D6110 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x18021FD48 (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x1803140E4 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 */

__int64 __fastcall CInputLimiter::OnChar(CInputLimiter *this, HWND a2, unsigned __int64 *a3, __int64 a4)
{
  WCHAR *v5; // rdi
  LONG WindowLongW; // eax
  HWND v9; // rcx
  WPARAM v10; // r8
  int v11; // eax
  LONG v13; // eax
  HWND v14; // rcx
  LPARAM v15; // [rsp+20h] [rbp-79h] BYREF
  __int128 v16; // [rsp+28h] [rbp-71h]
  __int128 v17; // [rsp+38h] [rbp-61h]
  LPARAM lParam; // [rsp+50h] [rbp-49h] BYREF
  WPARAM v19; // [rsp+58h] [rbp-41h] BYREF
  int v20; // [rsp+60h] [rbp-39h]
  int v21; // [rsp+6Ch] [rbp-2Dh]
  __int64 v22; // [rsp+80h] [rbp-19h]

  v5 = (WCHAR *)*(unsigned __int16 *)a3;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    memset_0(&v19, 0, 0x58uLL);
    lParam = *((_QWORD *)this + 9);
    WindowLongW = GetWindowLongW((HWND)lParam, -12);
    v9 = (HWND)*((_QWORD *)this + 7);
    v10 = WindowLongW;
    v11 = *((_DWORD *)this + 24) & 2;
    v19 = v10;
    v21 = v11;
    v20 = 2;
    SendMessageW(v9, 0x4Eu, v10, (LPARAM)&lParam);
    *((_QWORD *)this + 3) = v22;
  }
  if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharUpperW(v5);
  }
  else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)CharLowerW(v5);
  }
  if ( (unsigned int)CInputLimiter::IsValidChar(this, (unsigned __int16)v5, (int)a3) )
  {
    if ( (*((_DWORD *)this + 2) & 0x200) != 0 )
      CInputLimiter::HideToolTip(this);
    *a3 = (unsigned __int16)v5;
    return 1LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 2) & 0x100) != 0 )
    {
      v15 = *((_QWORD *)this + 9);
      v16 = 0LL;
      v17 = 0LL;
      v13 = GetWindowLongW((HWND)v15, -12);
      v14 = (HWND)*((_QWORD *)this + 7);
      *(_QWORD *)&v17 = *a3;
      *(_QWORD *)&v16 = v13;
      DWORD2(v16) = 3;
      *((_QWORD *)&v17 + 1) = a4;
      SendMessageW(v14, 0x4Eu, v13, (LPARAM)&v15);
    }
    if ( *((char *)this + 8) >= 0 )
      MessageBeep(0);
    if ( (*((_BYTE *)this + 8) & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
    return 0LL;
  }
}
