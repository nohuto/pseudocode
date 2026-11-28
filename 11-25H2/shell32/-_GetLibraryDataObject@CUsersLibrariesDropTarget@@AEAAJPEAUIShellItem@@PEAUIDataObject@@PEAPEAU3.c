/*
 * XREFs of ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3@@Z @ 0x180329448
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180329020 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18017B218 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::_GetLibraryDataObject(
        CUsersLibrariesDropTarget *this,
        struct IShellItem *a2,
        struct IDataObject *a3,
        struct IDataObject **a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v8; // r8
  int Related; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  v13 = 0;
  if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x400000LL, &v13) )
  {
    v12 = 0LL;
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v8,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v12);
    if ( Related >= 0 )
    {
      v11 = 0LL;
      Related = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                  v12,
                  0LL,
                  &BHID_DataObject,
                  &GUID_0000010e_0000_0000_c000_000000000046,
                  &v11);
      if ( Related >= 0 )
      {
        Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IDataObject **))v11)(
                    v11,
                    &GUID_0000010e_0000_0000_c000_000000000046,
                    a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    return ((unsigned int (__fastcall *)(struct IDataObject *, GUID *, struct IDataObject **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_0000010e_0000_0000_c000_000000000046,
             a4);
  }
  return (unsigned int)Related;
}
