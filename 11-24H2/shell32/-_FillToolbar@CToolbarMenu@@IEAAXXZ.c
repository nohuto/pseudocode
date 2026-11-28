/*
 * XREFs of ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x180570B14
 * Callers:
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x180570EF0 (-v_Show@CToolbarMenu@@UEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x180536A04 (SHIsButtonObscured.c)
 */

void __fastcall CToolbarMenu::_FillToolbar(CToolbarMenu *this)
{
  HWND v2; // rcx
  LRESULT v3; // r14
  WPARAM v4; // rsi
  HWND v5; // rcx
  LPARAM *v6; // rcx
  int DlgCtrlID; // eax
  WPARAM v8; // rbx
  HWND v9; // rcx
  HWND Parent; // rax
  int v11; // eax
  LPARAM v12[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-D0h]
  _QWORD lParam_8[8]; // [rsp+48h] [rbp-C0h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-80h] BYREF
  LPARAM v16[66]; // [rsp+98h] [rbp-70h] BYREF

  v2 = (HWND)*((_QWORD *)this + 16);
  Rect = 0LL;
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  v3 = SendMessageW(v2, 0x418u, 0LL, 0LL);
  GetClientRect(*((HWND *)this + 16), &Rect);
  v4 = 0LL;
  if ( v3 > 0 )
  {
    while ( 1 )
    {
      if ( (unsigned int)SHIsButtonObscured(*((HWND *)this + 16), &Rect, v4)
        || (v5 = (HWND)*((_QWORD *)this + 16),
            memset(&lParam_8[1], 0, 40),
            lParam_8[0] = 0x8000000400000030uLL,
            SendMessageW(v5, 0x43Fu, v4, (LPARAM)lParam_8),
            (lParam_8[2] & 0xC) == 0xC) )
      {
        SendMessageW(*((HWND *)this + 16), 0x417u, v4, (LPARAM)v12);
        if ( (v12[1] & 0x100) == 0 )
          break;
      }
LABEL_14:
      if ( (__int64)++v4 >= v3 )
        return;
    }
    LOWORD(v12[1]) &= 0xEFD7u;
    v6 = (LPARAM *)*((_QWORD *)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) == -1LL )
      goto LABEL_8;
    if ( WORD5(v13) )
    {
      if ( !*((_QWORD *)&v13 + 1) )
      {
LABEL_8:
        *((_QWORD *)&v13 + 1) = -1LL;
LABEL_9:
        if ( LODWORD(v12[0]) == -1 )
        {
          DlgCtrlID = GetDlgCtrlID(*((HWND *)this + 16));
          v8 = DlgCtrlID;
          memset(&lParam_8[3], 0, 40);
          HIDWORD(lParam_8[3]) = HIDWORD(v12[0]);
          *(_OWORD *)&lParam_8[1] = 0LL;
          v9 = (HWND)*((_QWORD *)this + 16);
          lParam_8[4] = v13;
          lParam_8[0] = v9;
          lParam_8[1] = DlgCtrlID;
          LODWORD(lParam_8[2]) = -717;
          LODWORD(lParam_8[3]) = 1;
          LODWORD(lParam_8[5]) = 0;
          Parent = GetParent(v9);
          SendMessageW(Parent, 0x4Eu, v8, (LPARAM)lParam_8);
          v11 = v12[0];
          if ( (lParam_8[3] & 0x10000000) != 0 )
            v11 = lParam_8[5];
          LODWORD(v12[0]) = v11;
        }
        SendMessageW(*((HWND *)this + 2), 0x444u, 1uLL, (LPARAM)v12);
        goto LABEL_14;
      }
    }
    else
    {
      SendMessageW(*((HWND *)this + 16), 0x45Bu, (WORD4(v13) << 16) | 0x100, (LPARAM)v16);
      v6 = v16;
    }
    *((_QWORD *)&v13 + 1) = v6;
    goto LABEL_9;
  }
}
