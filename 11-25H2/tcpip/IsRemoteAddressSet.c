/*
 * XREFs of IsRemoteAddressSet @ 0x1401615F4
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x140161E28 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsRemoteAddressSet(const void *a1)
{
  __int128 Source2; // [rsp+20h] [rbp-28h] BYREF

  Source2 = 0LL;
  return RtlCompareMemory(a1, &Source2, 0x10uLL) != 16;
}
