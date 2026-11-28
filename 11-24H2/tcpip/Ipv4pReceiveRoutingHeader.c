/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x140193610
 * Callers:
 *     <none>
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     IppGetRouteFromPath @ 0x140021C20 (IppGetRouteFromPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1400529A0 (IppForwardPackets.c)
 *     IppDiscardReceivedPackets @ 0x140061510 (IppDiscardReceivedPackets.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 *     IppRouteToDestinationInternal @ 0x1400DB84C (IppRouteToDestinationInternal.c)
 *     IppSendErrorForDiscardReason @ 0x1400ED2D4 (IppSendErrorForDiscardReason.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     IppReceiveHeaders @ 0x14010F768 (IppReceiveHeaders.c)
 *     IppIsInvalidSourceAddressStrict @ 0x140184E24 (IppIsInvalidSourceAddressStrict.c)
 *     Feature_4046438713__private_IsEnabledDeviceUsageNoInline @ 0x1401935B0 (Feature_4046438713__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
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
  struct _NET_BUFFER *v8; // rbx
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
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // r14
  unsigned __int64 v27; // r12
  __int64 v28; // rax
  char *v29; // r13
  __int64 v30; // rdx
  char *v31; // r8
  const UCHAR *v32; // r12
  _OWORD *v33; // rax
  __int64 v34; // rbx
  NL_ADDRESS_TYPE v35; // eax
  _DWORD **v36; // rdx
  unsigned int v37; // r14d
  __int64 v38; // rcx
  __int16 v39; // cx
  int v40; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int PacketCount; // eax
  __int64 v43; // r9
  __int64 v44; // r10
  __int16 v45; // cx
  int v46; // eax
  int v47; // eax
  _QWORD *v48; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v49; // [rsp+60h] [rbp-41h]
  unsigned int v50; // [rsp+64h] [rbp-3Dh] BYREF
  int v51; // [rsp+68h] [rbp-39h] BYREF
  int v52; // [rsp+6Ch] [rbp-35h]
  unsigned __int8 *v53; // [rsp+70h] [rbp-31h]
  unsigned __int64 v54; // [rsp+78h] [rbp-29h] BYREF
  __int64 v55; // [rsp+80h] [rbp-21h]
  __int64 v56; // [rsp+88h] [rbp-19h]
  ULONG *p_S_addr; // [rsp+98h] [rbp-9h]
  _OWORD Storage[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v59; // [rsp+C0h] [rbp+1Fh]

  v56 = *(_QWORD *)(a1 + 200);
  v48 = 0LL;
  v54 = 0LL;
  v59 = 0LL;
  v1 = a1;
  v2 = 0LL;
  v50 = 0;
  v3 = 0LL;
  v51 = 0;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v4 = *(_QWORD *)(v1 + 8);
    if ( !v4 )
      goto LABEL_98;
    if ( *(int *)(v4 + 140) < 0 )
      goto LABEL_98;
    v5 = *(unsigned int *)(v1 + 44);
    if ( !*((_BYTE *)&Ipv4Global + 72 * v5 + 552) )
      goto LABEL_98;
    if ( (_DWORD)v5 != 43 )
      return;
    v6 = *(_QWORD *)(v1 + 280);
    if ( *(_BYTE *)(v6 + 9) == 43 || (v7 = *(_DWORD *)(v1 + 48), v7 != (unsigned __int8)(4 * (*(_BYTE *)v6 & 0xF))) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_98;
    }
    if ( dword_1402205EC == 2 )
      goto LABEL_47;
    v8 = *(struct _NET_BUFFER **)(v4 + 8);
    v9 = v7 - *(unsigned __int8 *)(v1 + 312);
    NetioRetreatNetBufferList(*(_QWORD *)(v1 + 8), v9, 0LL);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v8, *(_DWORD *)(v1 + 316), Storage, 1u, 0);
    v53 = DataBuffer;
    NetioAdvanceNetBufferList(v4, v9);
    v11 = DataBuffer[1];
    v12 = *(unsigned __int8 *)(v1 + 312);
    v13 = DataBuffer[2] - 1;
    v52 = v12;
    v49 = v13;
    if ( (unsigned __int8)v11 < 7u || v13 > (unsigned __int64)(v11 - 4) )
    {
      v45 = *(_WORD *)(v6 + 6);
      if ( (__ROR2__(v45 & 0xFF1F, 8) & 0x1FFF) != 0 || (v45 & 0x20) != 0 )
        v46 = 44;
      else
        v46 = *(unsigned __int8 *)(v6 + 9);
      *(_DWORD *)(v1 + 44) = v46;
      goto LABEL_98;
    }
    if ( *(_DWORD *)(v1 + 256) != 1 )
      goto LABEL_47;
    v14 = (IN_ADDR *)&v53[v13];
    p_S_addr = &v14->S_un.S_addr;
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, (__int64)v14)
      || (Ipv4UnicastAddressScope(*(const UCHAR **)(v1 + 248)),
          v15 = Ipv4UnicastAddressScope(&v14->S_un.S_un_b.s_b1),
          v15 < v16) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v1, 0xCu, 0, _byteswap_ulong(v13 + v12 + 20), 0);
      goto LABEL_47;
    }
    v17 = *(_QWORD *)(v1 + 216);
    v2 = 0LL;
    v18 = *(_QWORD *)(v17 + 8);
    v19 = *(_DWORD *)(v17 + 24) == 1;
    v55 = v18;
    if ( !v19 )
      v17 = 0LL;
    if ( (int)IppRouteToDestinationInternal(v56, v14, (_DWORD *)v18, v17, (__int64)&v48) < 0 )
    {
      if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_4046438713__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
      {
        v48 = 0LL;
        v3 = 0LL;
      }
LABEL_79:
      IppSendError(0, (__int64)&Ipv4Global, v1, 3u, 5u, 0, 0);
      goto LABEL_80;
    }
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(v48);
    if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
      v21 = Feature_4046438713__private_featureState & 1;
    else
      v21 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
    if ( !v21 )
      IppDereferencePath((__int64)v48);
    v2 = (__int64)NextHopFromPath;
    if ( !NextHopFromPath )
      goto LABEL_79;
    if ( *NextHopFromPath == 1634496585 && NextHopFromPath[6] != 1 )
      goto LABEL_47;
    v2 = (__int64)NextHopFromPath;
    if ( (*(_BYTE *)(v1 + 185) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v48);
      v3 = (volatile signed __int64 *)RouteFromPath;
      if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
      {
        if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
          v23 = Feature_4046438713__private_featureState & 1;
        else
          v23 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
        v2 = (__int64)NextHopFromPath;
        if ( !v23 )
          IppDereferenceRoute(v3);
        goto LABEL_33;
      }
      IppSendError(0, (__int64)&Ipv4Global, v1, 3u, 5u, 0, 0);
      if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
        v24 = Feature_4046438713__private_featureState & 1;
      else
        v24 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
      v2 = (__int64)NextHopFromPath;
      if ( !v24 && v3 )
        IppDereferenceRoute(v3);
LABEL_80:
      PacketCount = IppGetPacketCount(v4);
      *(_DWORD *)(v44 + v43 + 116) += PacketCount;
      goto LABEL_47;
    }
LABEL_33:
    if ( (*(_BYTE *)(v18 + 392) & 0x10) == 0
      && (v18 != *(_QWORD *)(v2 + 8) || v53[1] - v49 != 4 || v14->S_un.S_addr != **(_DWORD **)(v1 + 264)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, v1, 3u, 5u, 0, 0);
      goto LABEL_47;
    }
    v25 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
    v26 = v25;
    if ( !v25 )
      goto LABEL_47;
    IppCopyNetBufferListInfo(v25, v4);
    v27 = *(unsigned int *)(v1 + 48);
    if ( (int)NetioRetreatNetBufferList(v26, v27, *(unsigned __int16 *)(v55 + 130)) < 0 )
      goto LABEL_46;
    NetioRetreatNetBufferList(v4, (unsigned int)v27, 0LL);
    *(_DWORD *)(v1 + 48) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v26 + 8) + 16LL),
      v27,
      &v54);
    if ( v54 < v27 )
      goto LABEL_46;
    v29 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v26 + 8), v27, 0LL, 4u, 0);
    v30 = v49;
    v31 = &v29[(unsigned __int8)v52];
    v32 = (const UCHAR *)(v29 + 16);
    *((_DWORD *)v29 + 4) = *p_S_addr;
    *(_DWORD *)&v31[v30] = **(_DWORD **)(v1 + 248);
    v31[2] += 4;
    v33 = IppCopyPacket(v1);
    v34 = (__int64)v33;
    if ( !v33 )
    {
LABEL_46:
      NetioDereferenceNetBufferList(v26, 0LL);
      goto LABEL_47;
    }
    *((_BYTE *)v33 + 312) = *(_BYTE *)(v1 + 312);
    *((_BYTE *)v33 + 185) ^= (*(_BYTE *)(v1 + 185) ^ *((_BYTE *)v33 + 185)) & 0x10;
    IppDereferenceLocalAddress(*((_QWORD *)v33 + 27));
    *(_QWORD *)(v34 + 216) = v2;
    if ( *(_DWORD *)v2 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
    }
    else if ( *(_DWORD *)v2 == 1701736521 )
    {
      IppReferenceNeighborEx(v2, 1);
    }
    *(_QWORD *)(v34 + 248) = v32;
    v35 = Ipv4AddressType(v32);
    v36 = (_DWORD **)v55;
    *(_DWORD *)(v34 + 256) = v35;
    LOBYTE(v35) = *(_BYTE *)(v34 + 185);
    *(_QWORD *)(v34 + 8) = v26;
    *(_QWORD *)(v34 + 280) = v29;
    if ( !IppForwardPackets(
            (__int64)&Ipv4Global,
            v36,
            *(_DWORD ***)(v2 + 8),
            v34,
            v2,
            1,
            (v35 & 0x10) != 0,
            (int *)&v50,
            &v51) )
    {
      v37 = v50;
      if ( v50 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v50, v34, 0LL, 0LL, 3, v51) )
        IppSendErrorForDiscardReason(v38, (__int64)&Ipv4Global, v34, v37, 0);
      IppCompleteAndFreePacketList((_QWORD *)v34, 0);
LABEL_47:
      *(_DWORD *)(v1 + 44) = 59;
      v28 = *(_QWORD *)(v1 + 8);
      if ( v28 )
        *(_DWORD *)(v28 + 140) = -1073741285;
      if ( !v2 )
        goto LABEL_89;
      goto LABEL_50;
    }
    *(_BYTE *)(v1 + 16) |= 2u;
    if ( *(_DWORD *)v2 != 1634496585 )
    {
      IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v34);
      goto LABEL_47;
    }
    v39 = *((_WORD *)v29 + 3);
    if ( (__ROR2__(v39 & 0xFF1F, 8) & 0x1FFF) == 0 && (v39 & 0x20) == 0 )
    {
      IppReceiveHeaders((__int64)&Ipv4Global, (_QWORD *)v34);
      goto LABEL_47;
    }
    *(_DWORD *)(v1 + 44) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v34, 0);
    if ( (Feature_4046438713__private_featureState & 0x10) != 0 )
      v40 = Feature_4046438713__private_featureState & 1;
    else
      v40 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
    if ( !v40 )
      goto LABEL_98;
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
      v47 = Feature_4046438713__private_featureState & 1;
    else
      v47 = Feature_4046438713__private_IsEnabledDeviceUsageNoInline();
    if ( v47 )
    {
      if ( v48 )
      {
        IppDereferencePath((__int64)v48);
        v48 = 0LL;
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
