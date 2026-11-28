/*
 * XREFs of IppGetHostRouteRW @ 0x140096734
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x14009651C (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppFindUnicastRouteUnderLock @ 0x140095BE4 (IppFindUnicastRouteUnderLock.c)
 *     IppDeleteUnicastRoute @ 0x14013E45C (IppDeleteUnicastRoute.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppGetHostRouteRW(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  volatile signed __int64 *v8; // rbx
  bool v9; // al
  bool v10; // al
  unsigned __int16 v11; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-48h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = a2;
  v5 = *(_QWORD **)(a1 + 16);
  v11 = 0;
  v6 = *v2;
  P = 0LL;
  v7 = *(_QWORD *)(v6 + 40);
  LOBYTE(a2) = 8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v7 + 184))(
    *v5,
    a2,
    0LL,
    0LL,
    v13,
    &v11);
  IppFindUnicastRouteUnderLock((__int64)v13, v11, *v2, (__int64)v2, **(_QWORD **)(a1 + 16), (__int64 *)&P);
  v8 = (volatile signed __int64 *)P;
  if ( P )
  {
    if ( (*((_BYTE *)P + 28) & 1) == 0 )
    {
      *(_DWORD *)(v3 + 12) = 256;
      *(_DWORD *)(v3 + 4) = -1;
      *(_DWORD *)(v3 + 8) = -1;
      *(_BYTE *)(v3 + 24) = *((_BYTE *)v8 + 29) & 1;
      v9 = (*((_BYTE *)v8 + 29) & 2) != 0;
      *(_BYTE *)(v3 + 26) = 0;
      *(_BYTE *)(v3 + 25) = v9;
      v10 = (*((_BYTE *)v8 + 28) & 2) != 0;
      *(_BYTE *)(v3 + 23) = 1;
      *(_BYTE *)(v3 + 22) = v10;
      IppDeleteUnicastRoute(*v2, v8, 2LL);
    }
    IppDereferenceRoute(v8);
  }
}
