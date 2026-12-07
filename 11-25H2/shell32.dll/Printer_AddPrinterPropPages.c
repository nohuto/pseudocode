/*
 * XREFs of Printer_AddPrinterPropPages
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_Destroy
 *     SHGetUIObjectFromFullPIDL
 */

LSTATUS __fastcall Printer_AddPrinterPropPages(__int64 a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  LSTATUS result; // eax
  int *v5; // rax
  struct _DSA *v6; // rbx
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  struct IDataObject *v9; // [rsp+58h] [rbp-18h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-10h] BYREF

  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Printers", 0, 1u, &hKey);
  if ( hKey )
  {
    pidl = 0LL;
    LOWORD(phkResult) = 0;
    if ( (int)ParsePrinterNameEx(a1, (__int64)&pidl, 1LL, 0LL, (__int64)phkResult) >= 0 )
    {
      v9 = 0LL;
      if ( (int)SHGetUIObjectFromFullPIDL(pidl, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &v9) >= 0 )
      {
        v5 = (int *)DSA_Create(16, 4);
        v6 = (struct _DSA *)v5;
        if ( v5 )
        {
          _AddItemsFromKey(v5, hKey, L"shellex\\PropertySheetHandlers", 0LL, 0, 0LL, 0LL, 0, 0LL);
          DCA_AppendClassSheetInfo(v6, hKey, a2, v9);
          DSA_Destroy(v6);
        }
        ((void (__fastcall *)(struct IDataObject *))v9->lpVtbl->Release)(v9);
      }
      ILFree(pidl);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
