/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1400DB574
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400DC5F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppSendControl @ 0x140047614 (IppSendControl.c)
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     IppNetAllocate @ 0x1400DB040 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1400DB84C (IppRouteToDestinationInternal.c)
 *     IppGetAncillaryDataLength @ 0x14010F168 (IppGetAncillaryDataLength.c)
 *     IpNlpReverseRoutingHeader @ 0x14017BDA0 (IpNlpReverseRoutingHeader.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  char *Pool2; // r13
  int v7; // ebx
  __int64 *v8; // rcx
  struct _NET_BUFFER *v9; // r14
  int *v10; // rax
  void *v11; // r12
  int v12; // r8d
  __int64 v13; // rcx
  int v14; // r9d
  int v15; // eax
  int *NextHopFromPath; // rax
  __int64 v17; // rbx
  unsigned int v18; // ecx
  int v19; // ebx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 *v25; // [rsp+68h] [rbp-98h] BYREF
  PVOID v26; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v27[2]; // [rsp+78h] [rbp-88h] BYREF
  char *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  __int64 v30[36]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v32; // [rsp+1C8h] [rbp+C8h] BYREF
  int v33; // [rsp+1D0h] [rbp+D0h]
  unsigned int v34; // [rsp+1D8h] [rbp+D8h] BYREF

  v25 = 0LL;
  memset(v30, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 216);
  Pool2 = 0LL;
  v26 = 0LL;
  v7 = 0;
  v33 = 0;
  v8 = *(__int64 **)(v5 + 8);
  v29 = 0LL;
  v9 = *(struct _NET_BUFFER **)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 200);
  v24 = (__int64)v8;
  if ( v10 )
  {
    v7 = *v10;
    v33 = *v10;
  }
  v11 = *(void **)(a2 + 264);
  if ( (unsigned int)(*(_DWORD *)(v5 + 24) - 3) <= 1 )
  {
    LogIcmpReceiveDrop((int)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, -1073741305, (_QWORD *)a2, 8, -536854155);
    return;
  }
  if ( !*(_BYTE *)(a2 + 312) )
    goto LABEL_5;
  v32 = 0;
  v27[1] = 0;
  IppGetAncillaryDataLength((unsigned int)&Ipv4Global, (unsigned int)&IcmpEchoRequestSessionState, a2, 0, (__int64)&v32);
  Pool2 = (char *)ExAllocatePool2(64LL, v32, 1735290953LL);
  if ( Pool2 )
  {
    v34 = v32;
    v23 = IppInternalQueryAncillaryData(
            (__int64)&Ipv4Global,
            a2,
            (__int64)&IcmpEchoRequestSessionState,
            &v34,
            (__int64)Pool2);
    if ( v23 < 0 )
    {
      LogIcmpSendDrop((int)&Ipv4Global, 0, 0, 16, v23, v7, **(_QWORD **)(v5 + 16), v11, v24, 0, 0, -536854153);
      goto LABEL_24;
    }
    v27[0] = 0;
    v28 = Pool2 + 16;
    IpNlpReverseRoutingHeader(v27);
    v8 = (__int64 *)v24;
    LODWORD(v30[9]) = v32;
    v30[10] = (__int64)Pool2;
LABEL_5:
    v12 = (int)v8;
    v13 = *v8;
    v14 = v5;
    if ( *(_DWORD *)(v5 + 24) != 1 )
      v14 = 0;
    v15 = IppRouteToDestinationInternal(v13, (_DWORD)v11, v12, v14, (__int64)&v25);
    if ( v15 < 0 )
    {
      LogIcmpSendDrop((int)&Ipv4Global, 0, 0, 13, v15, v7, **(_QWORD **)(v5 + 16), v11, v24, 0, 0, -536854152);
LABEL_14:
      if ( !Pool2 )
        return;
LABEL_24:
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
    NextHopFromPath = (int *)IppGetNextHopFromPath(v25);
    v17 = (__int64)NextHopFromPath;
    if ( NextHopFromPath )
    {
      v21 = *NextHopFromPath;
      if ( v21 == 1634496585 )
      {
        if ( *(_DWORD *)(v17 + 24) == 4 )
        {
          LogIcmpSendDrop(
            (int)&Ipv4Global,
            0,
            0,
            10,
            -1073741305,
            v33,
            **(_QWORD **)(v5 + 16),
            v11,
            v24,
            0,
            0,
            -536854151);
          if ( *(_DWORD *)v17 == 1634496585 )
          {
            IppDereferenceLocalAddress(v17);
          }
          else if ( *(_DWORD *)v17 == 1701736521 )
          {
            IppDereferenceNeighbor((volatile signed __int64 *)v17);
          }
          goto LABEL_13;
        }
        IppDereferenceLocalAddress(v17);
      }
      else if ( v21 == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)v17);
      }
    }
    v18 = v9->CurrentMdlOffset + 8;
    if ( v18 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v18;
    }
    *(_DWORD *)(a2 + 48) += 8;
    v19 = IppNetAllocate(v30, &v26, 0x2Cu, v9->DataLength);
    if ( v19 < 0 )
    {
      if ( byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v20,
          L"IPv4 echo reply packet (IPNG)");
      LogIcmpSendDrop((int)&Ipv4Global, 0, 0, 35, v19, v33, **(_QWORD **)(v5 + 16), v11, v24, 0, 0, -536854150);
    }
    else
    {
      RtlCopyMdlToBuffer(v9->MdlChain, v9->DataOffset, v26, v9->DataLength, &v29);
      v30[14] = *v25;
      LODWORD(v30[17]) = scopeid_unspecified;
      v30[18] = (__int64)v11;
      LOBYTE(v30[26]) = 0;
      HIDWORD(v30[26]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v30);
    }
LABEL_13:
    IppDereferencePath((__int64)v25);
    goto LABEL_14;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v22,
      L"ICMP echo reply ancillary data (IPNG)");
  LogIcmpSendDrop((int)&Ipv4Global, 0, 0, 35, -1073741670, v7, **(_QWORD **)(v5 + 16), v11, v24, 0, 0, -536854154);
}
