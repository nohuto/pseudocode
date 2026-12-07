/*
 * XREFs of ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 * Callers:
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetAttributesOf@CAppSuggestedLocationsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateFolderForItem(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4,
        struct _ITEMID_CHILD **a5)
{
  int FolderIDListForItem; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  pidl = 0LL;
  *a5 = 0LL;
  FolderIDListForItem = CAppSuggestedLocationsFolder::_CreateFolderIDListForItem(
                          this,
                          a2,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( FolderIDListForItem >= 0 )
  {
    ppidlLast = 0LL;
    FolderIDListForItem = SHBindToParent(pidl, a3, a4, &ppidlLast);
    if ( FolderIDListForItem >= 0 )
    {
      FolderIDListForItem = SHILCloneFirst(ppidlLast, a5);
      if ( FolderIDListForItem < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
        *a4 = 0LL;
      }
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  return (unsigned int)FolderIDListForItem;
}
