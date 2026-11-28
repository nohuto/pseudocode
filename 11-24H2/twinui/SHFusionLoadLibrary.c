/*
 * XREFs of SHFusionLoadLibrary @ 0x18011E2A8
 * Callers:
 *     DelayLoadCC @ 0x18011E304 (DelayLoadCC.c)
 * Callees:
 *     SHActivateContext @ 0x18011E0F4 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18011E160 (SHDeactivateContext.c)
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
