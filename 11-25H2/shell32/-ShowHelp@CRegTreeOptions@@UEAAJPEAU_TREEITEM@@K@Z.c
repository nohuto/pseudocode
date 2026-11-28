/*
 * XREFs of ?ShowHelp@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@K@Z @ 0x180449F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRegTreeOptions::ShowHelp(HWND *this, struct _TREEITEM *a2, UINT a3)
{
  void *v5; // rcx
  PWSTR v6; // rax
  PWSTR v7; // rbx
  int v8; // eax
  HWND v9; // rcx
  LPARAM lParam[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h]
  __int128 v13; // [rsp+60h] [rbp-A0h]
  void **v14; // [rsp+70h] [rbp-90h]
  DWORD pcbData; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR dwData; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+88h] [rbp-78h]
  WCHAR pvData[272]; // [rsp+90h] [rbp-70h] BYREF

  lParam[0] = 20LL;
  lParam[1] = (LPARAM)a2;
  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( !a2 )
    return 2147500037LL;
  if ( !(unsigned int)SendMessageW(this[4], 0x113Eu, 0LL, (LPARAM)lParam) )
    return 2147500037LL;
  v5 = *v14;
  pcbData = 540;
  if ( SHRegQueryUSValueW(v5, L"HelpID", 0LL, pvData, &pcbData, 0, 0LL, 0) )
    return 2147500037LL;
  v6 = StrChrW(pvData, 0x23u);
  v7 = v6;
  if ( !v6 )
    return 2147500037LL;
  *v6 = 0;
  LODWORD(dwData) = GetDlgCtrlID(this[4]);
  v8 = StrToIntW(v7 + 1);
  v9 = this[4];
  HIDWORD(dwData) = v8;
  v17 = 0LL;
  WinHelpW(v9, pvData, a3, (ULONG_PTR)&dwData);
  return 0LL;
}
