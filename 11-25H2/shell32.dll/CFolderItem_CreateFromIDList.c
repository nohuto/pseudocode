/*
 * XREFs of ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 * Callers:
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z
 * Callees:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?Release@CFolder@@UEAAKXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CFolderItem_CreateFromIDList(HWND a1, const ITEMIDLIST *a2, struct FolderItem **a3)
{
  int v6; // ebx
  const ITEMIDLIST *ID; // rax
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  CFolder *v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  pidl = 0LL;
  v6 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    ILRemoveLastID(pidl);
    v10 = 0LL;
    v6 = CFolder_Create2(a1, pidl, 0LL, &v10);
    if ( v6 >= 0 )
    {
      ID = ILFindLastID(a2);
      v6 = CFolderItem_Create(v10, ID, a3);
      CFolder::Release(v10);
    }
    ILFree(pidl);
  }
  return (unsigned int)v6;
}
