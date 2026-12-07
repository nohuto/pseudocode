/*
 * XREFs of ShouldAllowLibraryEditing
 * Callers:
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 *     ?IsUNCItem@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _IsItemInNamespace
 *     IsLibraryCreatedByPolicyHelper
 */

_BOOL8 __fastcall ShouldAllowLibraryEditing(struct IShellItem *a1)
{
  BOOL v2; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  struct ILibraryDescription *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = IsItemInNamespace((__int64 *)a1, &CLSID_UsersLibrariesFolder);
  if ( v2 )
  {
    LODWORD(v5) = 0;
    if ( (int)IsLibraryCreatedByPolicyHelper((__int64)a1, &v5) >= 0 )
    {
      return (_DWORD)v5 == 0;
    }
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
      {
        v2 = !IsItemInNamespace((__int64 *)a1, &CLSID_PublishedItemsFolder);
      }
      (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
