/*
 * XREFs of ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 * Callers:
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall ReplaceDlgIcon(HWND a1, int a2, WPARAM a3)
{
  HICON v3; // rax

  v3 = (HICON)SendDlgItemMessageW(a1, a2, 0x170u, a3, 0LL);
  if ( v3 )
  {
    DestroyIcon(v3);
  }
}
