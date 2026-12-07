/*
 * XREFs of ?GetClassID@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetClassID(__int64 a1, GUID *a2)
{
  return ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetClassID(a1 - 8, a2);
}
