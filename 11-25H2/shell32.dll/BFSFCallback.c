/*
 * XREFs of ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z
 * Callers:
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BFSFCallback(struct BFSF *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)a1 + 6) )
  {
    return (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))a1 + 6))(
             *((_QWORD *)a1 + 8),
             a2,
             a3,
             *((_QWORD *)a1 + 7));
  }
  return result;
}
