/*
 * XREFs of ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18042AA68
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180428A10 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x180428E00 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18042A000 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x18042C000 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x18042C4AC (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180182C88 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A6F90 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1802E2DE4 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x180427A20 (BindCtx_CreateWithObjectParam_6.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_FindTreeItem(CScopeDialog *this, struct IShellItem *a2, struct IShellItem **a3)
{
  int Related; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  IUnknown *v10; // r14
  unsigned int v11; // edi
  int v12; // r15d
  __int64 v13; // r8
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v20 = 0;
  Related = IsAutoList(a2, (struct ICompositionProcessor *)a2, &v20);
  if ( Related >= 0 )
  {
    if ( !v20 || IsLibrary(a2) || (*((_BYTE *)this + 88) & 2) != 0 )
    {
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    }
    else
    {
      punk = 0LL;
      Related = BindCtx_CreateWithObjectParam_6(v8, v7, (LPBC *)&punk);
      if ( Related >= 0 )
      {
        v10 = punk;
        v19 = 0LL;
        Related = GetRelatedItem<IIdentityName>(
                    (__int64)a2,
                    (__int64)punk,
                    v9,
                    (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v19);
        if ( Related >= 0 )
        {
          ppunk = (IUnknown *)*((_QWORD *)this + 23);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->AddRef)(ppunk);
          punk = 0LL;
          v11 = 5;
          v12 = 1;
          do
          {
            if ( !v12
              || (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**((_QWORD **)this + 8)
                                                                                         + 144LL))(
                   *((_QWORD *)this + 8),
                   ppunk,
                   v11,
                   &punk) )
            {
              break;
            }
            v11 = 0;
            IUnknown_Set(&ppunk, punk);
            v18 = 0LL;
            Related = GetRelatedItem<IIdentityName>(
                        (__int64)ppunk,
                        (__int64)v10,
                        v13,
                        (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v18);
            if ( Related >= 0 )
            {
              v20 = 0;
              if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v19 + 56LL))(
                      v19,
                      v18,
                      0x10000000LL,
                      &v20) )
              {
                v12 = 0;
                Related = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem **))ppunk->lpVtbl->QueryInterface)(
                            ppunk,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            a3);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          while ( Related >= 0 );
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          if ( v12 )
            Related = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                        a2,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
      }
    }
  }
  return (unsigned int)Related;
}
