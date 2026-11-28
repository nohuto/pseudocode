/*
 * XREFs of ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x180223478
 * Callers:
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x1801B0EF0 (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _PidlAndNameFromUnk(IUnknown *punk, LPITEMIDLIST *ppidl, PROPVARIANT *ppropvar)
{
  HRESULT v6; // ebx
  struct IUnknownVtbl *lpVtbl; // rdx
  IShellItem *psi; // [rsp+20h] [rbp-28h] BYREF

  *ppidl = 0LL;
  PropVariantClear(ppropvar);
  v6 = SHGetIDListFromObject(punk, ppidl);
  if ( v6 >= 0 )
  {
    lpVtbl = punk->lpVtbl;
    psi = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, GUID *, IShellItem **))lpVtbl->QueryInterface)(
           punk,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &psi) >= 0 )
    {
      SHGetTemporaryPropertyForItem(psi, (const PROPERTYKEY *const)&DEVPKEY_NAME, ppropvar);
      ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
    }
  }
  return (unsigned int)v6;
}
