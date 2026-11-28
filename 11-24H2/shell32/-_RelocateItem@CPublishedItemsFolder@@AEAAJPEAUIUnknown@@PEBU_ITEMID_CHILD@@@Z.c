/*
 * XREFs of ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x18044D3C8
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D6A0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x18044BEB4 (-RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::_RelocateItem(
        CPublishedItemsFolder *this,
        struct IUnknown *a2,
        const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rcx
  int v5; // ebx
  struct IBindCtx *v6; // r8
  struct IShellItem *v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 23);
  v8 = 0LL;
  v5 = SHCreateItemWithParent(v3, 0LL, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v8);
  if ( v5 >= 0 )
  {
    v5 = RelocateFolder(a2, (IUnknown *)v8, v6);
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
