/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callers:
 *     IpFlcUpdateInterface
 *     Ipv6pStartAdvertising
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceRoute
 *     IppGetNextRoute
 *     IppGetRouteKey
 *     Ipv6pMakeRouteKey
 *     Ipv6pUpdatePrefixBasedAddress
 *     memset
 */

_QWORD *__fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1, int a2)
{
  __int64 v2; // rax
  char v3; // si
  int *Buf1; // r12
  _QWORD *result; // rax
  int v7; // r14d
  int *v8; // rsi
  int *v9; // r15
  __int64 v10; // rbx
  _WORD v11[2]; // [rsp+38h] [rbp-59h] BYREF
  int v12; // [rsp+3Ch] [rbp-55h]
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
    {
      break;
    }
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
      {
        Ipv6pUpdatePrefixBasedAddress(v10, (__int64)v14, v3);
      }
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
