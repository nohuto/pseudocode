/*
 * XREFs of ?RefreshSet@CShellFolderSet@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z
 */

__int64 __fastcall CShellFolderSet::RefreshSet(CShellFolderSet *this)
{
  return CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 1);
}
