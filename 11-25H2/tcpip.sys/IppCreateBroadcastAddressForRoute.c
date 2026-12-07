/*
 * XREFs of IppCreateBroadcastAddressForRoute
 * Callers:
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     _guard_dispatch_icall
 *     CreateBroadcastAddress
 *     IppDereferenceAddressPrimitive
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalAddress
 *     IppMorphNeighborAtDpc
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v4; // rbx
  bool v5; // zf
  int v7; // ebx
  char *v8; // [rsp+70h] [rbp-10h] BYREF
  PVOID P; // [rsp+78h] [rbp-8h] BYREF
  unsigned __int8 v10; // [rsp+A0h] [rbp+20h] BYREF
  IN_ADDR v11; // [rsp+A8h] [rbp+28h] BYREF

  v3 = *(__int64 **)(a3 + 56);
  v4 = *(_QWORD *)(*v3 + 40);
  P = 0LL;
  v11 = 0;
  v8 = 0LL;
  v5 = *(_QWORD *)(a3 + 160) == 0LL;
  v10 = 0;
  if ( !v5 )
  {
    return 0LL;
  }
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64, char **, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
    a1,
    a2,
    &v8,
    &v10,
    0LL,
    0LL);
  if ( !v10
    || v10 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(char *))(v4 + 176))(v8) == 3 )
  {
    return 0LL;
  }
  CreateBroadcastAddress(v8, v10, 4u, *((_BYTE *)v3 + 393) >> 7, (__int64)&v11);
  v7 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*v3 + 40),
         &v11,
         4,
         (__int64)v3,
         17,
         -1,
         -1,
         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v3 + 40) + 16LL) + 6LL),
         0,
         0LL,
         1,
         0LL,
         (__int64 **)&P);
  if ( v7 >= 0 )
  {
    if ( *((_DWORD *)P + 6) == 3 )
    {
      IppDereferenceLocalMulticastAddressUnderLock(P);
    }
    else
    {
      IppDereferenceAddressPrimitive(P);
    }
  }
  IppMorphNeighborAtDpc(v3, &v11, 4);
  return (unsigned int)v7;
}
