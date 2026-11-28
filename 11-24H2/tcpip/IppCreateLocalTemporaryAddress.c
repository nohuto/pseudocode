/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1400DD5FC
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CB70 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x14004BA68 (IppRefreshAddressLifetimes.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1400DD7B0 (IppFindAddressInAddressSetUnderLock.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x140121420 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 **a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v12; // eax
  int v13; // edx
  __int64 AddressInAddressSetUnderLock; // rax
  unsigned __int32 v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // edi
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  a = 0LL;
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes((unsigned int)v9, a3, 5);
  v10 = *(_DWORD *)(v8 + 19816);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 28LL) & 0x80u) == 0 )
    return 3221226021LL;
  v12 = *(_DWORD *)(v8 + 19832);
  if ( a3[44] <= v12 )
    return 3221226021LL;
  v13 = *(_DWORD *)(a2 + 564);
  if ( v13 && v10 != 2 && (int)v9 - v13 < *(_DWORD *)(v8 + 19824) - v12 )
    goto LABEL_10;
  *(_DWORD *)(a2 + 564) = v9;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 19816) == 3 )
      {
        v15 = _byteswap_ulong(*(_DWORD *)(a2 + 568));
        if ( !v15 )
          SystemPrng(a2 + 556, 8LL);
        *(_DWORD *)(a2 + 568) = _byteswap_ulong(v15 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(a2 + 556, 8LL) )
      {
        return 3221225626LL;
      }
      *(_BYTE *)(a2 + 556) &= ~2u;
LABEL_10:
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(_QWORD *)(a2 + 556);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, &a, 1LL);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v16 = a3[43];
  v17 = a3[44];
  if ( v16 >= *(_DWORD *)(v8 + 19820) )
    v16 = *(_DWORD *)(v8 + 19820);
  if ( v17 >= *(_DWORD *)(v8 + 19824) )
    v17 = *(_DWORD *)(v8 + 19824);
  return IppFindOrCreateLocalAddress(
           v8,
           (IN_ADDR *)&a,
           1u,
           a2,
           69,
           v17,
           v16,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
