/*
 * XREFs of ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180092EF8
 * Callers:
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x1802169B0 (-FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z.c)
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180230EC8 (-_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180092FE0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180094E50 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArrayView(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  struct IFolderViewVtbl *lpVtbl; // rax
  HRESULT (__stdcall *ItemCount)(IFolderView *, UINT, int *); // rax
  int v9; // eax
  int v10; // ecx
  int v12; // eax
  int v13; // edx
  HRESULT (__stdcall *Items)(IFolderView *, UINT, const IID *const, void **); // rax
  int v15; // eax
  int v16; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  v16 = 0;
  ItemCount = lpVtbl->ItemCount;
  if ( (char *)ItemCount == (char *)CDefView::ItemCount )
    v9 = CDefView::ItemCount((CDefView *)a2, 2u, &v16);
  else
    v9 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))ItemCount)(a2, 2LL, &v16);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = v16;
    if ( v16 < 0 )
    {
      v10 = -2147024362;
      v13 = -1;
    }
    else
    {
      v10 = 0;
      v13 = v16;
    }
    *a4 = v13;
    if ( v10 >= 0 && (unsigned int)(v12 - 1) <= 0x62 )
    {
      Items = a2->lpVtbl->Items;
      if ( (char *)Items == (char *)CDefView::Items )
        v15 = CDefView::Items((CDefView *)a2, 2u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a3);
      else
        v15 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))Items)(
                a2,
                2LL,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a3);
      v10 = v15;
      if ( v15 < 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v10;
}
