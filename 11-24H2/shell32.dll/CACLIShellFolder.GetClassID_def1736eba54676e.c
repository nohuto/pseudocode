/*
 * XREFs of ?GetClassID@CACLIShellFolder@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetClassID@CACLIShellFolder@@W7EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::GetClassID(CACLIShellFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ACListISF;
  return result;
}
