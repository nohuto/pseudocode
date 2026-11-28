/*
 * XREFs of IppGetRouteKeyUnderLock @ 0x1400791E0
 * Callers:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x140078BEC (IppAddQualifiedRouteAndNextHop.c)
 *     IppRefreshRouteLifetimes @ 0x14007AE70 (IppRefreshRouteLifetimes.c)
 *     IppFillUnicastRouteData @ 0x14007B4A0 (IppFillUnicastRouteData.c)
 * Callees:
 *     Ipv6pParseRouteKey @ 0x1400793B0 (Ipv6pParseRouteKey.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppGetRouteKeyUnderLock(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // r14
  char v6; // al
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v10; // r9
  char v11; // dl
  char v12; // r8
  _DWORD *v13; // r10
  __int64 result; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  _DWORD *v17; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v18; // [rsp+48h] [rbp-18h] BYREF
  _DWORD *v19; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+90h] [rbp+30h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v22; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *(_QWORD **)(a1 + 56);
  v20 = 0;
  v21 = 0;
  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v22 = 0;
  v5 = *(_QWORD *)(*v2 + 40LL);
  v6 = *(_BYTE *)(a1 + 28);
  if ( v6 >= 0 )
    return 3221226021LL;
  if ( (v6 & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 160);
    if ( v7 )
      v2 = *(_QWORD **)(v7 + 16);
  }
  v8 = v2[2];
  PtGetKey(a1, &v19, &v22);
  v9 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v5 + 192);
  if ( v9 == Ipv4pParseRouteKey )
  {
    v10 = v19;
    v11 = v22;
    v17 = v19;
    if ( v22 > 0x20u )
      v11 = 32;
    v12 = v22 - 32;
    v13 = v19 + 1;
    v20 = v11;
    if ( v22 <= 0x20u )
      v12 = 0;
    v18 = v19 + 1;
    v21 = v12;
  }
  else
  {
    if ( v9 == Ipv6pParseRouteKey )
      Ipv6pParseRouteKey((_DWORD)v19, v22, (unsigned int)&v17, (unsigned int)&v20, (__int64)&v18, (__int64)&v21);
    else
      v9((int)v19, v22, (int)&v17, (int)&v20, (__int64)&v18, (__int64)&v21);
    v13 = v18;
    v10 = v17;
    v12 = v21;
    v11 = v20;
  }
  if ( (int *)v5 == &Ipv4Global )
  {
    result = 0LL;
    *(_DWORD *)(a2 + 4) = *v10;
    *(_BYTE *)(a2 + 8) = v11;
    *(_DWORD *)(a2 + 12) = *v13;
    *(_BYTE *)(a2 + 16) = v12;
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    *(_QWORD *)(a2 + 32) = v8;
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 192);
  }
  else
  {
    v15 = *(_OWORD *)v10;
    *(_BYTE *)(a2 + 20) = v11;
    *(_OWORD *)(a2 + 4) = v15;
    v16 = *(_OWORD *)v13;
    *(_BYTE *)(a2 + 38) = v12;
    *(_OWORD *)(a2 + 22) = v16;
    result = 0LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    *(_QWORD *)(a2 + 48) = v8;
    *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 192);
  }
  return result;
}
