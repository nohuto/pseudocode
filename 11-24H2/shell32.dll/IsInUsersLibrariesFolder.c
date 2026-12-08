/*
 * XREFs of IsInUsersLibrariesFolder
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall IsInUsersLibrariesFolder(struct IShellItem *a1)
{
  BOOL v2; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItem *v5; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  if ( SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&v6) >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v5 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))lpVtbl->GetParent)(a1, &v5) >= 0 )
    {
      v2 = AreItemsEqualByPath(v5, v6);
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
    }
    ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  }
  return v2;
}
