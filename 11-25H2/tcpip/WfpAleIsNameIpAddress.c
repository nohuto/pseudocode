/*
 * XREFs of WfpAleIsNameIpAddress @ 0x140117A34
 * Callers:
 *     WfpDetermineShortnameExpansion @ 0x140117978 (WfpDetermineShortnameExpansion.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleIsNameIpAddress(__int64 a1, _DWORD *a2)
{
  const WCHAR *v4; // rcx
  struct in_addr v6; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR Terminator; // [rsp+28h] [rbp-30h] BYREF
  struct in6_addr Addr; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  v6 = 0;
  Terminator = 0LL;
  v4 = (const WCHAR *)(*(_QWORD *)(a1 + 8) + 10LL);
  Addr = 0LL;
  if ( !RtlIpv4StringToAddressW(v4, 0, &Terminator, &v6)
    || !RtlIpv6StringToAddressW((PCWSTR)(*(_QWORD *)(a1 + 8) + 10LL), &Terminator, &Addr) )
  {
    *a2 = 1;
  }
  return 0LL;
}
