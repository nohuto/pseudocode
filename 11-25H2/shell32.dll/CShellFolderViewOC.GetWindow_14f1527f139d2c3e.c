/*
 * XREFs of ?GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@W7EAAJPEAPEAUHWND__@@@Z
 * Callees:
 *     ?GetWindow@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUHWND__@@@Z
 */

// attributes: thunk
__int64 __fastcall CShellFolderViewOC::GetWindow(__int64 this, _QWORD *a2)
{
  return ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(this, a2);
}
