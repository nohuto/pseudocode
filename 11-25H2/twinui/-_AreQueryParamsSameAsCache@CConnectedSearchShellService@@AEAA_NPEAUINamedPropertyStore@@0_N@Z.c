/*
 * XREFs of ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x18018C0A0
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801848D0 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x180184B20 (-GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CConnectedSearchShellService::_AreQueryParamsSameAsCache(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct INamedPropertyStore *a3,
        char a4)
{
  char v7; // bl
  unsigned __int64 v8; // rdi
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  wchar_t *v10; // rdx
  struct INamedPropertyStoreVtbl *v11; // rax
  wchar_t *v12; // rdx
  unsigned __int64 v13; // rdi
  struct INamedPropertyStoreVtbl *v14; // rax
  wchar_t *v15; // rdx
  struct INamedPropertyStoreVtbl *v16; // rax
  wchar_t *v17; // rdx
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  if ( a3 )
  {
    v7 = 1;
    v8 = 0LL;
    do
    {
      if ( v8 >= 15 )
        break;
      lpVtbl = a2->lpVtbl;
      v10 = off_180403820[v8];
      propvar1.vt = 0;
      if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))lpVtbl->GetNamedValue)(
             a2,
             v10,
             &propvar1) >= 0 )
      {
        v11 = a3->lpVtbl;
        v12 = off_180403820[v8];
        propvar2.vt = 0;
        if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v11->GetNamedValue)(
               a3,
               v12,
               &propvar2) < 0
          || (v7 = 1, PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
        {
          v7 = 0;
        }
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
      ++v8;
    }
    while ( v7 );
    if ( a4 && v7 )
    {
      v13 = 0LL;
      do
      {
        if ( v13 >= 1 )
          break;
        v14 = a2->lpVtbl;
        v15 = (&off_180403898)[v13];
        propvar2.vt = 0;
        if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v14->GetNamedValue)(
               a2,
               v15,
               &propvar2) >= 0 )
        {
          v16 = a3->lpVtbl;
          v17 = (&off_180403898)[v13];
          propvar1.vt = 0;
          if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v16->GetNamedValue)(
                 a3,
                 v17,
                 &propvar1) < 0
            || (v7 = 1, PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0)) )
          {
            v7 = 0;
          }
          PropVariantClear(&propvar1);
        }
        PropVariantClear(&propvar2);
        ++v13;
      }
      while ( v7 );
    }
  }
  return v7;
}
