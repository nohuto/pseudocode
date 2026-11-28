/*
 * XREFs of ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x1800532F8
 * Callers:
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x180213C88 (-FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z.c)
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18022DA68 (-_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180052B40 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArraySelected(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  struct IFolderViewVtbl *lpVtbl; // rax
  int v8; // ecx
  int v10; // eax
  unsigned int v11; // edx
  HRESULT (__stdcall *Items)(IFolderView *, UINT, const IID *const, void **); // rax
  int v13; // eax
  int v14; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  v14 = 0;
  v8 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))lpVtbl->ItemCount)(a2, 1LL, &v14);
  if ( v8 >= 0 )
  {
    v10 = v14;
    if ( v14 < 0 )
    {
      v8 = -2147024362;
      v11 = -1;
    }
    else
    {
      v8 = 0;
      v11 = v14;
    }
    *a4 = v11;
    if ( v8 >= 0 && (unsigned int)(v10 - 1) <= 0x62 )
    {
      Items = a2->lpVtbl->Items;
      if ( (char *)Items == (char *)CDefView::Items )
        v13 = CDefView::Items((CDefView *)a2, 1LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a3);
      else
        v13 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))Items)(
                a2,
                1LL,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a3);
      v8 = v13;
      if ( v13 < 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v8;
}
