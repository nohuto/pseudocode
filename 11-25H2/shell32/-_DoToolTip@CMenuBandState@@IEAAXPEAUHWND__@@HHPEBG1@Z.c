/*
 * XREFs of ?_DoToolTip@CMenuBandState@@IEAAXPEAUHWND__@@HHPEBG1@Z @ 0x1805673D0
 * Callers:
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180565640 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CMenuBandState::_DoToolTip(
        CMenuBandState *this,
        HWND a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  WPARAM v8; // r12
  HWND v10; // rbx
  __int128 v11; // xmm6
  BOOL v12; // eax
  int lParam; // [rsp+48h] [rbp-69h] BYREF
  int lParam_4; // [rsp+4Ch] [rbp-65h] BYREF
  HWND v15; // [rsp+50h] [rbp-61h]
  HWND v16; // [rsp+58h] [rbp-59h]
  __int128 v17; // [rsp+60h] [rbp-51h]
  const unsigned __int16 *v18; // [rsp+78h] [rbp-39h]
  LPARAM v19[2]; // [rsp+98h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+A8h] [rbp-9h] BYREF

  v8 = a4;
  if ( a3 )
    v10 = (HWND)*((_QWORD *)this + 6);
  else
    v10 = (HWND)*((_QWORD *)this + 5);
  if ( v10 )
  {
    SendMessageW(v10, 0x411u, 0LL, 0LL);
    if ( a6 )
    {
      if ( *a6 )
      {
        Point = 0LL;
        lParam = 72;
        *(_OWORD *)v19 = 0LL;
        memset_0(&lParam_4, 0, 0x44uLL);
        if ( SendMessageW(v10, 0x43Au, 0LL, (LPARAM)&lParam) )
          SendMessageW(v10, 0x433u, 0LL, (LPARAM)&lParam);
        SendMessageW(a2, 0x433u, v8, (LPARAM)v19);
        v11 = *(_OWORD *)v19;
        MapWindowPoints(a2, 0LL, (LPPOINT)v19, 2u);
        lParam = 72;
        lParam_4 = a3 != 0 ? 288 : 256;
        GetCursorPos(&Point);
        v12 = PtInRect((const RECT *)v19, Point);
        if ( !v12 )
          lParam_4 |= 0x20u;
        v17 = v11;
        SendMessageW(
          v10,
          0x412u,
          0LL,
          (unsigned __int16)((LODWORD(v19[0]) + LODWORD(v19[1])) / 2) | ((unsigned __int64)(unsigned __int16)(WORD2(v19[1]) + (v12 ? -3 : 1)) << 16));
        v15 = a2;
        v16 = a2;
        SendMessageW(v10, 0x432u, 0LL, (LPARAM)&lParam);
        v18 = a6;
        SendMessageW(v10, 0x439u, 0LL, (LPARAM)&lParam);
        SendMessageW(v10, 0x421u, 1uLL, (LPARAM)a5);
        SetWindowPos(v10, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
        SendMessageW(v10, 0x411u, 1uLL, (LPARAM)&lParam);
        *((_DWORD *)this + 18) = (*((_DWORD *)this + 18) | 4) ^ ((*((_BYTE *)this + 72) | 4) ^ (unsigned __int8)(8 * a3)) & 8;
      }
    }
  }
}
