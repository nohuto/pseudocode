/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x1800F04B8
 * Callers:
 *     CreateFiberEx @ 0x1800F0210 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 */

FARPROC BasepGetNtdllRtlUserFiberStartAddress()
{
  FARPROC result; // rax
  HMODULE ModuleHandleW; // rax

  result = (FARPROC)BaseNtdllRtlUserFiberStartAddress;
  if ( !BaseNtdllRtlUserFiberStartAddress )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW && (result = GetProcAddress(ModuleHandleW, "RtlUserFiberStart")) != 0LL )
      BaseNtdllRtlUserFiberStartAddress = (__int64)result;
    else
      return 0LL;
  }
  return result;
}
