/*
 * XREFs of Ipv4pHandleTimestampRequest
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     _IppDereferencePath
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetMillisecondsFromMidnight
 *     IppGetNextHopFromPath
 *     IppNetAllocate
 *     IppRouteToDestinationInternal
 *     IppSendDatagrams
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     NetioAdvanceNetBuffer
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
  __int64 v11; // r12
  IN_ADDR *v12; // rax
  __int64 v13; // r12
  int v14; // eax
  __int64 NextHopFromPath; // rax
  int v16; // ecx
  _WORD *v17; // rbx
  int MillisecondsFromMidnight; // eax
  __int64 v19; // rax
  char v20; // r8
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
  v11 = *(_QWORD *)(v6 + 8);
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
  if ( *(_DWORD *)(v11 + 24) < 0x14u )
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
  NetioAdvanceNetBuffer((_NET_BUFFER *)v11, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v3 = IppNetAllocate(v26, (PVOID *)&v21, 0x24u, 0x14u);
  if ( v3 < 0 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        0LL,
        L"IPv4 timestamp reply packet (IPNG)");
    }
    v7 = 35;
    goto LABEL_8;
  }
  v17 = v21;
  *(_QWORD *)v22 = v26[0];
  *v21 = 14;
  v17[2] = *(_WORD *)(a1 + 4);
  v17[3] = *(_WORD *)(a1 + 6);
  v17[1] = 0;
  RtlCopyMdlToBuffer(*(_QWORD *)(v11 + 32), *(unsigned int *)(v11 + 40), (__int64)(v17 + 4), 4LL, (__int64)&v23);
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
  {
    IppDereferencePath((__int64)v4);
  }
  if ( v7 != 44 )
  {
    v20 = *(_BYTE *)(a1 + 1);
    if ( v10 == 1 )
    {
      if ( v3 >= 0 )
      {
        LOBYTE(v3) = 27;
      }
      LogIcmpReceiveDrop((__int64)&Ipv4Global, 13, v20, v7, v3, (__int64 *)a2, 8, v8);
    }
    else
    {
      if ( v3 >= 0 )
      {
        LOBYTE(v3) = 27;
      }
      LogIcmpSendDrop(
        (__int64)&Ipv4Global,
        13,
        v20,
        v7,
        v3,
        ***(_DWORD ***)v25,
        v13,
        **(void ***)(v24 + 16),
        *(_DWORD **)v25,
        *(__int64 *)v22,
        *(_QWORD *)v22 != 0LL ? 8 : 0,
        v8);
    }
  }
}
