/*
 * XREFs of UdpBeginDelivery
 * Callers:
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

__int64 __fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r13d
  unsigned int v6; // r12d
  __int64 v7; // rdi
  __int64 DataBuffer; // rax
  _NET_BUFFER *v9; // rdi
  __int64 v10; // rbp
  unsigned int v11; // r14d
  _QWORD *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // r12
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r11
  unsigned int v24; // r9d
  __int64 (__fastcall *v25)(__int64); // rax
  __int64 v26; // r8
  unsigned int v27; // ecx
  int v28; // r14d
  USHORT *v29; // rdi
  __int64 PktMonContext; // rax
  __int64 v31; // rbp
  __int16 v32; // ax
  unsigned int v33; // edx
  unsigned __int64 v34; // rcx
  USHORT v35; // ax
  USHORT v36; // r9
  __int64 v37; // rax
  __int16 v38; // dx
  __int128 *v39; // rax
  __int128 v40; // xmm0
  _OWORD *v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-B8h]
  _OWORD v45[3]; // [rsp+60h] [rbp-78h] BYREF

  result = *(_QWORD *)(a2 + 80);
  v5 = -1073741811;
  v6 = 2;
  if ( result )
  {
    return result;
  }
  v7 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(v7 + 140) < 0 )
  {
    return 0LL;
  }
  DataBuffer = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    if ( *(_WORD *)DataBuffer
      || *(_WORD *)(DataBuffer + 2)
      || *(_WORD *)(DataBuffer + 4)
      || *(_WORD *)(DataBuffer + 6)
      || *(_WORD *)(DataBuffer + 8)
      || *(_WORD *)(DataBuffer + 10)
      || *(_WORD *)(DataBuffer + 12)
      || *(_WORD *)(DataBuffer + 14) )
    {
      goto LABEL_5;
    }
  }
  else if ( *(_DWORD *)DataBuffer )
  {
    goto LABEL_5;
  }
  DataBuffer = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(DataBuffer + 24) != 4 )
  {
    v28 = -536852987;
    v6 = 0;
    goto LABEL_31;
  }
LABEL_5:
  v9 = *(_NET_BUFFER **)(v7 + 8);
  if ( v9->DataLength < 8 )
  {
    v28 = -536852986;
    goto LABEL_31;
  }
  DataBuffer = (__int64)NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 96), 1u, 0);
  v10 = DataBuffer;
  v11 = (unsigned __int16)__ROR2__(*(_WORD *)(DataBuffer + 4), 8);
  if ( v11 < 8 || v11 > v9->DataLength )
  {
    v28 = -536852985;
    goto LABEL_31;
  }
  if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 280LL) )
  {
    goto LABEL_24;
  }
  if ( !*(_WORD *)(DataBuffer + 6) )
  {
    if ( *(_WORD *)(a1 + 24) != 23 )
    {
      goto LABEL_24;
    }
    goto LABEL_29;
  }
  memset(v45, 0, sizeof(v45));
  v12 = (_QWORD *)WfpNblInfoGet();
  if ( v12 )
  {
    if ( v12 != MmBadPointer )
    {
      v13 = (_DWORD *)v12[3];
      if ( v13 )
      {
        if ( (*v13 & 0x100000) != 0 )
        {
LABEL_24:
          v27 = v9->CurrentMdlOffset + 8;
          if ( v27 >= *(_DWORD *)(v9->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
          }
          else
          {
            v9->DataOffset += 8;
            v9->DataLength -= 8;
            v9->CurrentMdlOffset = v27;
          }
          *(_DWORD *)(a2 + 48) += 8;
          result = v10;
          *(_QWORD *)(a2 + 80) = v10;
          return result;
        }
      }
    }
  }
  v14 = *(_QWORD *)(a1 + 32);
  v15 = *(_QWORD *)(a2 + 8);
  v16 = *(_DWORD *)(v14 + 16);
  if ( v16 == 6 )
  {
    DataBuffer = *(unsigned int *)(v15 + 144);
    if ( (DataBuffer & 8) != 0 )
    {
      goto LABEL_24;
    }
    if ( (DataBuffer & 1) != 0 )
    {
      goto LABEL_29;
    }
  }
  else if ( v16 == 17 )
  {
    DataBuffer = *(unsigned int *)(v15 + 144);
    if ( (DataBuffer & 0x10) != 0 )
    {
      goto LABEL_24;
    }
    if ( (DataBuffer & 2) != 0 )
    {
      goto LABEL_29;
    }
  }
  v17 = *(_QWORD *)(a2 + 32);
  v18 = *(_QWORD *)(a1 + 40);
  v19 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)&v45[0] = v18;
  v20 = *(_QWORD *)(v15 + 8);
  *((_QWORD *)&v45[0] + 1) = v20;
  *(_QWORD *)&v45[1] = v19;
  v21 = *(__int64 **)(v17 + 16);
  v22 = *(_QWORD *)(a1 + 48);
  v23 = *v21;
  *((_QWORD *)&v45[1] + 1) = *v21;
  v24 = *(_DWORD *)(v14 + 16);
  *(_QWORD *)&v45[2] = v24;
  DWORD2(v45[2]) = v11;
  v25 = *(__int64 (__fastcall **)(__int64))(v22 + 8);
  if ( v25 == IpNlpChecksumDatagram )
  {
    v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v18 + 16LL) + 6LL);
    if ( !v19 || v24 == 1 )
    {
      LODWORD(DataBuffer) = 0;
    }
    else
    {
      LODWORD(AlignOffset) = v24;
      LODWORD(DataBuffer) = NetioPhComputePseudoHeaderChecksum(v19, v23, v26, v11, AlignOffset);
    }
    if ( v20 )
    {
      LOWORD(DataBuffer) = NetioPhChecksumIpDatagramWithInitialChecksum(v20, v11, (unsigned int)DataBuffer);
    }
    else
    {
      LOWORD(DataBuffer) = DataBuffer
                         + WORD1(DataBuffer)
                         + ((unsigned int)((unsigned __int16)DataBuffer + WORD1(DataBuffer)) >> 16);
    }
    DataBuffer = (unsigned __int16)DataBuffer;
  }
  else
  {
    DataBuffer = v25((__int64)v45);
  }
  if ( (_DWORD)DataBuffer == 0xFFFF )
  {
    goto LABEL_24;
  }
LABEL_29:
  v6 = 3;
  v28 = -536852984;
  v5 = -1073741761;
LABEL_31:
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  v29 = *(USHORT **)(a2 + 80);
  ++*((_QWORD *)TcpipTransportDropCounters + 40 * DataBuffer + v6);
  if ( (unk_1402338A6 & 0x40) != 0 )
  {
    if ( v29 )
    {
      v35 = *v29;
      v36 = v29[1];
    }
    else
    {
      v35 = 0;
      v36 = 0;
    }
    InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), 17, v36, v35, v6);
  }
  if ( byte_14022EB20 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      v31 = PktMonContext;
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v37 = *(_QWORD *)(a2 + 32);
          v38 = *(_WORD *)(a1 + 24);
          memset(v45, 0, sizeof(v45));
          LOWORD(v45[0]) = v38;
          BYTE8(v45[2]) = 17;
          v39 = **(__int128 ***)(v37 + 16);
          if ( v38 == 23 )
          {
            v40 = *v39;
            v41 = *(_OWORD **)(a2 + 24);
            *(_OWORD *)((char *)v45 + 8) = v40;
            *(_OWORD *)((char *)&v45[1] + 8) = *v41;
          }
          else
          {
            DWORD2(v45[0]) = *(_DWORD *)v39;
            DWORD2(v45[1]) = **(_DWORD **)(a2 + 24);
          }
          if ( v29 )
          {
            v42 = *(_QWORD *)(a2 + 8);
            WORD5(v45[2]) = __ROR2__(v29[1], 8);
            WORD6(v45[2]) = __ROR2__(*v29, 8);
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(v42 + 8), 8u, 0);
          }
          if ( byte_14022EB20 && (*(_DWORD *)(v31 + 56) & 2) != 0 )
          {
            v43 = InetToPktMonDropReason(v6);
            PktMonClientNblDrop(v31, *(_QWORD *)(a2 + 8), 6, (__int64)v45, 1, 1, v43, v28);
          }
          if ( v29 )
          {
            NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
          }
        }
        InetReleasePktMonContext(a1, *(void **)(a2 + 56));
      }
    }
  }
  v32 = *(_WORD *)(a1 + 24);
  v33 = *(_DWORD *)(a2 + 48);
  if ( v32 == 2 )
  {
    WfpInTransportShimV4Discard(
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 24),
      17,
      0,
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v33,
      0,
      *(_QWORD *)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v6);
  }
  else if ( v32 == 23 )
  {
    WfpInTransportShimV6Discard(
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 24),
      17,
      0,
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v33,
      0,
      *(_QWORD *)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v6);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
  v34 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v34 + *(_QWORD *)(a1 + 128) + 28);
  return 0LL;
}
