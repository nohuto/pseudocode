/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401954F8
 * Callers:
 *     IpFlcUpdateInterface @ 0x14009C7B0 (IpFlcUpdateInterface.c)
 *     Ipv6pStartAdvertising @ 0x140196DD0 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppGetRouteKey @ 0x140078F80 (IppGetRouteKey.c)
 *     IppGetNextRoute @ 0x1400C0EA0 (IppGetNextRoute.c)
 *     Ipv6pMakeRouteKey @ 0x1400C1DD0 (Ipv6pMakeRouteKey.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x140197158 (Ipv6pUpdatePrefixBasedAddress.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

_QWORD *__fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  int *Buf1; // r12
  _QWORD *result; // rax
  int v7; // r14d
  int *v8; // rsi
  int *v9; // r15
  __int64 v10; // rbx
  _WORD v11[2]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-55h]
  int v13[2]; // [rsp+40h] [rbp-51h]
  int v14[20]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v15[32]; // [rsp+98h] [rbp+7h] BYREF

  v2 = *a1;
  v3 = a2;
  v12 = a2;
  *(_QWORD *)v13 = v2;
  Buf1 = 0LL;
  result = IppGetNextRoute(v2, 0LL, 0, a1 + 2, 0LL);
  while ( 1 )
  {
    v10 = (__int64)result;
    if ( !result )
      break;
    memset(v14, 0, 0x48uLL);
    v11[0] = 0;
    if ( (int)IppGetRouteKey(v10, (__int64)v14) < 0 )
    {
      v8 = 0LL;
      v9 = (int *)(a1 + 2);
      v7 = 0;
    }
    else
    {
      if ( *(__int64 **)(v10 + 56) == a1 )
        Ipv6pUpdatePrefixBasedAddress(v10, v14, v3);
      Ipv6pMakeRouteKey(&v14[1], v14[5], 0LL, 0, v15, v11);
      v7 = v11[0];
      v8 = (int *)v15;
      v9 = &v14[10];
      Buf1 = &v14[14];
    }
    IppDereferenceRoute((volatile signed __int64 *)v10);
    result = IppGetNextRoute(*(__int64 *)v13, (__int64)v8, v7, v9, Buf1);
    v3 = v12;
    Buf1 = 0LL;
  }
  return result;
}
