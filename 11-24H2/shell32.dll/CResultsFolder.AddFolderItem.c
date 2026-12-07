/*
 * XREFs of ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z
 * Callers:
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::AddFolderItem(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  int v6; // esi
  __int64 v7; // rcx
  struct _ITEMID_CHILD *v8; // rbx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  v6 = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    pidl = 0LL;
    v6 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&pidl);
    if ( v6 >= 0 )
    {
      v7 = *((_QWORD *)this + 13);
      v11 = 0;
      v8 = (struct _ITEMID_CHILD *)pidl;
      v6 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, int *))(*(_QWORD *)v7 + 64LL))(v7, pidl, &v11);
      if ( v6 >= 0 && a4 )
      {
        *a4 = v8;
        v8 = 0LL;
      }
      ILFree((LPITEMIDLIST)v8);
    }
  }
  return (unsigned int)v6;
}
