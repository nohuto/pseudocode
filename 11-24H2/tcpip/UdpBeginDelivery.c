/*
 * XREFs of UdpBeginDelivery @ 0x140067030
 * Callers:
 *     UdpDiscardDatagrams @ 0x140065130 (UdpDiscardDatagrams.c)
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x140066848 (UdpDeliverDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     WfpInTransportShimV4Discard @ 0x1400675C0 (WfpInTransportShimV4Discard.c)
 *     InetGetPktMonContext @ 0x140067BD4 (InetGetPktMonContext.c)
 *     InetReleasePktMonContext @ 0x140067C38 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x140067C90 (InetLogPacketDrop.c)
 *     WfpInTransportShimV6Discard @ 0x140067FB4 (WfpInTransportShimV6Discard.c)
 *     InetToPktMonDropReason @ 0x14012C878 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r13d
  unsigned int v6; // r12d
  __int64 v7; // rdi
  __int64 DataBuffer; // rax
  struct _NET_BUFFER *v9; // rdi
  __int64 v10; // rbp
  unsigned int v11; // r14d
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r10
  __int64 v21; // r12
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r11
  unsigned int v25; // r9d
  __int64 (__fastcall *v26)(__int64); // rax
  __int64 v27; // r8
  unsigned int v28; // ecx
  int v29; // r14d
  __int16 *v30; // rdi
  __int64 PktMonContext; // rax
  __int64 v32; // r8
  __int64 v33; // rbp
  __int16 v34; // ax
  int v35; // edx
  unsigned __int64 v36; // rcx
  __int16 v37; // ax
  int v38; // r9d
  __int64 v39; // rax
  __int64 v40; // rdx
  __int128 *v41; // rax
  __int128 v42; // xmm0
  _OWORD *v43; // rax
  __int64 v44; // rcx
  int v45; // eax
  _OWORD v46[3]; // [rsp+60h] [rbp-78h] BYREF

  result = *(_QWORD *)(a2 + 80);
  v5 = -1073741811;
  v6 = 2;
  if ( result )
    return result;
  v7 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(v7 + 140) < 0 )
    return 0LL;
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
    v29 = -536852987;
    v6 = 0;
    goto LABEL_31;
  }
LABEL_5:
  v9 = *(struct _NET_BUFFER **)(v7 + 8);
  if ( v9->DataLength < 8 )
  {
    v29 = -536852986;
    goto LABEL_31;
  }
  DataBuffer = (__int64)NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 96), 1u, 0);
  v10 = DataBuffer;
  v11 = (unsigned __int16)__ROR2__(*(_WORD *)(DataBuffer + 4), 8);
  if ( v11 < 8 || v11 > v9->DataLength )
  {
    v29 = -536852985;
    goto LABEL_31;
  }
  v12 = *(_QWORD *)(a2 + 8);
  if ( *(_WORD *)(v12 + 280) )
    goto LABEL_24;
  if ( !*(_WORD *)(DataBuffer + 6) )
  {
    if ( *(_WORD *)(a1 + 24) != 23 )
      goto LABEL_24;
    goto LABEL_29;
  }
  memset(v46, 0, sizeof(v46));
  v13 = (_QWORD *)WfpNblInfoGet(v12);
  if ( v13 )
  {
    if ( v13 != MmBadPointer )
    {
      v14 = (_DWORD *)v13[3];
      if ( v14 )
      {
        if ( (*v14 & 0x100000) != 0 )
        {
LABEL_24:
          v28 = v9->CurrentMdlOffset + 8;
          if ( v28 >= *(_DWORD *)(v9->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
          }
          else
          {
            v9->DataOffset += 8;
            v9->DataLength -= 8;
            v9->CurrentMdlOffset = v28;
          }
          *(_DWORD *)(a2 + 48) += 8;
          result = v10;
          *(_QWORD *)(a2 + 80) = v10;
          return result;
        }
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 32);
  v16 = *(_QWORD *)(a2 + 8);
  v17 = *(_DWORD *)(v15 + 16);
  if ( v17 == 6 )
  {
    DataBuffer = *(unsigned int *)(v16 + 144);
    if ( (DataBuffer & 8) != 0 )
      goto LABEL_24;
    if ( (DataBuffer & 1) != 0 )
      goto LABEL_29;
  }
  else if ( v17 == 17 )
  {
    DataBuffer = *(unsigned int *)(v16 + 144);
    if ( (DataBuffer & 0x10) != 0 )
      goto LABEL_24;
    if ( (DataBuffer & 2) != 0 )
      goto LABEL_29;
  }
  v18 = *(_QWORD *)(a2 + 32);
  v19 = *(_QWORD *)(a1 + 40);
  v20 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)&v46[0] = v19;
  v21 = *(_QWORD *)(v16 + 8);
  *((_QWORD *)&v46[0] + 1) = v21;
  *(_QWORD *)&v46[1] = v20;
  v22 = *(__int64 **)(v18 + 16);
  v23 = *(_QWORD *)(a1 + 48);
  v24 = *v22;
  *((_QWORD *)&v46[1] + 1) = *v22;
  v25 = *(_DWORD *)(v15 + 16);
  *(_QWORD *)&v46[2] = v25;
  DWORD2(v46[2]) = v11;
  v26 = *(__int64 (__fastcall **)(__int64))(v23 + 8);
  if ( v26 == IpNlpChecksumDatagram )
  {
    v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v19 + 16LL) + 6LL);
    if ( !v20 || v25 == 1 )
      LODWORD(DataBuffer) = 0;
    else
      LODWORD(DataBuffer) = NetioPhComputePseudoHeaderChecksum(v20, v24, v27, v11, v25);
    if ( v21 )
      LOWORD(DataBuffer) = NetioPhChecksumIpDatagramWithInitialChecksum(v21, v11, (unsigned int)DataBuffer);
    else
      LOWORD(DataBuffer) = DataBuffer
                         + WORD1(DataBuffer)
                         + ((unsigned int)((unsigned __int16)DataBuffer + WORD1(DataBuffer)) >> 16);
    DataBuffer = (unsigned __int16)DataBuffer;
  }
  else
  {
    DataBuffer = v26((__int64)v46);
  }
  if ( (_DWORD)DataBuffer == 0xFFFF )
    goto LABEL_24;
LABEL_29:
  v6 = 3;
  v29 = -536852984;
  v5 = -1073741761;
LABEL_31:
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = *(__int16 **)(a2 + 80);
  ++*((_QWORD *)TcpipTransportDropCounters + 40 * DataBuffer + v6);
  if ( (byte_1402339C6 & 0x40) != 0 )
  {
    if ( v30 )
    {
      v37 = *v30;
      v38 = (unsigned __int16)v30[1];
    }
    else
    {
      v37 = 0;
      v38 = 0;
    }
    InetLogPacketDrop(a2, *(unsigned __int16 *)(a1 + 24), 17, v38, v37, v6);
  }
  if ( byte_14022EC10 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      v33 = PktMonContext;
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v39 = *(_QWORD *)(a2 + 32);
          v40 = *(unsigned __int16 *)(a1 + 24);
          memset(v46, 0, sizeof(v46));
          LOWORD(v46[0]) = v40;
          BYTE8(v46[2]) = 17;
          v41 = **(__int128 ***)(v39 + 16);
          if ( (_WORD)v40 == 23 )
          {
            v42 = *v41;
            v43 = *(_OWORD **)(a2 + 24);
            *(_OWORD *)((char *)v46 + 8) = v42;
            *(_OWORD *)((char *)&v46[1] + 8) = *v43;
          }
          else
          {
            DWORD2(v46[0]) = *(_DWORD *)v41;
            DWORD2(v46[1]) = **(_DWORD **)(a2 + 24);
          }
          if ( v30 )
          {
            v44 = *(_QWORD *)(a2 + 8);
            WORD5(v46[2]) = __ROR2__(v30[1], 8);
            WORD6(v46[2]) = __ROR2__(*v30, 8);
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v44 + 8), 8u, 0);
          }
          if ( byte_14022EC10 && (*(_DWORD *)(v33 + 56) & 2) != 0 )
          {
            v45 = InetToPktMonDropReason(v6, v40, v32);
            PktMonClientNblDrop(v33, *(_QWORD *)(a2 + 8), 6, (__int64)v46, 1, 1, v45, v29);
          }
          if ( v30 )
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
        }
        InetReleasePktMonContext(a1, *(_QWORD *)(a2 + 56));
      }
    }
  }
  v34 = *(_WORD *)(a1 + 24);
  v35 = *(_DWORD *)(a2 + 48);
  if ( v34 == 2 )
  {
    WfpInTransportShimV4Discard(
      *(_QWORD *)(a2 + 32),
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v35,
      0,
      *(_QWORD *)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v6);
  }
  else if ( v34 == 23 )
  {
    WfpInTransportShimV6Discard(
      *(_QWORD *)(a2 + 32),
      0,
      *(_BYTE *)(a2 + 16) & 1,
      v35,
      0,
      *(_QWORD *)(a2 + 56),
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 8),
      v6);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
  v36 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v36 + *(_QWORD *)(a1 + 128) + 28);
  return 0LL;
}
