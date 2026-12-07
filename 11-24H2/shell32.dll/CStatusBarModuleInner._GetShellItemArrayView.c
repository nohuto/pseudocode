/*
 * XREFs of ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 * Callers:
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    v9 = CDefView::ItemCount((CDefView *)a2, 2, &v16);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))ItemCount)(a2, 2LL, &v16);
  }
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
      {
        v15 = CDefView::Items((CDefView *)a2, 2LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a3);
      }
      else
      {
        v15 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))Items)(
                a2,
                2LL,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a3);
      }
      v10 = v15;
      if ( v15 < 0 )
      {
        *a4 = 0;
      }
    }
  }
  return (unsigned int)v10;
}
