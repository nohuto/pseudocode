/*
 * XREFs of Ipv6pStartAddressManager @ 0x140197D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pStartAddressManager(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int128 v4; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v4 = 0LL;
  result = NsiGetAllParameters(0LL, v2, 35LL, 0LL, 0, &v4, 16, 0LL, 0, 0LL, 0);
  if ( (_DWORD)result == -1073741275 )
  {
    SystemPrng(&v4, 16LL);
    result = NsiSetAllParameters(0LL, 2LL, *(_QWORD *)(a1 + 32));
  }
  if ( (int)result >= 0 )
  {
    *(_OWORD *)(a1 + 19772) = v4;
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x1000u);
  }
  return result;
}
