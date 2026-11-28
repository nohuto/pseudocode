/*
 * XREFs of ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x180141050
 * Callers:
 *     ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x180140E80 (-IncludeItems@CDefView@@UEAAJPEAH@Z.c)
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x180140F40 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall DoesTopViewSupportNewFolders(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h] BYREF
  __int128 v6; // [rsp+48h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0LL;
  v2 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v4) >= 0 )
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 24LL))(v4, &v5) >= 0 )
      v2 = _(&TOPVIEWID_ByFolder, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
