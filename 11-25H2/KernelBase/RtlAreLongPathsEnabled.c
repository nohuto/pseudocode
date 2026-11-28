/*
 * XREFs of RtlAreLongPathsEnabled @ 0x180008790
 * Callers:
 *     InternalCreateDirectoryW @ 0x18006A15C (InternalCreateDirectoryW.c)
 *     GetTempPathW @ 0x1800EF850 (GetTempPathW.c)
 *     CreateDirectoryExW @ 0x18010BB20 (CreateDirectoryExW.c)
 *     InternalCreateDirectoryW_Old @ 0x18018F46C (InternalCreateDirectoryW_Old.c)
 * Callees:
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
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
