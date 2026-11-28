/*
 * XREFs of IppIpsPrepareNblForBatchL3Forward @ 0x14013E8A0
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1400C3A14 (IppIpsL3ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppDoesNeighborNeedResolution @ 0x1400F7C3C (IppDoesNeighborNeedResolution.c)
 */

char __fastcall IppIpsPrepareNblForBatchL3Forward(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  struct _NET_BUFFER *v6; // rdi
  int *v8; // r14
  __int64 v9; // rax
  __int64 v10; // r11
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rdx
  char v14; // al
  __int16 v15; // cx
  unsigned int v16; // ecx
  char *v17; // rax
  char *v18; // rcx
  char v19; // al
  PMDL v20; // rcx
  char *v21; // rax
  char *v22; // rcx
  char result; // al

  v3 = *(_QWORD *)(a3 + 8);
  v4 = *(_QWORD *)(a3 + 16);
  v6 = *(struct _NET_BUFFER **)(a1 + 8);
  v8 = *(int **)(*(_QWORD *)v3 + 40LL);
  v9 = *(_QWORD *)(v3 + 48);
  if ( *(_DWORD *)(v9 + 12) != 6
    || *(_BYTE *)v9 != 14
    || v6->CurrentMdlOffset < 0xE
    || *(_DWORD *)(a1 + 320)
    || *(_DWORD *)(a1 + 280) )
  {
    return 0;
  }
  if ( IppDoesNeighborNeedResolution((_DWORD *)a3, *(_QWORD *)(a3 + 8)) )
  {
    if ( *(_DWORD *)(v10 + 28) < 2u )
      return 0;
    IppResolveNeighbor(v10, 0LL, 0);
  }
  if ( (*(_BYTE *)(v3 + 392) & 1) != 0 || v6->DataLength > *(_DWORD *)(v4 + 92) )
    return 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  CurrentMdl = v6->CurrentMdl;
  if ( v8 == &Ipv4Global )
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &MappedSystemVa[v6->CurrentMdlOffset];
    v14 = v13[8];
    if ( (unsigned __int8)v14 > 1u )
    {
      v13[8] = v14 - 1;
      *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0xFFFFFFFE | (a2 == 0);
      if ( a2 )
        v15 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
      else
        v15 = 0;
      *((_WORD *)v13 + 5) = v15;
      v16 = *(_DWORD *)(a1 + 144);
      goto LABEL_25;
    }
    return 0;
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    v17 = (char *)CurrentMdl->MappedSystemVa;
  else
    v17 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v18 = &v17[v6->CurrentMdlOffset];
  v19 = v18[7];
  if ( (unsigned __int8)v19 <= 1u )
    return 0;
  v18[7] = v19 - 1;
  v16 = *(_DWORD *)(a1 + 144) & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
LABEL_25:
  *(_DWORD *)(a1 + 144) = v16 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  NetioRetreatNetBuffer(v6, 0xEu, 0);
  v20 = v6->CurrentMdl;
  if ( (v20->MdlFlags & 5) != 0 )
    v21 = (char *)v20->MappedSystemVa;
  else
    v21 = (char *)MmMapLockedPagesSpecifyCache(v20, 0, MmCached, 0LL, 0, 0x40000000u);
  v22 = &v21[v6->CurrentMdlOffset];
  result = 1;
  *(_QWORD *)(a1 + 112) = v22;
  return result;
}
