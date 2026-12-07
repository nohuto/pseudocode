/*
 * XREFs of Ipv4pReceiveRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _IppDereferencePath
 *     CarAcquireCacheAwareReference
 *     Feature_4046438713__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCopyNetBufferListInfo
 *     IppCopyPacket
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppDiscardReceivedPackets
 *     IppForwardPackets
 *     IppFragmentPackets
 *     IppGetNextHopFromPath
 *     IppGetPacketCount
 *     IppGetRouteFromPath
 *     IppIsInvalidSourceAddressStrict
 *     IppReceiveHeaders
 *     IppReferenceNeighborEx
 *     IppRouteToDestinationInternal
 *     IppSendError
 *     IppSendErrorForDiscardReason
 *     Ipv4AddressType
 *     Ipv4UnicastAddressScope
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  volatile signed __int64 *v3; // r15
  __int64 v4; // r13
  __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // r12d
  _NET_BUFFER *v8; // rbx
  unsigned int v9; // r12d
  unsigned __int8 *DataBuffer; // rbx
  __int64 v11; // rax
  int v12; // r12d
  unsigned int v13; // ebx
  IN_ADDR *v14; // r14
  SCOPE_LEVEL v15; // eax
  SCOPE_LEVEL v16; // r8d
  __int64 v17; // r9
  __int64 v18; // r12
  bool v19; // zf
  _DWORD *NextHopFromPath; // rbx
  int v21; // eax
  __int64 RouteFromPath; // rax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned __int64 v29; // r12
  __int64 v30; // rax
  char *v31; // r13
  __int64 v32; // rdx
  char *v33; // r8
  const UCHAR *v34; // r12
  _OWORD *v35; // rax
  __int64 v36; // rbx
  NL_ADDRESS_TYPE v37; // eax
  __int64 v38; // rdx
  int v39; // r14d
  __int64 v40; // rcx
  __int16 v41; // cx
  int v42; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int PacketCount; // eax
  __int64 v45; // r9
  __int64 v46; // r10
  __int16 v47; // cx
  int v48; // eax
  int v49; // eax
  _QWORD *v50; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-41h]
  int v52; // [rsp+64h] [rbp-3Dh] BYREF
  int v53; // [rsp+68h] [rbp-39h] BYREF
  int v54; // [rsp+6Ch] [rbp-35h]
  unsigned __int8 *v55; // [rsp+70h] [rbp-31h]
  unsigned __int64 v56; // [rsp+78h] [rbp-29h] BYREF
  __int64 v57; // [rsp+80h] [rbp-21h]
  __int64 v58; // [rsp+88h] [rbp-19h]
  ULONG *p_S_addr; // [rsp+98h] [rbp-9h]
  _OWORD Storage[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v61; // [rsp+C0h] [rbp+1Fh]

  v58 = *(_QWORD *)(a1 + 200);
  v50 = 0LL;
  v56 = 0LL;
  v61 = 0LL;
  v1 = a1;
  v2 = 0LL;
  v52 = 0;
  v3 = 0LL;
  v53 = 0;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v4 = *(_QWORD *)(v1 + 8);
    if ( !v4 )
    {
      goto LABEL_98;
    }
    if ( *(int *)(v4 + 140) < 0 )
    {
      goto LABEL_98;
    }
    v5 = *(unsigned int *)(v1 + 44);
    if ( !*((_BYTE *)&Ipv4Global + 72 * v5 + 552) )
    {
      goto LABEL_98;
    }
    if ( (_DWORD)v5 != 43 )
    {
      return;
    }
    v6 = *(_QWORD *)(v1 + 280);
    if ( *(_BYTE *)(v6 + 9) == 43 || (v7 = *(_DWORD *)(v1 + 48), v7 != (unsigned __int8)(4 * (*(_BYTE *)v6 & 0xF))) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_98;
    }
    if ( dword_14021F68C == 2 )
    {
      goto LABEL_47;
    }
    v8 = *(_NET_BUFFER **)(v4 + 8);
    v9 = v7 - *(unsigned __int8 *)(v1 + 312);
    NetioRetreatNetBufferList(*(_QWORD *)(v1 + 8), v9, 0LL);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v8, *(_DWORD *)(v1 + 316), Storage, 1u, 0);
    v55 = DataBuffer;
    NetioAdvanceNetBufferList(v4, v9);
    v11 = DataBuffer[1];
    v12 = *(unsigned __int8 *)(v1 + 312);
    v13 = DataBuffer[2] - 1;
    v54 = v12;
    v51 = v13;
    if ( (unsigned __int8)v11 < 7u || v13 > (unsigned __int64)(v11 - 4) )
    {
      v47 = *(_WORD *)(v6 + 6);
      if ( (__ROR2__(v47 & 0xFF1F, 8) & 0x1FFF) != 0 || (v47 & 0x20) != 0 )
      {
        v48 = 44;
      }
      else
      {
        v48 = *(unsigned __int8 *)(v6 + 9);
      }
      *(_DWORD *)(v1 + 44) = v48;
      goto LABEL_98;
    }
    if ( *(_DWORD *)(v1 + 256) != 1 )
    {
      goto LABEL_47;
    }
    v14 = (IN_ADDR *)&v55[v13];
    p_S_addr = &v14->S_un.S_addr;
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v14)
      || (Ipv4UnicastAddressScope(*(const UCHAR **)(v1 + 248)),
          v15 = Ipv4UnicastAddressScope(&v14->S_un.S_un_b.s_b1),
          v15 < v16) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v1, 12, 0, _byteswap_ulong(v13 + v12 + 20), 0);
      goto LABEL_47;
    }
    v17 = *(_QWORD *)(v1 + 216);
    v2 = 0LL;
    v18 = *(_QWORD *)(v17 + 8);
    v19 = *(_DWORD *)(v17 + 24) == 1;
    v57 = v18;
    if ( !v19 )
    {
      v17 = 0LL;
    }
    if ( (int)IppRouteToDestinationInternal(v58, v14, (_DWORD *)v18, v17, (__int64)&v50) < 0 )
    {
      if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_4046438713__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        v50 = 0LL;
        v3 = 0LL;
      }
LABEL_79:
      IppSendError(0, (__int64)&Ipv4Global, v1, 3, 5, 0, 0);
      goto LABEL_80;
    }
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(v50);
    if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
    {
      v21 = Feature_4046438713__private_featureState & 1;
    }
    else
    {
      v21 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v21 )
    {
      IppDereferencePath((__int64)v50);
    }
    v2 = (__int64)NextHopFromPath;
    if ( !NextHopFromPath )
    {
      goto LABEL_79;
    }
    if ( *NextHopFromPath == 1634496585 && NextHopFromPath[6] != 1 )
    {
      goto LABEL_47;
    }
    v2 = (__int64)NextHopFromPath;
    if ( (*(_BYTE *)(v1 + 185) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v50);
      v3 = (volatile signed __int64 *)RouteFromPath;
      if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
      {
        if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
        {
          v23 = Feature_4046438713__private_featureState & 1;
        }
        else
        {
          v23 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
        }
        v2 = (__int64)NextHopFromPath;
        if ( !v23 )
        {
          IppDereferenceRoute(v3);
        }
        goto LABEL_33;
      }
      IppSendError(0, (__int64)&Ipv4Global, v1, 3, 5, 0, 0);
      if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
      {
        v26 = Feature_4046438713__private_featureState & 1;
      }
      else
      {
        v26 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
      }
      v2 = (__int64)NextHopFromPath;
      if ( !v26 && v3 )
      {
        IppDereferenceRoute(v3);
      }
LABEL_80:
      PacketCount = IppGetPacketCount(v4, v24, v25, qword_14021F8C8);
      *(_DWORD *)(v46 + v45 + 116) += PacketCount;
      goto LABEL_47;
    }
LABEL_33:
    if ( (*(_BYTE *)(v18 + 392) & 0x10) == 0
      && (v18 != *(_QWORD *)(v2 + 8) || v55[1] - v51 != 4 || v14->S_un.S_addr != **(_DWORD **)(v1 + 264)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v1, 3, 5, 0, 0);
      goto LABEL_47;
    }
    v27 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
    v28 = v27;
    if ( !v27 )
    {
      goto LABEL_47;
    }
    IppCopyNetBufferListInfo(v27, v4);
    v29 = *(unsigned int *)(v1 + 48);
    if ( (int)NetioRetreatNetBufferList(v28, v29, *(unsigned __int16 *)(v57 + 130)) < 0 )
    {
      goto LABEL_46;
    }
    NetioRetreatNetBufferList(v4, (unsigned int)v29, 0LL);
    *(_DWORD *)(v1 + 48) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v28 + 8) + 16LL),
      v29,
      (__int64)&v56);
    if ( v56 < v29 )
    {
      goto LABEL_46;
    }
    v31 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v28 + 8), v29, 0LL, 4u, 0);
    v32 = v51;
    v33 = &v31[(unsigned __int8)v54];
    v34 = (const UCHAR *)(v31 + 16);
    *((_DWORD *)v31 + 4) = *p_S_addr;
    *(_DWORD *)&v33[v32] = **(_DWORD **)(v1 + 248);
    v33[2] += 4;
    v35 = IppCopyPacket(v1);
    v36 = (__int64)v35;
    if ( !v35 )
    {
LABEL_46:
      NetioDereferenceNetBufferList(v28, 0LL);
      goto LABEL_47;
    }
    *((_BYTE *)v35 + 312) = *(_BYTE *)(v1 + 312);
    *((_BYTE *)v35 + 185) ^= (*(_BYTE *)(v1 + 185) ^ *((_BYTE *)v35 + 185)) & 0x10;
    IppDereferenceLocalAddress(*((_QWORD *)v35 + 27));
    *(_QWORD *)(v36 + 216) = v2;
    if ( *(_DWORD *)v2 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
    }
    else if ( *(_DWORD *)v2 == 1701736521 )
    {
      IppReferenceNeighborEx(v2, 1);
    }
    *(_QWORD *)(v36 + 248) = v34;
    v37 = Ipv4AddressType(v34);
    v38 = v57;
    *(_DWORD *)(v36 + 256) = v37;
    LOBYTE(v37) = *(_BYTE *)(v36 + 185);
    *(_QWORD *)(v36 + 8) = v28;
    *(_QWORD *)(v36 + 280) = v31;
    if ( !IppForwardPackets((__int64)&Ipv4Global, v38, *(_QWORD *)(v2 + 8), v36, v2, 1u, (v37 & 0x10) != 0, &v52, &v53) )
    {
      v39 = v52;
      if ( v52 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v52, v36, 0LL, 0LL, 3, v53) )
      {
        IppSendErrorForDiscardReason(v40, &Ipv4Global, v36, v39, 0);
      }
      IppCompleteAndFreePacketList((_QWORD *)v36, 0);
LABEL_47:
      *(_DWORD *)(v1 + 44) = 59;
      v30 = *(_QWORD *)(v1 + 8);
      if ( v30 )
      {
        *(_DWORD *)(v30 + 140) = -1073741285;
      }
      if ( !v2 )
      {
        goto LABEL_89;
      }
      goto LABEL_50;
    }
    *(_BYTE *)(v1 + 16) |= 2u;
    if ( *(_DWORD *)v2 != 1634496585 )
    {
      IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v36);
      goto LABEL_47;
    }
    v41 = *((_WORD *)v31 + 3);
    if ( (__ROR2__(v41 & 0xFF1F, 8) & 0x1FFF) == 0 && (v41 & 0x20) == 0 )
    {
      IppReceiveHeaders((__int64)&Ipv4Global, (_QWORD *)v36);
      goto LABEL_47;
    }
    *(_DWORD *)(v1 + 44) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v36, 0);
    if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
    {
      v42 = Feature_4046438713__private_featureState & 1;
    }
    else
    {
      v42 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v42 )
    {
      goto LABEL_98;
    }
LABEL_50:
    if ( *(_DWORD *)v2 == 1634496585 )
    {
      IppDereferenceLocalAddress(v2);
    }
    else if ( *(_DWORD *)v2 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v2);
    }
    v2 = 0LL;
LABEL_89:
    if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
    {
      v49 = Feature_4046438713__private_featureState & 1;
    }
    else
    {
      v49 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v49 )
    {
      if ( v50 )
      {
        IppDereferencePath((__int64)v50);
        v50 = 0LL;
      }
      if ( v3 )
      {
        IppDereferenceRoute(v3);
        v3 = 0LL;
      }
    }
LABEL_98:
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
}
