/*
 * XREFs of ?GetClassID@CACLIShellFolder@@W7EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CACLIShellFolder@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CACLIShellFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CACLIShellFolder::GetClassID((CACLIShellFolder *)(a1 - 8), a2);
}
