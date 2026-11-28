/*
 * XREFs of IsInUsersLibrariesFolder @ 0x18052210C
 * Callers:
 *     ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x180517BC0 (-_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18051B96C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18051E2F0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18016CC78 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsInUsersLibrariesFolder(__int64 *a1)
{
  BOOL v2; // ebx
  __int64 v3; // rax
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
    v3 = *a1;
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, struct IShellItem **))(v3 + 32))(a1, &v5) >= 0 )
    {
      v2 = AreItemsEqualByPath(v5, v6);
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
    }
    ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  }
  return v2;
}
