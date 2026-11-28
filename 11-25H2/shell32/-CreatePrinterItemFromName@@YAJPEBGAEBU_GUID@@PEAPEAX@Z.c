/*
 * XREFs of ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18025BDE4
 * Callers:
 *     CPrinterDropTarget_CreateInstance @ 0x18025CAA4 (CPrinterDropTarget_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     Printers_CreateBindInfo @ 0x18025CE18 (Printers_CreateBindInfo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreatePrinterItemFromName(PCWSTR pszName, const struct _GUID *a2, void **a3)
{
  HRESULT BindInfo; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-20h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]

  *a3 = 0LL;
  v9 = 0LL;
  BindInfo = Printers_CreateBindInfo(pszName, 0LL, 1LL);
  if ( BindInfo >= 0 )
  {
    ppbc = 0LL;
    BindInfo = CreateBindCtx(0, &ppbc);
    if ( BindInfo >= 0 )
    {
      BindInfo = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                   ppbc,
                   L"PrintersBindInfo",
                   v9);
      if ( BindInfo >= 0 )
      {
        psiParent = 0LL;
        BindInfo = SHCreateItemInKnownFolder(
                     &FOLDERID_PrintersFolder,
                     0,
                     0LL,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&psiParent);
        if ( BindInfo >= 0 )
        {
          BindInfo = SHCreateItemFromRelativeName(
                       psiParent,
                       pszName,
                       ppbc,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       a3);
          ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)BindInfo;
}
