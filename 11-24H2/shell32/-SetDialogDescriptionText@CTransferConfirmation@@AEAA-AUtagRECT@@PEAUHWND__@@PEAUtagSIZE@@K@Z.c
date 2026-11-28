/*
 * XREFs of ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x1801E77A4
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1801A110C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x1803FDC18 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 */

struct tagRECT *__fastcall CTransferConfirmation::SetDialogDescriptionText(
        CTransferConfirmation *this,
        struct tagRECT *__return_ptr retstr,
        HWND a3,
        struct tagSIZE *a4,
        int nIDDlgItem)
{
  HWND DlgItem; // rdi
  const unsigned __int16 *v10; // r8
  HWND v11; // rdx
  unsigned int v12; // eax
  int cy; // ecx
  struct tagSIZE *v15; // [rsp+20h] [rbp-38h]
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+64h] [rbp+Ch]

  DlgItem = GetDlgItem(a3, nIDDlgItem);
  ShowWindow(DlgItem, 5);
  *retstr = 0LL;
  GetClientRect(DlgItem, retstr);
  v11 = (HWND)*((_QWORD *)this + 34);
  if ( v11 && *(_WORD *)v11 )
  {
    v12 = retstr->right - retstr->left;
    v17 = 0;
    v16 = v12;
    ConfirmationDlgUtils::GetDrawTextExtent(DlgItem, v11, v10, (unsigned int)&v16, v15);
    cy = v17;
    a4->cy += v17 - retstr->bottom;
    SetWindowPos(DlgItem, 0LL, 0, 0, retstr->right - retstr->left, cy, 0x16u);
    SetWindowTextW(DlgItem, *((LPCWSTR *)this + 34));
  }
  MapWindowPoints(DlgItem, a3, (LPPOINT)retstr, 2u);
  return retstr;
}
