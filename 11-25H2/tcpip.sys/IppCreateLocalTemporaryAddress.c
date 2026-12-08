/*
 * XREFs of IppCreateLocalTemporaryAddress
 * Callers:
 *     IppDadFailed
 *     IppHandleAddressLifetimeTimeout
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_ANYCAST
 *     IppDereferenceLocalAddress
 *     IppFindAddressInAddressSetUnderLock
 *     IppFindOrCreateLocalAddress
 *     IppRefreshAddressLifetimes
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 *a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v12; // eax
  int v13; // edx
  PVOID *AddressInAddressSetUnderLock; // rax
  unsigned __int32 v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // edi
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*a2 + 40);
  a = 0LL;
  v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3, 5);
  v10 = *(_DWORD *)(v8 + 19816);
  if ( !v10 )
  {
    return 3221226021LL;
  }
  if ( (*(_DWORD *)(a2[6] + 28) & 0x80u) == 0 )
  {
    return 3221226021LL;
  }
  v12 = *(_DWORD *)(v8 + 19832);
  if ( a3[44] <= v12 )
  {
    return 3221226021LL;
  }
  v13 = *((_DWORD *)a2 + 141);
  if ( v13 && v10 != 2 && (int)v9 - v13 < *(_DWORD *)(v8 + 19824) - v12 )
  {
    goto LABEL_10;
  }
  *((_DWORD *)a2 + 141) = v9;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 19816) == 3 )
      {
        v15 = _byteswap_ulong(*((_DWORD *)a2 + 142));
        if ( !v15 )
        {
          SystemPrng((__int64)a2 + 556, 8LL);
        }
        *((_DWORD *)a2 + 142) = _byteswap_ulong(v15 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng((__int64)a2 + 556, 8LL) )
      {
        return 3221225626LL;
      }
      *((_BYTE *)a2 + 556) &= ~2u;
LABEL_10:
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(__int64 *)((char *)a2 + 556);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (char *)&a, 1);
      if ( !AddressInAddressSetUnderLock )
      {
        break;
      }
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v16 = a3[43];
  v17 = a3[44];
  if ( v16 >= *(_DWORD *)(v8 + 19820) )
  {
    v16 = *(_DWORD *)(v8 + 19820);
  }
  if ( v17 >= *(_DWORD *)(v8 + 19824) )
  {
    v17 = *(_DWORD *)(v8 + 19824);
  }
  return IppFindOrCreateLocalAddress(
           v8,
           (IN_ADDR *)&a,
           1,
           (__int64)a2,
           69,
           v17,
           v16,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           (__int64 **)a5);
}
