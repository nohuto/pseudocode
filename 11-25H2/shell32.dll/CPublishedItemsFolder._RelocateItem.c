/*
 * XREFs of ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
