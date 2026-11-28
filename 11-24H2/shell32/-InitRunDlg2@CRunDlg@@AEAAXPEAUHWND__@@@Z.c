/*
 * XREFs of ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B6784
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801E2840 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SetWindowRelaunchProperties @ 0x18014AB80 (SetWindowRelaunchProperties.c)
 */

void __fastcall CRunDlg::InitRunDlg2(LPDROPTARGET pDropTarget, HWND hwnd)
{
  HRESULT v4; // eax

  v4 = OleInitialize(0LL);
  HIDWORD(pDropTarget[7].lpVtbl) = v4;
  if ( v4 >= 0 )
  {
    RegisterDragDrop(hwnd, pDropTarget);
    SetWindowRelaunchProperties(
      hwnd,
      L"Microsoft.Windows.Shell.RunDialog",
      L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}",
      L"shell32.dll,-160",
      L"@explorer.exe,-722",
      0);
  }
  PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)&pDropTarget[33], hwnd);
}
