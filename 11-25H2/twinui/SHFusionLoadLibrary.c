/*
 * XREFs of SHFusionLoadLibrary @ 0x18011DFC8
 * Callers:
 *     DelayLoadCC @ 0x18011E024 (DelayLoadCC.c)
 * Callees:
 *     SHActivateContext @ 0x18011DE14 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18011DE80 (SHDeactivateContext.c)
 */

HMODULE SHFusionLoadLibrary()
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  SHDeactivateContext(ulCookie);
  return Library;
}
