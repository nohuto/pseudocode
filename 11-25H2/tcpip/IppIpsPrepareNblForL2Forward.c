/*
 * XREFs of IppIpsPrepareNblForL2Forward @ 0x1400C2A54
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1400C27E4 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1400C2CAC (IppIpsSegmentNblIfCoalesced.c)
 *     FlppSetFlCharacteristics @ 0x1400C3C90 (FlppSetFlCharacteristics.c)
 *     IppIpsCopyEthernetHeader @ 0x140182A38 (IppIpsCopyEthernetHeader.c)
 */

char __fastcall IppIpsPrepareNblForL2Forward(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  __int64 v9; // r15
  __int64 v11; // r14
  __int64 v14; // rbx
  struct _NET_BUFFER *Alignment; // rsi
  __int64 v16; // r8
  __int64 v18; // rax
  int v19; // edx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rcx
  char *v24; // rax

  v9 = *a1;
  v11 = *(_QWORD *)(a2 + 48);
  *a8 = 0;
  if ( !(unsigned __int8)IppIpsSegmentNblIfCoalesced(a1, a2, a3, a8) )
    return 0;
  v14 = *a1;
  Alignment = *(struct _NET_BUFFER **)(v14 + 8);
  if ( Alignment->DataLength > *(_DWORD *)(a3 + 92) && !*(_DWORD *)(v14 + 160) && !*(_DWORD *)(v14 + 320) )
  {
    *a8 = 940;
    return 0;
  }
  if ( *(_DWORD *)(v11 + 12) != 6 && *(_BYTE *)v11 != 14 && *(_BYTE *)v11 )
  {
    *a8 = 941;
    return 0;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 120) + 24LL) + 64LL) )
  {
    *(_QWORD *)(v14 + 112) = 0LL;
    if ( *(_DWORD *)(v11 + 12) == 6 || *(_BYTE *)v11 == 14 )
    {
      if ( Alignment->DataOffset < 0xE )
      {
        *a8 = 939;
        return 0;
      }
      do
      {
        NetioRetreatNetBuffer(Alignment, 0xEu, 0);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      if ( v14 == v9 )
      {
        if ( a5 )
          goto LABEL_10;
      }
      else if ( a5 )
      {
        IppIpsCopyEthernetHeader(v14, v9);
        goto LABEL_10;
      }
      v22 = *(_QWORD *)(v14 + 8);
      v23 = *(_QWORD *)(v22 + 8);
      if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
        v24 = *(char **)(v23 + 24);
      else
        v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u);
      *(_QWORD *)(v14 + 112) = &v24[*(unsigned int *)(v22 + 16)];
    }
    else
    {
      v20 = *(_DWORD *)(v14 + 128);
      if ( a4 )
      {
        *(_QWORD *)(v14 + 200) = 8LL;
        v21 = v20 | 0x200;
      }
      else
      {
        *(_QWORD *)(v14 + 200) = 56710LL;
        v21 = v20 | 0x400;
      }
      *(_DWORD *)(v14 + 128) = v21;
    }
    if ( !a5 )
      goto LABEL_13;
LABEL_10:
    v16 = (*(_DWORD *)(v14 + 176) >> 4) & 0xFFF;
    if ( ((*(_DWORD *)(v14 + 176) >> 4) & 0xFFF) == 0 )
      v16 = *(unsigned int *)(a2 + 1004);
    FlppSetFlCharacteristics(v14, *(unsigned int *)(a2 + 1008), v16, v11);
  }
LABEL_13:
  if ( !a6 && (a7 & 1) != 0 )
  {
    v18 = *(_QWORD *)(v14 + 144);
    *(_QWORD *)(v14 + 144) = 0LL;
    v19 = a4 & 1 | (a4 != 0 ? 16 : 18);
    *(_DWORD *)(v14 + 144) = v19;
    if ( (v18 & 8) != 0 )
    {
      *(_DWORD *)(v14 + 144) = v19 | v18 & 0x3FF0000 | 4;
    }
    else if ( (v18 & 0x10) != 0 )
    {
      *(_DWORD *)(v14 + 144) = v19 | 8;
    }
  }
  else
  {
    *(_QWORD *)(v14 + 144) = 0LL;
  }
  return 1;
}
