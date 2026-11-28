/*
 * XREFs of ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x180224A44
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CheckRBtnAndSetIcon(HWND hDlg, int a2, int a3, int a4, struct FOLDEROPTDATA *a5, int a6)
{
  __int64 v7; // rdi
  HANDLE ImageW; // rax

  v7 = a4;
  if ( a6 )
    CheckRadioButton(hDlg, a2, a3, a4);
  ImageW = (HANDLE)*((_QWORD *)a5 + v7 - 30097);
  if ( !ImageW )
  {
    ImageW = LoadImageW(g_hinst, (LPCWSTR)(unsigned __int16)(v7 - 30100 + 184), 1u, 0, 0, 0x40u);
    *((_QWORD *)a5 + v7 - 30097) = ImageW;
  }
  SendDlgItemMessageW(hDlg, (((int)v7 - 30100) >> 1) + 30110, 0x170u, (WPARAM)ImageW, 0LL);
}
