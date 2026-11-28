/*
 * XREFs of ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x180447534
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446F4C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180231F6C (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A88A0 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1802E7EEC (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1804453DC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_MakeScopeIncludeSubfolders(LPCITEMIDLIST *this)
{
  HRESULT v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  HRESULT ScopeFromLibraryDescription; // eax
  void *v6; // rcx
  const struct _GUID *v7; // rdx
  int ScopeFromUnknown; // ebx
  LPCITEMIDLIST v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  struct IUnknown *v13; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  void *pv; // [rsp+50h] [rbp-20h] BYREF
  void *v16; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-10h] BYREF

  ppv = 0LL;
  v2 = SHCreateItemFromIDList(this[13], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 >= 0 )
  {
    if ( HasWordWheel((struct IShellItem *)ppv) )
      goto LABEL_18;
    v17 = 0LL;
    v2 = CoCreateInstance(
           &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
           0LL,
           1u,
           &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
           &v17);
    if ( v2 < 0 )
      goto LABEL_18;
    v16 = 0LL;
    v13 = 0LL;
    if ( IsLibrary((struct IShellItem *)ppv) )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFObject,
             &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
      if ( v2 < 0 )
        goto LABEL_17;
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(
                                      (__int64 *)v13,
                                      v3,
                                      (struct IShellItem *)ppv,
                                      v4,
                                      (__int64)&v13,
                                      v11,
                                      v12,
                                      (IUnknown **)&v16);
      v6 = v13;
    }
    else
    {
      if ( SHBindToObject(0LL, this[13], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&v13) >= 0 )
      {
        ScopeFromUnknown = GetScopeFromUnknown(v13, v7, &v16);
        ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
        if ( ScopeFromUnknown >= 0 )
          goto LABEL_12;
      }
      pv = 0LL;
      v2 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &pv);
      if ( v2 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v2;
      }
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, void **))(*(_QWORD *)v17 + 32LL))(
                                      v17,
                                      pv,
                                      &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                      &v16);
      v6 = pv;
    }
    v2 = ScopeFromLibraryDescription;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v2 >= 0 )
    {
LABEL_12:
      pv = 0LL;
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &pv);
      if ( v2 >= 0 )
      {
        v9 = this[13];
        v13 = 0LL;
        v2 = ReplaceSearchIDListScope(v9, 8LL, 1LL, pv, v16, 0LL, &v13);
        if ( v2 >= 0 )
        {
          ILFree((LPITEMIDLIST)this[13]);
          this[13] = (LPCITEMIDLIST)v13;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return (unsigned int)v2;
}
