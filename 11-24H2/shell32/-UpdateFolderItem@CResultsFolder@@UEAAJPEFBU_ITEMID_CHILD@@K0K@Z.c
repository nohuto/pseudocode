/*
 * XREFs of ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z @ 0x180421B70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180421C58 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::UpdateFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5)
{
  int v7; // ebx
  int v8; // eax
  ITEMIDLIST *v9; // rdi
  __int64 v10; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST v13; // [rsp+38h] [rbp-40h] BYREF

  v13 = 0LL;
  pidl = 0LL;
  v7 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&v13);
  if ( v7 >= 0 )
  {
    v8 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a4, a5, (struct _ITEMID_CHILD **)&pidl);
    v9 = v13;
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = *((_QWORD *)this + 13);
      LODWORD(v13) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, LPITEMIDLIST, LPITEMIDLIST *))(*(_QWORD *)v10 + 104LL))(
             v10,
             v9,
             pidl,
             &v13);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(_QWORD, ITEMIDLIST *, LPITEMIDLIST *))(**((_QWORD **)this + 13) + 112LL))(
          *((_QWORD *)this + 13),
          v9,
          &v13);
      ILFree(pidl);
    }
    ILFree(v9);
  }
  return (unsigned int)v7;
}
