/*
 * XREFs of HalpHvUnmapIoApicDeviceInterrupt
 * Callers:
 *     HalpInterruptUnmap
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvUnmapIoApicDeviceInterrupt(char a1)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-28h]

  v2 = 0x8000000000000000uLL;
  LOBYTE(v2) = a1;
  return guard_dispatch_icall_no_overrides(v2);
}
