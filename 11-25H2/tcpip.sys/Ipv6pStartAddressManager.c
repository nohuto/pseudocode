/*
 * XREFs of Ipv6pStartAddressManager
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Ipv6pStartAddressManager(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-68h]
  __int64 v5; // [rsp+28h] [rbp-60h]
  __int64 v6; // [rsp+30h] [rbp-58h]
  __int64 v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  __int64 v9; // [rsp+50h] [rbp-38h]
  __int128 v10; // [rsp+60h] [rbp-28h] BYREF

  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  v2 = *(_QWORD *)(a1 + 32);
  LODWORD(v6) = 16;
  LODWORD(v4) = 0;
  v10 = 0LL;
  result = NsiGetAllParameters(0LL, v2, 35LL, 0LL, v4, (__int64)&v10, v6, 0LL, v8, 0LL, v9);
  if ( (_DWORD)result == -1073741275 )
  {
    SystemPrng((__int64)&v10, 16LL);
    LODWORD(v7) = 16;
    LODWORD(v5) = 0;
    result = NsiSetAllParameters(0LL, 2LL, *(_QWORD *)(a1 + 32), 35LL, 0LL, v5, (__int64)&v10, v7);
  }
  if ( (int)result >= 0 )
  {
    *(_OWORD *)(a1 + 19772) = v10;
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x1000u);
  }
  return result;
}
