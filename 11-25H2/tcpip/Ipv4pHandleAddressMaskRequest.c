/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1401913E0
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400D9510 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppSendDatagrams @ 0x140047B28 (IppSendDatagrams.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1400D2930 (LogIcmpSendDrop.c)
 *     IppNetAllocate @ 0x1400D7F60 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1400D876C (IppRouteToDestinationInternal.c)
 *     ConvertLengthToIpv4Mask @ 0x14012AFBC (ConvertLengthToIpv4Mask.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // r15
  int v7; // esi
  int v8; // ebx
  struct _NET_BUFFER *v9; // rcx
  __int64 v10; // r12
  _DWORD *v11; // r8
  const IN_ADDR *v12; // rdx
  __int64 v13; // r10
  const IN_ADDR *v14; // rax
  IN_ADDR *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  _WORD *v18; // r8
  __int64 v19; // r8
  int v20; // r9d
  void *v21; // rdx
  __int64 v22; // [rsp+60h] [rbp-A0h]
  _WORD *v23; // [rsp+68h] [rbp-98h] BYREF
  struct _NET_BUFFER *v24; // [rsp+70h] [rbp-90h]
  int v25[2]; // [rsp+78h] [rbp-88h]
  __int64 v26[34]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Mask; // [rsp+1A8h] [rbp+A8h] BYREF
  int v29; // [rsp+1B0h] [rbp+B0h]
  __int64 v30; // [rsp+1B8h] [rbp+B8h] BYREF

  v3 = 0;
  v4 = 0LL;
  v23 = 0LL;
  v30 = 0LL;
  memset(v26, 0, 0xD0uLL);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 216);
  v7 = 44;
  v29 = 1;
  Mask = 0;
  v8 = -536850433;
  v9 = *(struct _NET_BUFFER **)(v5 + 8);
  v10 = 0LL;
  v11 = *(_DWORD **)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v12 = *(const IN_ADDR **)(a2 + 264);
  *(_QWORD *)v25 = v11;
  v13 = *(_QWORD *)v11;
  v24 = v9;
  v22 = (__int64)v12;
  if ( !*(_BYTE *)(*(_QWORD *)(v13 + 40) + 19713LL) )
  {
    v7 = 28;
LABEL_3:
    v8 = -536854122;
    goto LABEL_20;
  }
  if ( v9->DataLength < 0xC )
  {
    v7 = 15;
    goto LABEL_3;
  }
  v14 = &in4addr_broadcast;
  if ( v12->S_un.S_addr )
    v14 = v12;
  v15 = (IN_ADDR *)v14;
  v22 = (__int64)v14;
  v16 = 0LL;
  if ( *(_DWORD *)(v6 + 24) == 1 )
    v16 = v6;
  v6 = v16;
  v3 = IppRouteToDestinationInternal(v13, v15, v11, v16, (__int64)&v30);
  if ( v3 < 0 )
  {
    v7 = 13;
    v8 = -536854122;
LABEL_12:
    v4 = v30;
    goto LABEL_20;
  }
  v29 = 0;
  NetioAdvanceNetBuffer(v24, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v3 = IppNetAllocate(v26, (PVOID *)&v23, 0x24u, 0xCu);
  if ( v3 < 0 )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v17,
        L"IPv4 address mask reply packet (IPNG)");
    v7 = 35;
    v8 = -536854121;
    goto LABEL_12;
  }
  v18 = v23;
  v10 = v26[0];
  v4 = v30;
  *v23 = 18;
  v18[2] = *(_WORD *)(a1 + 4);
  v18[3] = *(_WORD *)(a1 + 6);
  v18[1] = 0;
  v6 = *(_QWORD *)v4;
  v3 = ConvertLengthToIpv4Mask(*(_DWORD *)(*(_QWORD *)v4 + 188LL), &Mask);
  if ( v3 >= 0 )
  {
    *(_DWORD *)(v19 + 8) = Mask;
    LOWORD(v26[7]) = 1;
    v26[14] = *(_QWORD *)v4;
    v26[18] = v22;
    LODWORD(v26[17]) = scopeid_unspecified;
    LOWORD(v26[6]) = 2;
    HIDWORD(v26[6]) = v20;
    IppSendDatagrams((__int64)&Ipv4Global, (__int64)v26);
    ++dword_14021FCD8;
    ++dword_14021FD28;
  }
  else
  {
    v7 = v20;
    v8 = -536854121;
    NetioDereferenceNetBufferList(v26[0], 1LL);
  }
LABEL_20:
  if ( v4 )
    IppDereferencePath(v4);
  if ( v7 != 44 )
  {
    if ( v29 == 1 )
    {
      if ( v3 >= 0 )
        v3 = -1073741285;
      LogIcmpReceiveDrop((int)&Ipv4Global, 17, *(_BYTE *)(a1 + 1), v7, v3, (_QWORD *)a2, 8, v8);
    }
    else
    {
      if ( v6 )
        v21 = **(void ***)(v6 + 16);
      else
        v21 = 0LL;
      if ( v3 >= 0 )
        v3 = -1073741285;
      LogIcmpSendDrop(
        (int)&Ipv4Global,
        17,
        *(unsigned __int8 *)(a1 + 1),
        v7,
        v3,
        ***(_DWORD ***)v25,
        v22,
        v21,
        *(__int64 *)v25,
        v10,
        v10 != 0 ? 8 : 0,
        v8);
    }
  }
}
