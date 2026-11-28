/*
 * XREFs of SHFusionLoadLibrary @ 0x18009C9B8
 * Callers:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     _GetProcFromComDlg @ 0x18057BE9C (_GetProcFromComDlg.c)
 * Callees:
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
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
