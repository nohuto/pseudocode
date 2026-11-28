/*
 * XREFs of ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180516320
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18026DD90 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051567C (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::Initialize(
        void **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int Item; // ebx
  void *v9; // rcx
  int v10; // eax
  int v12; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption()
    || (unsigned int)CContextMenuExtensionImpl::Initialize(this, a2, a3, a4) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Item = CContextMenuExtensionImpl::GetItem(
             (CContextMenuExtensionImpl *)(this - 1),
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             this + 8);
    if ( Item >= 0 )
    {
      Item = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)this[8] + 24LL))(
               this[8],
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               (char *)this + 56);
      if ( Item >= 0 )
      {
        v9 = this[7];
        v12 = 0;
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v9 + 80LL))(v9, &v12) < 0 || (v10 = 1, (v12 & 1) == 0) )
          v10 = 0;
        *((_DWORD *)this + 12) = v10;
      }
    }
  }
  return (unsigned int)Item;
}
