/*
 * XREFs of ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1801800E0
 * Callers:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x18017FD98 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 * Callees:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18017ACD0 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateScopeItemForLocation(
        struct IShellItem *a1,
        struct ILocationDescription *a2,
        struct IShellItem **a3)
{
  int v5; // ebx
  const unsigned __int16 *v6; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp+28h] BYREF
  PCWSTR pszPath; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    pvar.vt = 31;
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, ULONG *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           &pvar.decVal.Lo32);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             L"LibraryDescriptionParsingPath",
             &pvar);
      PropVariantClear(&pvar);
      if ( v5 >= 0 )
      {
        pszPath = 0LL;
        v5 = SHGetParsingNameFromPropertyStore(v6, (struct INamedPropertyStore *)ppv, (LPWSTR *)&pszPath);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
          CoTaskMemFree((LPVOID)pszPath);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
