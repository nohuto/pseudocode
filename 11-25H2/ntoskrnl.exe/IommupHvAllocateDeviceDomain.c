/*
 * XREFs of IommupHvAllocateDeviceDomain
 * Callers:
 *     HalpIommuAllocateDmaDomain
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvAllocateDeviceDomain(int a1, unsigned __int8 a2, unsigned __int8 a3, char a4)
{
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v5[0] = a1;
  v5[1] = a2;
  v6 = a3;
  BYTE1(v6) = a4;
  return guard_dispatch_icall_no_overrides((__int64)v5);
}
