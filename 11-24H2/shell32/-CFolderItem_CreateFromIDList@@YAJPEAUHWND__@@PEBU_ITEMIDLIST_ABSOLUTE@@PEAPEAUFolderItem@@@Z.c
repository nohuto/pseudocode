/*
 * XREFs of ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054ECF4
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180550950 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180550B00 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180550D90 (-Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x180552370 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805537D0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180554BD0 (-get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18054EC30 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x180551650 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805526B0 (-Release@CFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItem_CreateFromIDList(HWND a1, const ITEMIDLIST *a2, struct FolderItem **a3)
{
  int v6; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  CFolder *v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  pidl = 0LL;
  v6 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    ILRemoveLastID(pidl);
    v10 = 0LL;
    v6 = CFolder_Create2(a1, (const struct _ITEMIDLIST_RELATIVE *)pidl, 0LL, &v10);
    if ( v6 >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
      v6 = CFolderItem_Create(v10, ID, a3);
      CFolder::Release(v10);
    }
    ILFree(pidl);
  }
  return (unsigned int)v6;
}
