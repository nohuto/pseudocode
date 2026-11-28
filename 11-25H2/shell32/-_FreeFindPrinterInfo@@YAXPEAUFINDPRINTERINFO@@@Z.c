/*
 * XREFs of ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x18055CF40
 * Callers:
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x18055BE80 (-FindPrinter@CShellDispatch@@UEAAJPEAG00@Z.c)
 *     ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x18055CDF0 (-_FindPrinterThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 */

void __fastcall _FreeFindPrinterInfo(LPWSTR *hMem)
{
  if ( hMem )
  {
    Str_SetPtrW(hMem, 0LL);
    Str_SetPtrW(hMem + 1, 0LL);
    Str_SetPtrW(hMem + 2, 0LL);
    LocalFree(hMem);
  }
}
