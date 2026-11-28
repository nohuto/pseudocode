/*
 * XREFs of IppFindLocalAddress @ 0x140050D00
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     AlepReferenceLocalAddress @ 0x1400F2900 (AlepReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1400F3080 (IppInspectReferenceLocalAddress.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x140050E60 (IppFindAddressInScopeEx.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindLocalAddress(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  const IN6_ADDR *v5; // rsi
  __int64 v6; // r15
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  __int64 result; // rax
  char v11; // al
  __int64 v12; // r10

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) != 1 || *(int *)(v2 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
      return v12;
    }
    return 0LL;
  }
  v5 = (const IN6_ADDR *)a2[2];
  if ( !v5 )
    return 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *((_DWORD *)a2 + 2);
  v8 = (*(__int64 (__fastcall **)(__int64))(v6 + 168))(a2[2]);
  if ( v7 >> 28 )
  {
    if ( v7 >> 28 != v8 )
      return 0LL;
  }
  else
  {
    v7 = v7 & 0xFFFFFFF | (v8 << 28);
  }
  if ( (v7 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v7 & 0xFFFFFFF) == 0 )
    {
      v9 = *(_DWORD *)a1 ^ v7;
LABEL_8:
      v7 ^= v9 & 0xFFFFFFF;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( *(_WORD *)(v6 + 28) == 23 )
    v11 = IN6_IS_ADDR_LOOPBACK(v5);
  else
    v11 = v5->u.Byte[0] == 127;
  if ( v11 )
  {
    if ( (v7 & 0xFFFFFFF) != 0 )
      return 0LL;
    v9 = *(_DWORD *)(a1 + 28) ^ v7;
    goto LABEL_8;
  }
LABEL_9:
  result = IppFindAddressInScopeEx(a1, v7, a2[2]);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
