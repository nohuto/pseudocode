/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0
 * Callers:
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x140050E60 (IppFindAddressInScopeEx.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D38A0 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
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
  __int64 AddressInScope; // rax
  __int64 LocalAddress; // r10
  __int64 result; // rax
  unsigned int v20; // ebx
  __int64 v21; // rbp
  int v22; // eax
  int v23; // eax
  KIRQL v24; // si
  _DWORD *v25; // r9
  bool v26; // zf
  char v27; // al
  __int64 v28[9]; // [rsp+60h] [rbp-48h] BYREF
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
      goto LABEL_17;
    v13 = a3[2];
    v14 = *((_DWORD *)a3 + 2);
    v30 = *(_QWORD *)(a2 + 40);
    v15 = (*(__int64 (__fastcall **)(__int64))(v30 + 168))(v13);
    if ( v14 >> 28 )
    {
      if ( v14 >> 28 != v15 )
        goto LABEL_16;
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
        v27 = IN6_IS_ADDR_LOOPBACK(v12);
      else
        v27 = v12->u.Byte[0] == 127;
      if ( !v27 )
      {
LABEL_9:
        AddressInScope = IppFindAddressInScopeEx(a2, v14, a3[2]);
        LocalAddress = AddressInScope;
        if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
        {
          IppDereferenceLocalAddress(AddressInScope);
          LocalAddress = 0LL;
        }
        if ( LocalAddress )
          goto LABEL_14;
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
      return 3221225991LL;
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
    if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v21 + 28), a4) )
    {
LABEL_23:
      v24 = KfRaiseIrql(2u);
      NextHopAtDpc = IppFindNextHopAtDpc(a2, a4, 0LL, 0LL, v20, 0xFFFFFFFF, 0, 0LL, v28, (char *)&v30, 0LL);
      KeLowerIrql(v24);
      if ( NextHopAtDpc < 0 )
        return 3221226011LL;
      v25 = (_DWORD *)v28[0];
      if ( !v28[0] )
        return 3221226011LL;
      *(_BYTE *)(v7 + 184) |= 0x80u;
      v26 = (*(_BYTE *)(v7 + 185) & 8) == 0;
      *(_QWORD *)(v7 + 216) = v25;
      if ( !v26 && (*v25 != 1634496585 || v25[6] != 4) )
        return 3221226011LL;
      LocalAddress = IppCreateLocalAddress(v11, a3[2], 1LL);
      if ( !LocalAddress )
        return 3221226011LL;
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
