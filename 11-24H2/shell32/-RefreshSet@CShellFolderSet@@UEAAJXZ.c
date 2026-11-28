/*
 * XREFs of ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x1801DE770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::RefreshSet(CShellFolderSet *this)
{
  return CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 1);
}
