/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140096CFC
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x14009651C (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindUnicastRouteUnderLock @ 0x140095BE4 (IppFindUnicastRouteUnderLock.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppLogRouteChangeEvents @ 0x140115484 (IppLogRouteChangeEvents.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdx
  size_t v5; // r14
  char *v6; // rbx
  volatile signed __int64 *v7; // rcx
  unsigned __int16 v8; // [rsp+40h] [rbp-40h] BYREF
  PVOID v9; // [rsp+48h] [rbp-38h] BYREF
  PVOID P; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v8 = 0;
  v3 = *v1;
  v9 = 0LL;
  P = 0LL;
  v4 = *(_QWORD *)(v3 + 40);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v11,
    &v8);
  if ( (int)IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, **(_QWORD **)(a1 + 16), (__int64 *)&v9) >= 0 )
  {
    v6 = (char *)v9;
    if ( **((_DWORD **)v9 + 20) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, (__int64)&in6addr_any, (__int64 *)&P) < 0 )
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
        IppInvalidateDestinationCache(v3);
        IppLogRouteChangeEvents(2LL, v3, v6, 0LL);
      }
      else
      {
        IppDereferenceRoute((volatile signed __int64 *)P);
      }
    }
    IppDereferenceRoute((volatile signed __int64 *)v6);
  }
}
