/*
 * XREFs of ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 * Callers:
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z
 * Callees:
 *     ??0CFolderItem@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CFolderItem@@UEAAKXZ
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CFolderItem_Create(struct CFolder *a1, const ITEMIDLIST *a2, struct FolderItem **a3)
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
          ItemFolder = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)v9 + 12);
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
