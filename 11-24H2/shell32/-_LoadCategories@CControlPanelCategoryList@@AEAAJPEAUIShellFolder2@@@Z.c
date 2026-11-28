/*
 * XREFs of ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x180487BFC
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x180487A10 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 * Callees:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x180071560 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelCategoryList::_LoadCategories(HDPA *this, struct IShellFolder2 *a2)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  unsigned int v5; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v8 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int64, __int64 *))lpVtbl->EnumObjects)(
         a2,
         0LL,
         96LL,
         &v8);
  if ( !v5 )
  {
    pidl = 0LL;
    v9 = 0;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v8 + 24LL))(
               v8,
               1LL,
               &pidl,
               &v9) )
    {
      CControlPanelItemListBase::AppendItem(this, a2, (struct _ITEMID_CHILD *)pidl, 0LL);
      ILFree(pidl);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
