/*
 * XREFs of ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180421C58
 * Callers:
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x18041F080 (-AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x180421570 (-RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1804219E0 (-SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z @ 0x180421B70 (-UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z.c)
 * Callees:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1800434CC (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILRemoveHiddenID @ 0x1801D79C4 (ILRemoveHiddenID.c)
 *     ILExpungeRemovedHiddenIDs @ 0x18024A5C4 (ILExpungeRemovedHiddenIDs.c)
 *     ?GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180420070 (-GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804221E0 (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall CResultsFolder::_AddDataToIDList(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  const ITEMIDLIST *v7; // rbp
  const struct HIDDENFOLDERDATA *v8; // rax
  int Folder; // esi
  LPITEMIDLIST v10; // rdi
  int v11; // eax
  void *v12; // rcx
  _WORD *v13; // rbx
  LPCITEMIDLIST v14; // rdx
  signed int v16; // [rsp+20h] [rbp-48h]
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST v19; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = a2;
  v8 = CResultsFolder::_HiddenFolderData((const struct _ITEMID_CHILD *)a2);
  if ( !v8 || *((_DWORD *)v8 + 1) != a3 )
  {
    v19 = 0LL;
    v10 = 0LL;
    if ( v8 )
    {
      v11 = SHILCloneFirst(v7, (struct _ITEMID_CHILD **)&v19);
      v10 = v19;
      Folder = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        ILFree(v10);
        return (unsigned int)Folder;
      }
      if ( (unsigned int)ILRemoveHiddenID(v19, -1091633138) )
        ILExpungeRemovedHiddenIDs(v10);
      v7 = v10;
    }
    pidl = 0LL;
    Folder = CResultsFolder::GetFolder((CResultsFolder *)((char *)this + 64), a3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( Folder >= 0 )
    {
      hMem = 0LL;
      v16 = ILGetSize(pidl);
      LODWORD(v19) = v16 + 10;
      Folder = CTLocalAllocPolicy::Alloc(v12, 64, v16 + 10, &hMem);
      if ( Folder >= 0 )
      {
        v13 = hMem;
        *(_WORD *)hMem = (_WORD)v19;
        v13[1] = ++*((_DWORD *)this + 47);
        v14 = pidl;
        *((_DWORD *)v13 + 1) = -1091633138;
        v13[4] = a3;
        memcpy_0(v13 + 5, v14, v16);
        Folder = ILCloneWithHiddenID(v7, (const struct _HIDDENITEMID *)v13, a4);
        LocalFree(v13);
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    goto LABEL_13;
  }
  return (unsigned int)SHILCloneFirst(v7, a4);
}
