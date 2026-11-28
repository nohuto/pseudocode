/*
 * XREFs of SHFusionLoadLibrary @ 0x180011534
 * Callers:
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 *     _GetProcFromComDlg @ 0x18058C44C (_GetProcFromComDlg.c)
 * Callees:
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800116F4 (SHDeactivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  SHDeactivateContext(ulCookie);
  return Library;
}
