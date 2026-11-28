/*
 * XREFs of ShouldAllowLibraryEditing @ 0x18021933C
 * Callers:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1801ADC78 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180382CA0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x18051765C (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18051E2F0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18051F1B0 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18051FD50 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     _IsItemInNamespace @ 0x1801CDB68 (_IsItemInNamespace.c)
 *     IsLibraryCreatedByPolicyHelper @ 0x18021942C (IsLibraryCreatedByPolicyHelper.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180520BB4 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x180520EAC (-IsUNCItem@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShouldAllowLibraryEditing(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  struct ILibraryDescription *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = IsItemInNamespace((__int64 *)a1, &CLSID_UsersLibrariesFolder);
  if ( v2 )
  {
    LODWORD(v5) = 0;
    if ( (int)IsLibraryCreatedByPolicyHelper(a1, &v5) >= 0 )
      return (_DWORD)v5 == 0;
  }
  else if ( (unsigned int)IsUNCItem(a1) )
  {
    lpVtbl = a1->lpVtbl;
    v2 = 0;
    v5 = 0LL;
    ((void (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ILibraryDescription **))lpVtbl->BindToHandler)(
      a1,
      0LL,
      &BHID_SFObject,
      &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
      &v5);
    if ( v5 )
    {
      v2 = DoesCurrentUserOwnLibrary(v5);
      if ( v2 )
        v2 = !IsItemInNamespace((__int64 *)a1, &CLSID_PublishedItemsFolder);
      (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
