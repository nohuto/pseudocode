/*
 * XREFs of ?AddFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1804274E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CResultsFolder::AddFolder(CResultsFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2, unsigned int *a3)
{
  return CResultsFolder::_AddFolder((CResultsFolder *)((char *)this - 64), a2, a3, 0LL);
}
