/*
 * XREFs of ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1804A6958
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804A64B0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InitializeListView(HWND *this)
{
  HWND DlgItem; // rax
  HWND v2; // rdi
  __int16 v3; // ax
  __int16 v4; // bx
  __int16 v5; // bx
  __int16 SystemMetrics; // ax
  HIMAGELIST phimlSmall; // [rsp+20h] [rbp-E0h] BYREF
  HIMAGELIST phiml; // [rsp+28h] [rbp-D8h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-C0h]
  __int128 v11; // [rsp+50h] [rbp-B0h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[256]; // [rsp+80h] [rbp-80h] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  phiml = 0LL;
  v2 = DlgItem;
  phimlSmall = 0LL;
  Shell_GetImageLists(&phiml, &phimlSmall);
  SendMessageW(v2, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  SendMessageW(v2, 0x1003u, 0LL, (LPARAM)phiml);
  SendMessageW(v2, 0x108Eu, 1uLL, 0LL);
  SendMessageW(v2, 0x1036u, 0x20uLL, 32LL);
  *(_OWORD *)lParam = 0LL;
  LODWORD(lParam[0]) = 14;
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  memset_0(Buffer, 0, sizeof(Buffer));
  LoadStringW(g_hinst, 0x42FAu, Buffer, 256);
  HIDWORD(v10) = 0;
  *(_QWORD *)&v10 = Buffer;
  LODWORD(lParam[1]) = 175;
  SendMessageW(v2, 0x1061u, 0LL, (LPARAM)lParam);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x42FBu, Buffer, 256);
  HIDWORD(v10) = 1;
  *(_QWORD *)&v10 = Buffer;
  LODWORD(lParam[1]) = 116;
  SendMessageW(v2, 0x1061u, 1uLL, (LPARAM)lParam);
  SendMessageW(v2, 0x101Eu, 0LL, 65534LL);
  Rect = 0LL;
  GetClientRect(v2, &Rect);
  v3 = SendMessageW(v2, 0x101Du, 0LL, 0LL);
  v4 = LOWORD(Rect.right) - v3;
  v5 = v4 - GetSystemMetrics(5);
  SystemMetrics = GetSystemMetrics(2);
  SendMessageW(v2, 0x101Eu, 1uLL, (unsigned __int16)(v5 - SystemMetrics));
}
