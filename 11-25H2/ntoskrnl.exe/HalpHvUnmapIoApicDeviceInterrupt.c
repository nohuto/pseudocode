/*
 * XREFs of HalpHvUnmapIoApicDeviceInterrupt
 * Callers:
 *     HalpInterruptUnmap
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvUnmapIoApicDeviceInterrupt(char a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h]
  _DWORD v4[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v4[1] = 0;
  v3 = 0x8000000000000000uLL;
  LOBYTE(v3) = a1;
  v5 = *(_QWORD *)(a2 + 40);
  v4[0] = 2;
  return guard_dispatch_icall_no_overrides(v3, v4);
}
