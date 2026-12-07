/*
 * XREFs of Ipv4pHandleEchoRequest
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     _IppDereferencePath
 *     IpNlpReverseRoutingHeader
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetAncillaryDataLength
 *     IppGetNextHopFromPath
 *     IppInternalQueryAncillaryData
 *     IppNetAllocate
 *     IppRouteToDestinationInternal
 *     IppSendControl
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  char *Pool2; // r13
  int v7; // ebx
  __int64 *v8; // rcx
  __int64 v9; // r14
  int *v10; // rax
  IN_ADDR *v11; // r12
  __int64 *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  int *NextHopFromPath; // rax
  __int64 v17; // rbx
  unsigned int v18; // ecx
  int v19; // eax
  __int64 v20; // r8
  char v21; // bl
  int v22; // eax
  __int64 v23; // r8
  int v24; // eax
  __int64 *v25; // [rsp+60h] [rbp-A0h]
  __int64 *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v28[2]; // [rsp+78h] [rbp-88h] BYREF
  char *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31[36]; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1C8h] [rbp+C8h] BYREF
  int v34; // [rsp+1D0h] [rbp+D0h]
  unsigned int v35; // [rsp+1D8h] [rbp+D8h] BYREF

  v26 = 0LL;
  memset(v31, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 216);
  Pool2 = 0LL;
  v27 = 0LL;
  LOBYTE(v7) = 0;
  v34 = 0;
  v8 = *(__int64 **)(v5 + 8);
  v30 = 0LL;
  v9 = *(_QWORD *)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 200);
  v25 = v8;
  if ( v10 )
  {
    v7 = *v10;
    v34 = *v10;
  }
  v11 = *(IN_ADDR **)(a2 + 264);
  if ( (unsigned int)(*(_DWORD *)(v5 + 24) - 3) <= 1 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, (__int64 *)a2, 8, -536854155);
    return;
  }
  if ( !*(_BYTE *)(a2 + 312) )
  {
    goto LABEL_5;
  }
  LODWORD(NumberOfBytes) = 0;
  v28[1] = 0;
  IppGetAncillaryDataLength(
    (__int64)&Ipv4Global,
    (__int64)&IcmpEchoRequestSessionState,
    a2,
    0,
    (unsigned int *)&NumberOfBytes);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'gnpI');
  if ( Pool2 )
  {
    v35 = NumberOfBytes;
    v24 = IppInternalQueryAncillaryData(
            (__int64)&Ipv4Global,
            a2,
            (__int64)&IcmpEchoRequestSessionState,
            &v35,
            (__int64)Pool2);
    if ( v24 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 16, v24, v7, **(_QWORD **)(v5 + 16), v11, v25, 0LL, 0, -536854153);
      goto LABEL_24;
    }
    v28[0] = 0;
    v29 = Pool2 + 16;
    IpNlpReverseRoutingHeader((__int64)v28);
    v8 = v25;
    LODWORD(v31[9]) = NumberOfBytes;
    v31[10] = (__int64)Pool2;
LABEL_5:
    v12 = v8;
    v13 = *v8;
    v14 = v5;
    if ( *(_DWORD *)(v5 + 24) != 1 )
    {
      v14 = 0LL;
    }
    v15 = IppRouteToDestinationInternal(v13, v11, v12, v14, (__int64)&v26);
    if ( v15 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 13, v15, v7, **(_QWORD **)(v5 + 16), v11, v25, 0LL, 0, -536854152);
LABEL_14:
      if ( !Pool2 )
      {
        return;
      }
LABEL_24:
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
    NextHopFromPath = (int *)IppGetNextHopFromPath(v26);
    v17 = (__int64)NextHopFromPath;
    if ( NextHopFromPath )
    {
      v22 = *NextHopFromPath;
      if ( v22 == 1634496585 )
      {
        if ( *(_DWORD *)(v17 + 24) == 4 )
        {
          LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 10, 7, v34, **(_QWORD **)(v5 + 16), v11, v25, 0LL, 0, -536854151);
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
      else if ( v22 == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)v17);
      }
    }
    v18 = *(_DWORD *)(v9 + 16) + 8;
    if ( v18 >= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v9, 8u, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v9 + 40) += 8;
      *(_DWORD *)(v9 + 24) -= 8;
      *(_DWORD *)(v9 + 16) = v18;
    }
    *(_DWORD *)(a2 + 48) += 8;
    v19 = IppNetAllocate(v31, (PVOID *)&v27, 0x2Cu, *(_DWORD *)(v9 + 24));
    v21 = v19;
    if ( v19 < 0 )
    {
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v20,
          L"IPv4 echo reply packet (IPNG)");
      }
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, v21, v34, **(_QWORD **)(v5 + 16), v11, v25, 0LL, 0, -536854150);
    }
    else
    {
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v9 + 32),
        *(unsigned int *)(v9 + 40),
        v27,
        *(unsigned int *)(v9 + 24),
        (__int64)&v30);
      v31[14] = *v26;
      LODWORD(v31[17]) = scopeid_unspecified;
      v31[18] = (__int64)v11;
      LOBYTE(v31[26]) = 0;
      HIDWORD(v31[26]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v31);
    }
LABEL_13:
    IppDereferencePath((__int64)v26);
    goto LABEL_14;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"ICMP echo reply ancillary data (IPNG)");
  }
  LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, 154, v7, **(_QWORD **)(v5 + 16), v11, v25, 0LL, 0, -536854154);
}
