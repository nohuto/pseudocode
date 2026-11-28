/*
 * XREFs of ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x180401404
 * Callers:
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804000A0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180401300 (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z @ 0x180401750 (-_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18013F7A0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall _AllowDropItem(struct IShellItem *a1)
{
  bool v2; // bl
  int v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 536936448LL, &v4) >= 0 )
  {
    if ( (v4 & 0x20000000) != 0 )
    {
      return 1;
    }
    else
    {
      v5 = 0LL;
      if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5) >= 0 )
        v2 = (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v5 + 48LL))(v5, 0x20000000LL, &v4) == 0;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
    }
  }
  return v2;
}
