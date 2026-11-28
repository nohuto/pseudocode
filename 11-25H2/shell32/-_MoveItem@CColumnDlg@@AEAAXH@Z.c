/*
 * XREFs of ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x18046C31C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18046B70C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CColumnDlg::_MoveItem(HWND *this, int a2)
{
  int v4; // eax
  int v5; // esi
  int v6; // ebx
  HWND v7; // rcx
  int v8; // eax
  HWND v9; // rcx
  HWND v10; // rcx
  int lParam; // [rsp+20h] [rbp-E0h] BYREF
  int lParam_4; // [rsp+24h] [rbp-DCh]
  int v13; // [rsp+30h] [rbp-D0h]
  char *v14; // [rsp+38h] [rbp-C8h]
  int v15; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+84h] [rbp-7Ch]
  int v18; // [rsp+90h] [rbp-70h]
  char *v19; // [rsp+98h] [rbp-68h]
  int v20; // [rsp+A0h] [rbp-60h]
  LPARAM v21; // [rsp+E0h] [rbp-20h] BYREF
  int v22; // [rsp+ECh] [rbp-14h]
  int v23; // [rsp+F0h] [rbp-10h]
  char v24; // [rsp+140h] [rbp+40h] BYREF
  char v25; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = SendMessageW(this[2], 0x1042u, 0LL, 0LL);
  v5 = v4;
  if ( v4 == -1 || (v6 = v4 + a2, v6 < 0) || v6 > (int)(SendMessageW(this[2], 0x1004u, 0LL, 0LL) - 1) )
  {
    MessageBeep(0x30u);
  }
  else
  {
    memset_0(&lParam, 0, 0x58uLL);
    memset_0(&v16, 0, 0x58uLL);
    lParam_4 = v5;
    v13 = 61440;
    v15 = 80;
    lParam = 13;
    v14 = &v24;
    v20 = 80;
    v18 = 61440;
    v16 = 13;
    v7 = this[2];
    v19 = &v25;
    *((_DWORD *)this + 9) = 1;
    *((_DWORD *)this + 11) = 1;
    v17 = v6;
    SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)&lParam);
    SendMessageW(this[2], 0x104Bu, 0LL, (LPARAM)&v16);
    v8 = lParam_4 ^ v17;
    v17 = lParam_4;
    lParam_4 ^= v8;
    SendMessageW(this[2], 0x104Cu, 0LL, (LPARAM)&lParam);
    SendMessageW(this[2], 0x104Cu, 0LL, (LPARAM)&v16);
    v9 = this[2];
    *((_DWORD *)this + 11) = 0;
    SendMessageW(v9, 0x1043u, 0LL, v6);
    memset_0(&v21, 0, 0x58uLL);
    v10 = this[2];
    v23 = 3;
    v22 = 3;
    SendMessageW(v10, 0x102Bu, v6, (LPARAM)&v21);
    memset_0(&v21, 0, 0x58uLL);
    v23 = 3;
    v22 = 3;
    SendMessageW(this[2], 0x102Bu, v6, (LPARAM)&v21);
    SendMessageW(this[2], 0x1013u, v6, 0LL);
  }
}
