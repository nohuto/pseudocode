/*
 * XREFs of ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z
 * Callers:
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall DlgEnableOk(HWND a1, __int64 a2)
{
  BOOL v2; // ebx
  HWND DlgItem; // rax

  v2 = a2 != 0;
  DlgItem = GetDlgItem(a1, 1);
  EnableWindow(DlgItem, v2);
}
