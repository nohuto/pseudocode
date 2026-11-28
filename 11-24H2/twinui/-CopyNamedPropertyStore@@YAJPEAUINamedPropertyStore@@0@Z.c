/*
 * XREFs of ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x180184AD0
 * Callers:
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x180184950 (-CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z @ 0x18018BE00 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyS.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyNamedPropertyStore(struct INamedPropertyStore *a1, struct INamedPropertyStore *a2)
{
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v5; // edi
  int i; // ebx
  struct INamedPropertyStoreVtbl *v7; // rax
  struct INamedPropertyStoreVtbl *v8; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+28h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp+30h] BYREF

  lpVtbl = a2->lpVtbl;
  v11 = 0;
  v5 = 0;
  for ( i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))lpVtbl->GetNameCount)(a2, &v11);
        i >= 0;
        ++v5 )
  {
    if ( v5 >= v11 )
      break;
    v7 = a2->lpVtbl;
    bstrString = 0LL;
    i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))v7->GetNameAt)(a2, v5, &bstrString);
    if ( i >= 0 )
    {
      v8 = a2->lpVtbl;
      memset(&pvar, 0, sizeof(pvar));
      i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))v8->GetNamedValue)(
            a2,
            bstrString,
            &pvar);
      if ( i >= 0 )
      {
        i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a1->lpVtbl->SetNamedValue)(
              a1,
              bstrString,
              &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)i;
}
