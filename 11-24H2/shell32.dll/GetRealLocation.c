/*
 * XREFs of ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 *     GetLocationCollectionFromItem
 *     GetRealDisplayName
 * Callees:
 *     ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetRealLocation(struct IShellItem *a1, struct IShellItem **a2)
{
  int v4; // ebx
  struct IShellItem *v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  if ( (unsigned int)IsLinkToFolder(a1, &v6)
    || (v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v6),
        v4 >= 0) )
  {
    v7 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v6->lpVtbl->BindToHandler)(
           v6,
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &v7) < 0
      || (((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6),
          v4 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v7 + 32LL))(v7, &v6),
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7),
          v4 >= 0) )
    {
      v4 = _ReplaceDesktopShellItem((IUnknown *)v6, a2);
      if ( v4 < 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v6->lpVtbl->QueryInterface)(
               v6,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a2);
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v4;
}
