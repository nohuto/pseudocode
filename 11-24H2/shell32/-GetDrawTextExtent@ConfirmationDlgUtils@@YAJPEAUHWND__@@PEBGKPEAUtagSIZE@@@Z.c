/*
 * XREFs of ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x1803FDC18
 * Callers:
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x1801E77A4 (-SetDialogDescriptionText@CTransferConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x180339508 (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?SetDialogDescriptionText@MessageBoxConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@Z @ 0x1804A5D20 (-SetDialogDescriptionText@MessageBoxConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@.c)
 * Callees:
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationDlgUtils::GetDrawTextExtent(
        HWND hWnd,
        const WCHAR *lpchText,
        const unsigned __int16 *a3,
        LONG *a4)
{
  HDC DC; // rbp
  void *v8; // rax
  HGDIOBJ v9; // rax
  unsigned int Error; // edi
  void *v11; // r15
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DC = GetDC(hWnd);
  v8 = (void *)SendMessageW(hWnd, 0x31u, 0LL, 0LL);
  v9 = SelectObject(DC, v8);
  rc.right = *a4;
  Error = 0;
  rc.bottom = a4[1];
  *(_QWORD *)&rc.left = 0LL;
  v11 = v9;
  if ( DrawTextW(DC, lpchText, -1, &rc, 0xC10u) )
  {
    *a4 = rc.right - rc.left;
    a4[1] = rc.bottom - rc.top;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    Error = ResultFromLastError();
  }
  SelectObject(DC, v11);
  ReleaseDC(hWnd, DC);
  return Error;
}
