/*
 * XREFs of ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802AFA0C
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802AA554 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     FreeIDListArrayChild @ 0x18004E480 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802A33C0 (BindCtx_CreateWithObjectParam_2.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x1802AD4A8 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x1802AE17C (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _ResolveItemArray(__int64 a1, CDummyUnknown *a2, int a3, IShellItemArray **a4)
{
  CDummyUnknown *v5; // r15
  UINT v7; // r14d
  int ItemCountWithOption; // edi
  LPCITEMIDLIST *v9; // rsi
  void *v10; // rcx
  void *v11; // rbx
  UINT v12; // eax
  CDummyUnknown *v13; // rdx
  const wchar_t *v14; // rcx
  int v15; // eax
  IUnknown *v16; // rcx
  void *v18; // [rsp+30h] [rbp-40h] BYREF
  CDummyUnknown *v19; // [rsp+38h] [rbp-38h]
  IShellItemArray **ppsiItemArray; // [rsp+40h] [rbp-30h]
  UINT cidl; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *v23; // [rsp+58h] [rbp-18h] BYREF

  ppsiItemArray = a4;
  v5 = a2;
  v19 = a2;
  v7 = 0;
  *a4 = 0LL;
  cidl = 0;
  ItemCountWithOption = _GetItemCountWithOption(a1, a3, &cidl);
  if ( ItemCountWithOption >= 0 )
  {
    v9 = 0LL;
    v18 = 0LL;
    punk = 0LL;
    ItemCountWithOption = ULongLongMult(cidl, 8uLL, (unsigned __int64 *)&punk);
    if ( ItemCountWithOption >= 0 )
    {
      ItemCountWithOption = CTCoAllocPolicy::Alloc(v10, 1, (SIZE_T)punk, &v18);
      v9 = (LPCITEMIDLIST *)v18;
    }
    if ( ItemCountWithOption >= 0 )
    {
      v11 = 0LL;
      v18 = 0LL;
      v12 = cidl;
      if ( cidl )
      {
        while ( 1 )
        {
          if ( ItemCountWithOption < 0 )
            goto LABEL_27;
          v23 = 0LL;
          ItemCountWithOption = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a1 + 64LL))(
                                  a1,
                                  v7,
                                  &v23);
          if ( ItemCountWithOption >= 0 )
            break;
LABEL_24:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
          ++v7;
          v12 = cidl;
          if ( v7 >= cidl )
          {
            if ( ItemCountWithOption < 0 )
              goto LABEL_27;
            goto LABEL_26;
          }
          v5 = v19;
        }
        if ( !_IsLink((struct IShellItem *)v23) )
        {
          ItemCountWithOption = SHGetIDListFromObject(v23, (LPITEMIDLIST *)&v9[v7]);
          goto LABEL_24;
        }
        if ( v11 )
        {
LABEL_20:
          v16 = v23;
          v9[v7] = 0LL;
          punk = 0LL;
          ItemCountWithOption = ((__int64 (__fastcall *)(IUnknown *, void *, const GUID *, GUID *, IUnknown **))v16->lpVtbl[1].QueryInterface)(
                                  v16,
                                  v11,
                                  &BHID_LinkTargetItem,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  &punk);
          if ( ItemCountWithOption >= 0 )
            ItemCountWithOption = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v9[v7]);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
          goto LABEL_24;
        }
        ItemCountWithOption = -2147467259;
        if ( a3 )
        {
          if ( a3 == 1 )
          {
LABEL_16:
            v13 = v5;
            v14 = L"UI During Binding";
LABEL_18:
            v15 = BindCtx_CreateWithObjectParam_2((__int64)v14, v13, (LPBC *)&v18);
            v11 = v18;
            ItemCountWithOption = v15;
LABEL_19:
            if ( ItemCountWithOption < 0 )
              goto LABEL_24;
            goto LABEL_20;
          }
          if ( a3 != 2 )
          {
            if ( a3 != 3 )
              goto LABEL_19;
            goto LABEL_16;
          }
        }
        v13 = 0LL;
        v14 = L"Don't Resolve Link";
        goto LABEL_18;
      }
LABEL_26:
      ItemCountWithOption = SHCreateShellItemArrayFromIDLists(v12, v9, ppsiItemArray);
      v12 = cidl;
LABEL_27:
      FreeIDListArrayChild((LPVOID *)v9, v12);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    }
  }
  return (unsigned int)ItemCountWithOption;
}
