/*
 * XREFs of ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802615D8
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802621B8 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180262408 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802634B4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddComboStringAndData(HWND hWnd, LPARAM lParam, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx

  v5 = SendMessageW(hWnd, 0x143u, 0LL, lParam);
  v6 = v5;
  if ( v5 != -1 )
    SendMessageW(hWnd, 0x151u, v5, a3);
  return v6;
}
