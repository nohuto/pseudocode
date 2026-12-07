/*
 * XREFs of ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::RemoveFolderItem(CResultsFolder *this, const ITEMIDLIST *a2, unsigned int a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    pidl = 0LL;
    v4 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&pidl);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 13);
      v8 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, int *))(*(_QWORD *)v5 + 80LL))(v5, pidl, &v8);
      ILFree(pidl);
    }
  }
  return (unsigned int)v4;
}
