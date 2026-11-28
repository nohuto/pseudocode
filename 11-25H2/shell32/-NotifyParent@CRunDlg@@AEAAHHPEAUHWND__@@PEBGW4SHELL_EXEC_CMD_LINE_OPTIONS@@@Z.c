/*
 * XREFs of ?NotifyParent@CRunDlg@@AEAAHHPEAUHWND__@@PEBGW4SHELL_EXEC_CMD_LINE_OPTIONS@@@Z @ 0x1802B9740
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

LRESULT __fastcall CRunDlg::NotifyParent(__int64 a1, int a2, HWND a3, __int64 a4, int a5)
{
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  int v13; // [rsp+4Ch] [rbp-1Ch]

  v9 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v8 = a2;
  v7[1] = 0LL;
  v7[0] = v5;
  v11 = *(_QWORD *)(a1 + 32);
  v10 = a4;
  v13 = a5;
  v12 = 1;
  return SendMessageW(a3, 0x4Eu, 0LL, (LPARAM)v7);
}
