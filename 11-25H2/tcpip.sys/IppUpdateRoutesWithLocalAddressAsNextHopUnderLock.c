/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindUnicastRouteUnderLock
 *     IppInvalidateDestinationCache
 *     IppLogRouteChangeEvents
 *     memset
 */

void __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdx
  size_t v5; // r14
  char *v6; // rbx
  volatile signed __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int16 v10; // [rsp+40h] [rbp-40h] BYREF
  PVOID v11; // [rsp+48h] [rbp-38h] BYREF
  PVOID P; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v10 = 0;
  v3 = *v1;
  v11 = 0LL;
  P = 0LL;
  v4 = *(_QWORD *)(v3 + 40);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v13,
    &v10);
  if ( (int)IppFindUnicastRouteUnderLock((__int64)v13, v10, v3, (__int64)v1, **(const void ***)(a1 + 16), &v11) >= 0 )
  {
    v6 = (char *)v11;
    if ( **((_DWORD **)v11 + 20) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock((__int64)v13, v10, v3, (__int64)v1, &in6addr_any, &P) < 0 )
      {
        v7 = (volatile signed __int64 *)*((_QWORD *)v6 + 20);
        if ( *(_DWORD *)v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *(_DWORD *)v7 == 1701736521 )
        {
          IppDereferenceNeighbor(v7);
        }
        *((_QWORD *)v6 + 20) = 0LL;
        memset(v6 + 192, 0, v5);
        IppInvalidateDestinationCache(v3, v8, v9);
        IppLogRouteChangeEvents(2, (_DWORD *)v3, (__int64)v6, 0);
      }
      else
      {
        IppDereferenceRoute((volatile signed __int64 *)P);
      }
    }
    IppDereferenceRoute((volatile signed __int64 *)v6);
  }
}
