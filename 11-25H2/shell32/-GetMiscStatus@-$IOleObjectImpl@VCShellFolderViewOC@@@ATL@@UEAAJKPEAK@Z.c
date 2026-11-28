/*
 * XREFs of ?GetMiscStatus@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAK@Z @ 0x1804E3A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetMiscStatus(__int64 a1, DWORD a2, DWORD *a3)
{
  return OleRegGetMiscStatus(&CLSID_ShellFolderViewOC, a2, a3);
}
