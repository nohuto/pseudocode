/*
 * XREFs of ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802BE1C0
 * Callers:
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802B97F0 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B9364 (-BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ConvertToViewResultItem(IUnknown *a1, int a2, const struct _GUID *a3, void **a4)
{
  int v5; // esi
  int v7; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+78h] [rbp+38h] BYREF
  void *v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  v10 = a2;
  *a4 = 0LL;
  v5 = 0;
  v11 = 0LL;
  pidl = 0LL;
  if ( (int)BindUpToInterface(
              a1,
              (struct _ITEMIDLIST_RELATIVE **)&pidl,
              &GUID_50bc72da_9633_47cb_80ac_727661fb9b9f,
              &v11) < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, GUID *, void **))a1->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  v12 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v11)(
         v11,
         &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
         &v12);
  if ( v7 >= 0 )
  {
    v10 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v10) >= 0 && v10 )
      v7 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, __int64, GUID *, void **))(*(_QWORD *)v11 + 24LL))(
             v11,
             pidl,
             1LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
    else
      v5 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  ILFree(pidl);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v5 )
    return ((unsigned int (__fastcall *)(IUnknown *, GUID *, void **))a1->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return (unsigned int)v7;
}
