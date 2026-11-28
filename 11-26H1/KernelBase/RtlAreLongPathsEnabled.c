/*
 * XREFs of RtlAreLongPathsEnabled @ 0x18002F860
 * Callers:
 *     GetTempPathW @ 0x1800F0A20 (GetTempPathW.c)
 *     InternalCreateDirectoryW @ 0x180108204 (InternalCreateDirectoryW.c)
 *     CreateDirectoryExW @ 0x18010E110 (CreateDirectoryExW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 */

BOOLEAN RtlAreLongPathsEnabled(void)
{
  BOOLEAN (*ProcAddress)(void); // rax
  HMODULE ModuleHandleW; // rax

  ProcAddress = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
  if ( `RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
    || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
        ProcAddress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
        (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)ProcAddress) != 0) )
  {
    LOBYTE(ProcAddress) = ProcAddress();
  }
  return (unsigned __int8)ProcAddress;
}
