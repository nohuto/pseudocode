/*
 * XREFs of IppSegmentRscForwardNbl
 * Callers:
 *     IppIpsL3ForwardNbl
 *     IppIpsSegmentNblIfCoalesced
 * Callees:
 *     IppChecksumDatagram
 *     SegLibCreateMultiNbNblClone
 */

__int64 __fastcall IppSegmentRscForwardNbl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  _NET_BUFFER *v4; // rbp
  ULONG v6; // edi
  unsigned int v7; // r12d
  _WORD *DataBuffer; // rbx
  __int64 v9; // r8
  unsigned int v10; // r13d
  ULONG v11; // ecx
  char v12; // al
  bool v13; // r15
  unsigned int CurrentMdlOffset; // edx
  unsigned int v15; // eax
  unsigned int v16; // ebp
  __int16 v17; // ax
  unsigned int v18; // eax
  bool v20; // zf
  char v21; // bp
  int MultiNbNblClone; // eax
  __int64 v23; // rcx
  bool v24; // sf
  char *v25; // rax
  char v26; // al
  unsigned int v27; // edx
  __int64 AlignOffset; // [rsp+20h] [rbp-98h]
  int v29; // [rsp+28h] [rbp-90h]
  int v30; // [rsp+30h] [rbp-88h]
  int v31; // [rsp+38h] [rbp-80h]
  __int64 v32; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int8 *v33; // [rsp+C8h] [rbp+10h]
  unsigned int v34; // [rsp+D0h] [rbp+18h] BYREF
  int *v35; // [rsp+D8h] [rbp+20h]

  v34 = a3;
  v3 = a1;
  v4 = *(_NET_BUFFER **)(a1 + 8);
  v6 = 20;
  v7 = *(unsigned __int16 *)(a1 + 320);
  v35 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( v35 != &Ipv4Global )
  {
    v6 = 40;
  }
  *(_QWORD *)(a1 + 320) = 0LL;
  DataBuffer = NdisGetDataBuffer(v4, v6, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v6, 0, 0LL);
  v33 = (unsigned __int8 *)NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v6, 0, 0LL);
  v9 = (__int64)v33;
  v10 = 4 * (v33[12] >> 4);
  v11 = v4->DataLength - v6 - v10;
  v12 = *(_BYTE *)(a2 + 394) & 0x10;
  LODWORD(v32) = v11;
  v13 = v12 != 0;
  if ( v35 == &Ipv4Global )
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
      LODWORD(AlignOffset) = 6;
      v15 = NetioPhComputePseudoHeaderChecksum(
              (__int64)(DataBuffer + 6),
              (__int64)(DataBuffer + 8),
              4LL,
              0LL,
              AlignOffset);
      v9 = (__int64)v33;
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
      || (v27 = v4->CurrentMdlOffset, v27 < **(unsigned __int8 **)(a2 + 48))
      || *(_DWORD *)(v4->Link.Region + 40) - v27 < v6 + v10 )
    {
      v13 = 0;
    }
    DataBuffer[2] = 0;
    v16 = 0x80000000;
    v17 = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 4), (__int64)(DataBuffer + 12), 0x10u, 6, 0);
    v9 = (__int64)v33;
  }
  *(_WORD *)(v9 + 16) = v17;
  *(_QWORD *)(v3 + 160) = 0LL;
  v18 = (v7 + (_DWORD)v32 - 1) / v7;
  if ( v18 >= v34 - v6 - v10 )
  {
    v18 = v34 - v6 - v10;
  }
  *(_DWORD *)(v3 + 160) = v16 | ((v6 | 0x400) << 20) | v18 & 0xFFFFF;
  *(_QWORD *)(v3 + 144) = 0LL;
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v13 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * (_QWORD)DataBuffer + 17);
  }
  else
  {
    v20 = (*(_BYTE *)(a2 + 394) & 0x10) == 0;
    v21 = 1;
    v32 = 0LL;
    v34 = 0;
    if ( v20
      || (v26 = *(_BYTE *)(a2 + 128), (v26 & 8) == 0)
      || v10 > 0x14 && (v26 & 0x10) == 0
      || v35 == &Ipv4Global && (v26 & 1) == 0 )
    {
      v21 = 0;
      *(_DWORD *)(v3 + 144) = (v35 == &Ipv4Global) | (2
                                                    * ((v35 != &Ipv4Global) | (8 * ((v35 == &Ipv4Global) | (v6 << 12))) | 2));
    }
    MultiNbNblClone = SegLibCreateMultiNbNblClone(
                        (__int64)IppSegLibContext,
                        (_NET_BUFFER_LIST *)v3,
                        v9,
                        0,
                        0LL,
                        v29,
                        v30,
                        v31,
                        **(unsigned __int8 **)(a2 + 48),
                        (__int64)&v32,
                        (__int64)&v34);
    v23 = 320LL * (_QWORD)DataBuffer;
    v24 = MultiNbNblClone < 0;
    v25 = (char *)TcpipGlobalCounters;
    if ( v24 )
    {
      *(_WORD *)(v3 + 320) = v7;
      v3 = 0LL;
      ++*(_QWORD *)&v25[v23 + 160];
    }
    else
    {
      if ( v21 )
      {
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v23 + 144);
      }
      else
      {
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v23 + 152);
      }
      NetioInitializeNetBufferListContextPrimitive(v32, v3, (__int64)IppSegmentedNblCompletionRoutine, v34);
      NetioDereferenceNetBufferList(v3, 0LL);
      return v32;
    }
  }
  return v3;
}
