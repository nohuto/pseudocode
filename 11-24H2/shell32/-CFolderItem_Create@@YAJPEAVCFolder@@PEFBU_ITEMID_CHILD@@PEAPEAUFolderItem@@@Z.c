/*
 * XREFs of ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18054EC30
 * Callers:
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18054D880 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054ECF4 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180550B00 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180550D90 (-Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x180552370 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180552E50 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805537D0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180553A20 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801839A0 (-QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801C44E0 (-Release@CFolderItem@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x18054E6E8 (--0CFolderItem@@QEAA@XZ.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x18054F150 (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CFolderItem_Create(struct CFolder *a1, const struct _ITEMID_CHILD *a2, struct FolderItem **a3)
{
  int ItemFolder; // ebx
  CFolderItem *v7; // rax
  CFolderItem *v8; // rax
  CFolderItem *v9; // rdi

  *a3 = 0LL;
  ItemFolder = -2147024882;
  v7 = (CFolderItem *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CFolderItem::CFolderItem(v7);
    v9 = v8;
    if ( v8 )
    {
      if ( *((_DWORD *)v8 + 26) )
      {
        ItemFolder = -2147418113;
      }
      else
      {
        ItemFolder = GetItemFolder(a1, a2, (struct CFolder **)v8 + 11);
        if ( ItemFolder >= 0 )
        {
          ItemFolder = SHILCloneFirst((const ITEMIDLIST *)a2, (struct _ITEMID_CHILD **)v9 + 12);
          if ( ItemFolder >= 0 )
          {
            *((_DWORD *)v9 + 26) = 1;
            ItemFolder = CFolderItem::QueryInterface(v9, &GUID_fac32c80_cbe4_11ce_8350_444553540000, (void **)a3);
          }
        }
      }
      CFolderItem::Release(v9);
    }
  }
  return (unsigned int)ItemFolder;
}
