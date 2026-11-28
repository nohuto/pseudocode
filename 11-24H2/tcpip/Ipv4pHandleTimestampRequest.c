/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x14019193C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400DC5F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppSendDatagrams @ 0x140047A88 (IppSendDatagrams.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     IppNetAllocate @ 0x1400DB040 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1400DB84C (IppRouteToDestinationInternal.c)
 *     IppGetMillisecondsFromMidnight @ 0x14017DFAC (IppGetMillisecondsFromMidnight.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // edi
  int v8; // r15d
  __int64 *v9; // r10
  int v10; // ebx
  struct _NET_BUFFER *v11; // r12
  IN_ADDR *v12; // rax
  __int64 v13; // r12
  int v14; // eax
  __int64 NextHopFromPath; // rax
  int v16; // ecx
  _WORD *v17; // rbx
  int MillisecondsFromMidnight; // eax
  __int64 v19; // rax
  int v20; // r8d
  _WORD *v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22[2]; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  int v25[2]; // [rsp+80h] [rbp-80h]
  __int64 v26[34]; // [rsp+90h] [rbp-70h] BYREF
  int v28; // [rsp+1B8h] [rbp+B8h]
  __int64 v29; // [rsp+1C0h] [rbp+C0h]
  __int64 *v30; // [rsp+1C8h] [rbp+C8h] BYREF

  v30 = 0LL;
  v21 = 0LL;
  v3 = 0;
  v4 = 0LL;
  memset(v26, 0, 0xD0uLL);
  v5 = *(_QWORD *)(a2 + 216);
  v6 = *(_QWORD *)(a2 + 8);
  v7 = 44;
  v24 = v5;
  v28 = 1;
  v8 = -536850433;
  v9 = *(__int64 **)(v5 + 8);
  v23 = 0LL;
  v10 = 1;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  v12 = *(IN_ADDR **)(a2 + 264);
  v29 = (__int64)v12;
  *(_QWORD *)v25 = v9;
  *(_QWORD *)v22 = 0LL;
  if ( *(_DWORD *)(v5 + 24) != 1 )
  {
    v7 = 10;
    v8 = -536854126;
LABEL_3:
    v13 = (__int64)v12;
    goto LABEL_23;
  }
  if ( v11->DataLength < 0x14 )
  {
    v7 = 15;
    v8 = -536854125;
    goto LABEL_3;
  }
  v14 = IppRouteToDestinationInternal(*v9, v12, v9, v5, (__int64)&v30);
  v4 = v30;
  v3 = v14;
  if ( v14 < 0 )
  {
    v7 = 13;
    v8 = -536854124;
LABEL_8:
    v13 = v29;
    goto LABEL_23;
  }
  NextHopFromPath = IppGetNextHopFromPath(v30);
  if ( NextHopFromPath )
  {
    v16 = *(_DWORD *)NextHopFromPath;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) == 4
      || (LOBYTE(v10) = 0, v16 == 1634496585) )
    {
      IppDereferenceLocalAddress(NextHopFromPath);
      if ( (_BYTE)v10 )
      {
        v13 = v29;
        v7 = 10;
        v8 = -536854123;
        goto LABEL_22;
      }
    }
    else if ( v16 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
    }
  }
  v10 = 0;
  v28 = 0;
  NetioAdvanceNetBuffer(v11, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v3 = IppNetAllocate(v26, (PVOID *)&v21, 0x24u, 0x14u);
  if ( v3 < 0 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        0LL,
        L"IPv4 timestamp reply packet (IPNG)");
    v7 = 35;
    goto LABEL_8;
  }
  v17 = v21;
  *(_QWORD *)v22 = v26[0];
  *v21 = 14;
  v17[2] = *(_WORD *)(a1 + 4);
  v17[3] = *(_WORD *)(a1 + 6);
  v17[1] = 0;
  RtlCopyMdlToBuffer(v11->MdlChain, v11->DataOffset, v17 + 4, 4LL, &v23);
  MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
  v13 = v29;
  *((_DWORD *)v17 + 3) = MillisecondsFromMidnight;
  *((_DWORD *)v17 + 4) = MillisecondsFromMidnight;
  LOWORD(v26[7]) = 1;
  v19 = *v4;
  HIDWORD(v26[6]) = 0;
  v26[14] = v19;
  LODWORD(v26[17]) = scopeid_unspecified;
  LOWORD(v26[6]) = 2;
  v26[18] = v29;
  IppSendDatagrams((__int64)&Ipv4Global, (__int64)v26);
  ++dword_140220C38;
  ++dword_140220C78;
LABEL_22:
  v10 = v28;
LABEL_23:
  if ( v4 )
    IppDereferencePath((__int64)v4);
  if ( v7 != 44 )
  {
    v20 = *(unsigned __int8 *)(a1 + 1);
    if ( v10 == 1 )
    {
      if ( v3 >= 0 )
        v3 = -1073741285;
      LogIcmpReceiveDrop((int)&Ipv4Global, 13, v20, v7, v3, (_QWORD *)a2, 8, v8);
    }
    else
    {
      if ( v3 >= 0 )
        v3 = -1073741285;
      LogIcmpSendDrop(
        (int)&Ipv4Global,
        13,
        v20,
        v7,
        v3,
        ***(_DWORD ***)v25,
        v13,
        **(void ***)(v24 + 16),
        *(__int64 *)v25,
        v22[0],
        *(_QWORD *)v22 != 0LL ? 8 : 0,
        v8);
    }
  }
}
