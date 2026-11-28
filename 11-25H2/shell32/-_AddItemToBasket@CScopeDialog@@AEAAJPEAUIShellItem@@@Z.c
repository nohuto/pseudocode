/*
 * XREFs of ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180431948
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1804307D0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180434CFC (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18017B218 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A88A0 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1802E8994 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x18042FEA0 (BindCtx_CreateWithObjectParam_6.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180432D28 (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_AddItemToBasket(CScopeDialog *this, struct IShellItem *a2)
{
  int Related; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPITEMIDLIST v8; // rbx
  __int64 v9; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  struct IFolderView2 *v12; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  LODWORD(v12) = 0;
  Related = IsAutoList(a2, (struct ICompositionProcessor *)a2, (int *)&v12);
  if ( Related >= 0 )
  {
    v13 = 0LL;
    if ( !(_DWORD)v12 || IsLibrary(a2) || (*((_BYTE *)this + 88) & 2) != 0 )
    {
      v13 = a2;
      ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    }
    else
    {
      pidl = 0LL;
      Related = BindCtx_CreateWithObjectParam_6(v6, v5, (LPBC *)&pidl);
      if ( Related < 0 )
        return (unsigned int)Related;
      v8 = pidl;
      Related = GetRelatedItem<IIdentityName>(
                  (__int64)a2,
                  (__int64)pidl,
                  v7,
                  (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v13);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v8->mkid.cb + 16LL))(v8);
      if ( Related < 0 )
        return (unsigned int)Related;
    }
    Related = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 15) + 24LL))(
                *((_QWORD *)this + 15),
                v13);
    if ( Related >= 0 )
    {
      v9 = *((_QWORD *)this + 7);
      v12 = 0LL;
      Related = (*(__int64 (__fastcall **)(__int64, GUID *, struct IFolderView2 **))(*(_QWORD *)v9 + 136LL))(
                  v9,
                  &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                  &v12);
      if ( Related >= 0 )
      {
        pidl = 0LL;
        if ( CScopeDialog::_FindItemInView(this, v12, v13, (struct _ITEMID_CHILD **)&pidl) >= 0 )
        {
          v15 = 0LL;
          v14 = 0LL;
          Related = ((__int64 (__fastcall *)(struct IFolderView2 *, LPITEMIDLIST, const struct _tagpropertykey *, __int128 *))v12->lpVtbl->SetViewProperty)(
                      v12,
                      pidl,
                      &PKEY_Shell_Exclusion,
                      &v14);
          ILFree(pidl);
        }
        ((void (__fastcall *)(struct IFolderView2 *))v12->lpVtbl->Release)(v12);
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)Related;
}
