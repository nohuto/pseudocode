/*
 * XREFs of ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180429A90
 * Callers:
 *     ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x180429C50 (-RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180427F20 (-FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1804299F0 (-RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z @ 0x18042A54C (-_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::RemoveIDList(CResultsFolder *this, LPCITEMIDLIST pidl)
{
  ITEMIDLIST *v4; // rax
  ITEMIDLIST *v5; // rsi
  int Folder; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST v12; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST pidla; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h] BYREF

  v4 = ILClone(pidl);
  v5 = v4;
  if ( v4 )
  {
    ILRemoveLastID(v4);
    v9 = 0;
    Folder = CResultsFolder::FindFolder(this, v5, &v9);
    if ( Folder < 0 )
    {
      ppv = 0LL;
      ppidlLast = 0LL;
      if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
      {
        v14 = 0LL;
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
               &v14) >= 0 )
        {
          v12 = 0LL;
          pidla = 0LL;
          Folder = _GetUnwrappedItem(
                     (struct IShellFolder *)ppv,
                     (const struct _ITEMID_CHILD *)ppidlLast,
                     (struct _ITEMIDLIST_ABSOLUTE **)&v12,
                     0LL,
                     (struct _ITEMID_CHILD **)&pidla);
          if ( Folder >= 0 )
          {
            Folder = CResultsFolder::FindFolder(this, v12, &v9);
            if ( Folder >= 0 )
              Folder = CResultsFolder::RemoveFolderItem(this, (const struct _ITEMID_CHILD *)ppidlLast, v9);
            ILFree(pidla);
            ILFree(v12);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      Folder = CResultsFolder::RemoveFolderItem(this, ID, v9);
    }
    ILFree(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Folder;
}
