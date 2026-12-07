/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     IN6_IS_ADDR_LOOPBACK
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateLocalAddress
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindNextHopAtDpc
 */

__int64 __fastcall IppFindOrSpoofLocalAddressForRawSend(__int64 a1, __int64 a2, __int64 *a3, UCHAR *a4, __int64 a5)
{
  __int64 v5; // r10
  int NextHopAtDpc; // ebp
  __int64 v7; // rdi
  __int64 v11; // r12
  const IN6_ADDR *v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // eax
  PVOID *AddressInScope; // rax
  _DWORD *LocalAddress; // r10
  __int64 result; // rax
  unsigned int v20; // ebx
  __int64 v21; // rbp
  int v22; // eax
  int v23; // eax
  KIRQL v24; // si
  __int64 v25; // r9
  bool v26; // zf
  char v27; // al
  _QWORD v28[9]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v30; // [rsp+C0h] [rbp+18h] BYREF

  v5 = *a3;
  NextHopAtDpc = 0;
  v7 = a5;
  v28[0] = 0LL;
  v11 = a1;
  if ( !v5 )
  {
    v12 = (const IN6_ADDR *)a3[2];
    if ( !v12 )
    {
      goto LABEL_17;
    }
    v13 = a3[2];
    v14 = *((_DWORD *)a3 + 2);
    v30 = *(_QWORD *)(a2 + 40);
    v15 = (*(__int64 (__fastcall **)(__int64))(v30 + 168))(v13);
    if ( v14 >> 28 )
    {
      if ( v14 >> 28 != v15 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      v14 = v14 & 0xFFFFFFF | (v15 << 28);
    }
    if ( (v14 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v16 = *(_DWORD *)a2 ^ v14;
LABEL_8:
        v14 ^= v16 & 0xFFFFFFF;
        goto LABEL_9;
      }
    }
    else
    {
      if ( *(_WORD *)(v30 + 28) == 23 )
      {
        v27 = IN6_IS_ADDR_LOOPBACK(v12);
      }
      else
      {
        v27 = v12->u.Byte[0] == 127;
      }
      if ( !v27 )
      {
LABEL_9:
        AddressInScope = IppFindAddressInScopeEx(a2, v14, (UCHAR *)a3[2]);
        LocalAddress = AddressInScope;
        if ( AddressInScope && *((_DWORD *)AddressInScope + 6) == 1 && *((int *)AddressInScope + 26) < 3 )
        {
          IppDereferenceLocalAddress((__int64)AddressInScope);
          LocalAddress = 0LL;
        }
        if ( LocalAddress )
        {
          goto LABEL_14;
        }
        goto LABEL_16;
      }
      if ( (v14 & 0xFFFFFFF) == 0 )
      {
        v16 = *(_DWORD *)(a2 + 28) ^ v14;
        goto LABEL_8;
      }
    }
LABEL_16:
    v11 = a1;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v5 + 24) != 1 || *(int *)(v5 + 104) >= 3 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    goto LABEL_14;
  }
LABEL_17:
  v20 = *((_DWORD *)a3 + 2);
  LODWORD(v30) = 0;
  v21 = *(_QWORD *)(a2 + 40);
  v22 = (*(__int64 (__fastcall **)(UCHAR *))(v21 + 168))(a4);
  if ( v20 >> 28 )
  {
    if ( v20 >> 28 != v22 )
    {
      return 3221225991LL;
    }
  }
  else
  {
    v20 = v20 & 0xFFFFFFF | (v22 << 28);
  }
  if ( (v20 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v20 & 0xFFFFFFF) == 0 )
    {
      v23 = *(_DWORD *)a2 ^ v20;
LABEL_22:
      v20 ^= v23 & 0xFFFFFFF;
      goto LABEL_23;
    }
  }
  else
  {
    if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v21 + 28), a4) )
    {
LABEL_23:
      v24 = KfRaiseIrql(2u);
      NextHopAtDpc = IppFindNextHopAtDpc(a2, a4, 0LL, 0LL, v20, -1, 0, 0LL, v28, (char *)&v30, 0LL);
      KeLowerIrql(v24);
      if ( NextHopAtDpc < 0 )
      {
        return 3221226011LL;
      }
      v25 = v28[0];
      if ( !v28[0] )
      {
        return 3221226011LL;
      }
      *(_BYTE *)(v7 + 184) |= 0x80u;
      v26 = (*(_BYTE *)(v7 + 185) & 8) == 0;
      *(_QWORD *)(v7 + 216) = v25;
      if ( !v26 && (*(_DWORD *)v25 != 1634496585 || *(_DWORD *)(v25 + 24) != 4) )
      {
        return 3221226011LL;
      }
      LocalAddress = IppCreateLocalAddress(
                       v11,
                       (IN_ADDR *)a3[2],
                       1,
                       *(volatile signed __int64 **)(v25 + 8),
                       17,
                       -1,
                       -1,
                       8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL),
                       0LL,
                       0,
                       0);
      if ( !LocalAddress )
      {
        return 3221226011LL;
      }
LABEL_14:
      *(_BYTE *)(v7 + 184) |= 0x40u;
      result = (unsigned int)NextHopAtDpc;
      *(_QWORD *)(v7 + 224) = LocalAddress;
      return result;
    }
    if ( (v20 & 0xFFFFFFF) == 0 )
    {
      v23 = *(_DWORD *)(a2 + 28) ^ v20;
      goto LABEL_22;
    }
  }
  return 3221225991LL;
}
