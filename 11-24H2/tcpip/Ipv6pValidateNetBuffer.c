/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x140124A50
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppIsInvalidSourceAddress @ 0x140018180 (IppIsInvalidSourceAddress.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x140061510 (IppDiscardReceivedPackets.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     Ipv6pProcessOptions @ 0x1400F50C0 (Ipv6pProcessOptions.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // edi
  __int64 v4; // rbp
  __int64 v5; // r10
  int v6; // r12d
  char *v7; // rax
  IN_ADDR *v8; // rbx
  char IsInvalidSourceAddress; // al
  __int64 v10; // rdx
  const IN6_ADDR *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // r15d
  int v14; // eax
  unsigned int v16; // eax
  ULONG v17; // edx
  int v18; // ebx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v4 + 24) < 0x28u )
  {
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, 0LL, *(_QWORD *)(a1 + 224), v1, 3, -536854240);
LABEL_19:
    v3 = -1073741789;
LABEL_20:
    *(_DWORD *)(v1 + 140) = v3;
    return v3;
  }
  v5 = *(_QWORD *)(v4 + 8);
  if ( (unsigned int)(*(_DWORD *)(v5 + 40) - *(_DWORD *)(v4 + 16)) < 0x28 )
  {
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 14, 0LL, *(_QWORD *)(a1 + 224), v1, 3, -536853934);
LABEL_22:
    v3 = -1073741285;
    goto LABEL_20;
  }
  v6 = 5;
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    v7 = *(char **)(v5 + 24);
  else
    v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  v8 = (IN_ADDR *)&v7[*(unsigned int *)(v4 + 16)];
  if ( (v8->S_un.S_un_b.s_b1 & 0xF0) != 0x60 )
  {
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 6, 0LL, *(_QWORD *)(a1 + 224), v1, 3, -536854239);
    goto LABEL_22;
  }
  *(_DWORD *)(v4 + 92) ^= ((unsigned __int8)*(_DWORD *)(v4 + 92) ^ (unsigned __int8)(v8->S_un.S_addr >> 12)) & 3;
  *(_QWORD *)(a1 + 280) = v8;
  *(_QWORD *)(a1 + 248) = v8 + 6;
  *(_DWORD *)(a1 + 256) = Ipv6AddressType((__int16 *)&v8[6]);
  *(_QWORD *)(a1 + 264) = v8 + 2;
  IsInvalidSourceAddress = IppIsInvalidSourceAddress((__int64)&Ipv6Global, v8 + 2);
  v10 = 0LL;
  if ( IsInvalidSourceAddress
    || IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)&v8[2])
    && *(char *)(a1 + 186) >= (char)v10
    && ((unsigned int)(TcpipPortTrackerMode - 2) > 1 || **(_DWORD **)(a1 + 200) == 1)
    || IN6_IS_ADDR_V4MAPPED(v11) && v8[5].S_un.S_un_b.s_b1 == 127 )
  {
    v14 = -536854238;
    v6 = 1;
LABEL_15:
    v3 = -1073741285;
LABEL_16:
    *(_DWORD *)(v1 + 140) = v3;
    IppDiscardReceivedPackets((__int64)&Ipv6Global, v6, a1, 0LL, v10, 3, v14);
    return v3;
  }
  if ( *(_DWORD *)(a1 + 256) == 3 && (v8[6].S_un.S_un_b.s_b2 & 0xFu) < 2 )
  {
    v14 = -536854237;
    v6 = 8;
    goto LABEL_15;
  }
  v12 = *(_DWORD *)(v4 + 24);
  v13 = (unsigned __int16)__ROR2__(v8[1].S_un.S_un_w.s_w1, 8) + 40;
  if ( v12 < v13 )
  {
    v14 = -536854236;
    v3 = -1073741789;
    goto LABEL_16;
  }
  if ( v8[1].S_un.S_un_b.s_b3 != (_BYTE)v10 )
  {
    *(_DWORD *)(v4 + 24) = v13;
    *(_DWORD *)(v4 + 88) += v12 - v13;
    return v3;
  }
  *(_DWORD *)(a1 + 44) = v10;
  if ( v13 != 40 )
  {
    v16 = *(_DWORD *)(v4 + 24) - v13;
    *(_DWORD *)(v4 + 24) = v13;
    *(_DWORD *)(v4 + 88) += v16;
  }
  v17 = *(_DWORD *)(a1 + 48) + 40;
  *(_DWORD *)(a1 + 48) = v17;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v4, v17);
  v18 = Ipv6pProcessOptions(a1);
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v4, *(_DWORD *)(a1 + 48), 0);
  *(_DWORD *)(a1 + 48) = 0;
  if ( v18 == 127 )
  {
    if ( v13 != 40 || (*(_BYTE *)(a1 + 185) & 4) != 0 )
      return v3;
    if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, a1, 0LL, 0LL, 3, -536854235) )
      IppSendError(1, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
    goto LABEL_19;
  }
  return 3221226011LL;
}
