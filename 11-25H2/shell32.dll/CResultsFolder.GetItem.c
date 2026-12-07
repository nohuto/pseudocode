/*
 * XREFs of ?GetItem@CResultsFolder@@UEAAJHPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::GetItem(
        CResultsFolder *this,
        unsigned int a2,
        const ITEMIDLIST **a3,
        unsigned int *a4)
{
  __int64 v6; // rcx
  int v7; // ebx

  *a3 = 0LL;
  *a4 = -1;
  v6 = *((_QWORD *)this + 13);
  v7 = -2147467259;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST **, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, a3, a2);
    if ( v7 >= 0 )
    {
      *a4 = CResultsFolder::_GetFolderIndex(*a3);
    }
  }
  return (unsigned int)v7;
}
