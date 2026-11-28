/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1400985AC
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x140094DBC (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x140098710 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1400987CC (CreateBroadcastAddress.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CDD10 (IppDereferenceAddressPrimitive.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rdi
  __int64 v4; // rbx
  bool v5; // zf
  int v7; // r9d
  int v8; // ebx
  __int64 v9; // [rsp+70h] [rbp-10h] BYREF
  PVOID P; // [rsp+78h] [rbp-8h] BYREF
  unsigned __int8 v11; // [rsp+A0h] [rbp+20h] BYREF
  IN_ADDR v12; // [rsp+A8h] [rbp+28h] BYREF

  v3 = *(_BYTE **)(a3 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  P = 0LL;
  v12 = 0;
  v9 = 0LL;
  v5 = *(_QWORD *)(a3 + 160) == 0LL;
  v11 = 0;
  if ( !v5 )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
    a1,
    a2,
    &v9,
    &v11,
    0LL,
    0LL);
  if ( !v11
    || v11 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v9) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v7) = v3[393] >> 7;
  CreateBroadcastAddress(v9, v11, 4, v7, (__int64)&v12);
  v8 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*(_QWORD *)v3 + 40LL),
         &v12,
         4u,
         (__int64)v3,
         17,
         -1,
         -1,
         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL),
         0,
         0LL,
         1,
         0LL,
         (__int64 **)&P);
  if ( v8 >= 0 )
  {
    if ( *((_DWORD *)P + 6) == 3 )
      IppDereferenceLocalMulticastAddressUnderLock(P);
    else
      IppDereferenceAddressPrimitive(P);
  }
  IppMorphNeighborAtDpc(v3, &v12, 4LL);
  return (unsigned int)v8;
}
