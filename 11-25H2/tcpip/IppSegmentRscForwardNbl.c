/*
 * XREFs of IppSegmentRscForwardNbl @ 0x1400C40D4
 * Callers:
 *     IppIpsSegmentNblIfCoalesced @ 0x1400C2CAC (IppIpsSegmentNblIfCoalesced.c)
 *     IppIpsL3ForwardNbl @ 0x1400C3D0C (IppIpsL3ForwardNbl.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1400C4490 (IppChecksumDatagram.c)
 *     SegLibCreateMultiNbNblClone @ 0x1400C4774 (SegLibCreateMultiNbNblClone.c)
 */

__int64 __fastcall IppSegmentRscForwardNbl(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  struct _NET_BUFFER *v4; // rbp
  ULONG v6; // edi
  unsigned int v7; // r12d
  _WORD *DataBuffer; // rbx
  unsigned __int8 *v9; // r8
  unsigned int v10; // r13d
  ULONG v11; // ecx
  char v12; // al
  bool v13; // r15
  unsigned int CurrentMdlOffset; // edx
  unsigned int v15; // eax
  unsigned int v16; // ebp
  __int16 v17; // ax
  unsigned int v18; // eax
  char v20; // bp
  int MultiNbNblClone; // eax
  __int64 v22; // rcx
  bool v23; // sf
  char *v24; // rax
  char v25; // al
  unsigned int v26; // edx
  int v27; // [rsp+28h] [rbp-90h]
  int v28; // [rsp+30h] [rbp-88h]
  ULONG v29; // [rsp+C0h] [rbp+8h]
  unsigned __int8 *v30; // [rsp+C8h] [rbp+10h]
  int *v32; // [rsp+D8h] [rbp+20h]

  v3 = a1;
  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  v6 = 20;
  v7 = *(unsigned __int16 *)(a1 + 320);
  v32 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( v32 != &Ipv4Global )
    v6 = 40;
  *(_QWORD *)(a1 + 320) = 0LL;
  DataBuffer = NdisGetDataBuffer(v4, v6, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v6, 0, 0LL);
  v30 = (unsigned __int8 *)NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v6, 0, 0LL);
  v9 = v30;
  v10 = 4 * (v30[12] >> 4);
  v11 = v4->DataLength - v6 - v10;
  v12 = *(_BYTE *)(a2 + 394) & 0x10;
  v29 = v11;
  v13 = v12 != 0;
  if ( v32 == &Ipv4Global )
  {
    if ( !v12
      || !*(_DWORD *)(a2 + 840)
      || v7 < *(_DWORD *)(a2 + 848)
      || v11 > *(_DWORD *)(a2 + 844)
      || (CurrentMdlOffset = v4->CurrentMdlOffset, CurrentMdlOffset < **(unsigned __int8 **)(a2 + 48))
      || *(_DWORD *)(v4->Link.Region + 40) - CurrentMdlOffset < v6 + v10 )
    {
      v13 = 0;
    }
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    if ( DataBuffer == (_WORD *)-12LL )
    {
      v15 = 0;
    }
    else
    {
      v15 = NetioPhComputePseudoHeaderChecksum(DataBuffer + 6, DataBuffer + 8, 4LL, 0LL, 6);
      v9 = v30;
    }
    v16 = 0;
    v17 = v15 + HIWORD(v15) + ((unsigned int)((unsigned __int16)v15 + HIWORD(v15)) >> 16);
  }
  else
  {
    if ( !v12
      || !*(_DWORD *)(a2 + 852)
      || v7 < *(_DWORD *)(a2 + 860)
      || v11 > *(_DWORD *)(a2 + 856)
      || (v26 = v4->CurrentMdlOffset, v26 < **(unsigned __int8 **)(a2 + 48))
      || *(_DWORD *)(v4->Link.Region + 40) - v26 < v6 + v10 )
    {
      v13 = 0;
    }
    DataBuffer[2] = 0;
    v16 = 0x80000000;
    v17 = IppChecksumDatagram(0, 0, (int)DataBuffer + 8, (int)DataBuffer + 24, 16, 6, 0);
    v9 = v30;
  }
  *((_WORD *)v9 + 8) = v17;
  *(_QWORD *)(v3 + 160) = 0LL;
  v18 = (v7 + v29 - 1) / v7;
  if ( v18 >= a3 - v6 - v10 )
    v18 = a3 - v6 - v10;
  *(_DWORD *)(v3 + 160) = v16 | ((v6 | 0x400) << 20) | v18 & 0xFFFFF;
  *(_QWORD *)(v3 + 144) = 0LL;
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v13 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * (_QWORD)DataBuffer + 17);
  }
  else
  {
    v20 = 1;
    if ( (*(_BYTE *)(a2 + 394) & 0x10) == 0
      || (v25 = *(_BYTE *)(a2 + 128), (v25 & 8) == 0)
      || v10 > 0x14 && (v25 & 0x10) == 0
      || v32 == &Ipv4Global && (v25 & 1) == 0 )
    {
      v20 = 0;
      *(_DWORD *)(v3 + 144) = (v32 == &Ipv4Global) | (2
                                                    * ((v32 != &Ipv4Global) | (8 * ((v32 == &Ipv4Global) | (v6 << 12))) | 2));
    }
    MultiNbNblClone = SegLibCreateMultiNbNblClone((unsigned int)&IppSegLibContext, v3, (_DWORD)v9, 0, 0LL, v27, v28);
    v22 = 320LL * (_QWORD)DataBuffer;
    v23 = MultiNbNblClone < 0;
    v24 = (char *)TcpipGlobalCounters;
    if ( v23 )
    {
      *(_WORD *)(v3 + 320) = v7;
      v3 = 0LL;
      ++*(_QWORD *)&v24[v22 + 160];
    }
    else
    {
      if ( v20 )
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v22 + 144);
      else
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v22 + 152);
      NetioInitializeNetBufferListContextPrimitive(0LL, v3, IppSegmentedNblCompletionRoutine, 0LL);
      NetioDereferenceNetBufferList(v3, 0LL);
      return 0LL;
    }
  }
  return v3;
}
