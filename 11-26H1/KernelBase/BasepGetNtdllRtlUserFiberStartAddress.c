/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x1801035BC
 * Callers:
 *     CreateFiberEx @ 0x180112E10 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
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
