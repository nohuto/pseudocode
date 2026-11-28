/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x1400610B0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x140061510 (IppDiscardReceivedPackets.c)
 *     Ipv4pProcessOptions @ 0x14013E964 (Ipv4pProcessOptions.c)
 *     tcpxsum @ 0x1401B72A0 (tcpxsum.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Ipv4pValidateNetBuffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r13
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // r10
  char *v8; // rax
  int v9; // r12d
  char *v10; // r14
  int v11; // eax
  int v12; // edx
  int *v13; // r15
  int v14; // eax
  int v15; // edx
  int v16; // eax
  __int16 *v17; // rcx
  NL_ADDRESS_TYPE v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // r15d
  char v22; // dl
  ULONG v24; // edx
  int v25; // edi
  char v26; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)(v6 + 24) < 0x14u )
  {
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 5, 0, *(_QWORD *)(a1 + 224), v2, 3, -536854266);
    *(_DWORD *)(v2 + 140) = -1073741789;
    return 3221225507LL;
  }
  v7 = *(_QWORD *)(v6 + 8);
  if ( (unsigned int)(*(_DWORD *)(v7 + 40) - *(_DWORD *)(v6 + 16)) < 0x14 )
  {
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 14, 0, *(_QWORD *)(a1 + 224), v2, 3, -536853937);
    *(_DWORD *)(v2 + 140) = -1073741285;
    return 3221226011LL;
  }
  if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
    v8 = *(char **)(v7 + 24);
  else
    v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
  v9 = 5;
  v10 = &v8[*(unsigned int *)(v6 + 16)];
  *(_QWORD *)(a1 + 280) = v10;
  *(_QWORD *)(a1 + 248) = v10 + 16;
  v11 = *((_DWORD *)v10 + 4);
  if ( (v11 & 0xF0) == 0xE0 )
  {
    v12 = 3;
  }
  else if ( v11 == -1 )
  {
    v12 = 4;
  }
  else if ( v11 )
  {
    v12 = 5;
    if ( (_BYTE)v11 != 0 && (v11 & 0xF0) != 240 )
      v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  v13 = (int *)(v10 + 12);
  *(_DWORD *)(a1 + 256) = v12;
  *(_QWORD *)(a1 + 264) = v10 + 12;
  if ( off_14021B9B0 == Ipv4AddressType )
  {
    v14 = *v13;
    v15 = *v13 & 0xF0;
    if ( v15 == 224 || v14 == -1 || v14 && ((_BYTE)v14 == 0 || v15 == 240) )
      goto LABEL_15;
  }
  else
  {
    v17 = (__int16 *)(v10 + 12);
    if ( (char *)off_14021B9B0 == (char *)Ipv6AddressType )
      v18 = (unsigned int)Ipv6AddressType(v17);
    else
      v18 = off_14021B9B0((const UCHAR *)v17);
    if ( v18 > NlatAnycast )
      goto LABEL_15;
  }
  if ( *(_BYTE *)v13 == 127
    && *(char *)(a1 + 186) >= 0
    && ((unsigned int)(TcpipPortTrackerMode - 2) > 1 || **(_DWORD **)(a1 + 200) == 1) )
  {
LABEL_15:
    v16 = -536854265;
    v9 = 1;
LABEL_16:
    v5 = -1073741285;
LABEL_17:
    *(_DWORD *)(v2 + 140) = v5;
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, v9, a1, 0, 0LL, 3, v16);
    return v5;
  }
  v19 = (unsigned __int16)__ROR2__(*((_WORD *)v10 + 1), 8);
  if ( v19 < 0x14 || (v20 = *(_DWORD *)(v6 + 24), v19 > v20) )
  {
    v16 = -536854264;
    v5 = -1073741789;
    goto LABEL_17;
  }
  *(_DWORD *)(v6 + 24) = v19;
  *(_DWORD *)(v6 + 88) += v20 - v19;
  v21 = 20;
  v22 = *v10;
  if ( *v10 != 69 )
  {
    if ( (v22 & 0xF0) != 0x40 )
    {
      IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 6, 0, *(_QWORD *)(a1 + 224), v2, 3, -536854263);
      v5 = -1073741285;
      *(_DWORD *)(v2 + 140) = -1073741285;
      return v5;
    }
    v21 = (unsigned __int8)(4 * (v22 & 0xF));
    if ( v21 < 0x14 || v21 > v19 )
    {
      v16 = -536854262;
      v5 = -1073741789;
      goto LABEL_17;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 8) + 40LL) - *(_DWORD *)(v6 + 16) < v21 )
    {
      v16 = -536853935;
      v9 = 14;
      goto LABEL_16;
    }
  }
  *(_DWORD *)(v6 + 92) ^= ((unsigned __int8)*(_DWORD *)(v6 + 92) ^ (unsigned __int8)v10[1]) & 3;
  if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v10, v21) != 0xFFFF) )
  {
    v16 = -536854261;
    v9 = 12;
    goto LABEL_16;
  }
  *a2 &= ~0x20u;
  if ( v21 != 20 )
  {
    v24 = *(_DWORD *)(a1 + 48) + 20;
    v26 = 0;
    *(_DWORD *)(a1 + 48) = v24;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v6, v24);
    v25 = Ipv4pProcessOptions(a1, v21 - 20, &v26);
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v6, *(_DWORD *)(a1 + 48), 0);
    *(_DWORD *)(a1 + 48) = 0;
    if ( v25 != 127 )
      return 3221226011LL;
    if ( v26 )
    {
      *((_WORD *)v10 + 5) = 0;
      *((_WORD *)v10 + 5) = ~(unsigned __int16)tcpxsum(0LL, v10, v21);
    }
  }
  return v5;
}
