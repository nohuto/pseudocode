/*
 * XREFs of Icmpv4pHandleError @ 0x14005F350
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400D9510 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x14005F7CC (IppDeliverControlToProtocol.c)
 *     Ipv4pUpdatePathMtu @ 0x140060878 (Ipv4pUpdatePathMtu.c)
 *     IppIsUdpEspPacket @ 0x140060F90 (IppIsUdpEspPacket.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Icmpv4pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  struct _NET_BUFFER *v5; // rdi
  unsigned int v6; // ecx
  IN_ADDR *DataBuffer; // r14
  unsigned __int8 v8; // cl
  ULONG v9; // ebp
  __int64 v10; // rcx
  IN_ADDR *v11; // rdx
  __int64 result; // rax
  __int64 v13; // rdi
  int *v14; // r8
  __int64 v15; // rcx
  int v16; // r9d
  __int128 v17; // [rsp+40h] [rbp-138h]
  __int128 v18; // [rsp+50h] [rbp-128h]
  __int128 v19; // [rsp+60h] [rbp-118h]
  __int128 v20; // [rsp+70h] [rbp-108h]
  __int128 v21; // [rsp+80h] [rbp-F8h]
  __int128 v22; // [rsp+90h] [rbp-E8h]
  __int128 v23; // [rsp+A0h] [rbp-D8h]
  __int128 v24; // [rsp+B0h] [rbp-C8h]
  __int128 v25; // [rsp+C0h] [rbp-B8h]
  __int128 v26; // [rsp+D0h] [rbp-A8h]
  __int128 v27; // [rsp+E0h] [rbp-98h]
  __int64 v28; // [rsp+F0h] [rbp-88h]
  _BYTE Storage[48]; // [rsp+100h] [rbp-78h] BYREF
  __int64 v30; // [rsp+130h] [rbp-48h]
  int v31; // [rsp+138h] [rbp-40h]

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 184) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v30 = 0LL;
  v31 = 0;
  *(_DWORD *)(v2 + 140) = 0;
  v17 = *(_OWORD *)a2;
  v18 = *(_OWORD *)(a2 + 16);
  v19 = *(_OWORD *)(a2 + 32);
  v20 = *(_OWORD *)(a2 + 48);
  v21 = *(_OWORD *)(a2 + 64);
  v22 = *(_OWORD *)(a2 + 80);
  v23 = *(_OWORD *)(a2 + 96);
  v24 = *(_OWORD *)(a2 + 112);
  v25 = *(_OWORD *)(a2 + 128);
  v26 = *(_OWORD *)(a2 + 144);
  v27 = *(_OWORD *)(a2 + 160);
  v28 = *(_QWORD *)(a2 + 176);
  v6 = v5->CurrentMdlOffset + 8;
  if ( v6 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength -= 8;
    v5->CurrentMdlOffset = v6;
  }
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = LogIcmpReceiveDrop((int)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 6, -1073741250, a2, 0, -536854120);
    goto LABEL_18;
  }
  DataBuffer = (IN_ADDR *)NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v8 = 4 * (DataBuffer->S_un.S_un_b.s_b1 & 0xF);
  v9 = v8;
  if ( v8 > 0x14u )
  {
    if ( v5->DataLength < v8 )
    {
      v16 = 7;
LABEL_26:
      *(_DWORD *)(v2 + 140) = -1073741250;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv4Global,
                 *(_BYTE *)a1,
                 *(_BYTE *)(a1 + 1),
                 v16,
                 -1073741250,
                 a2,
                 0,
                 -536854120);
      goto LABEL_18;
    }
    DataBuffer = (IN_ADDR *)NdisGetDataBuffer(v5, v8, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v5, v9);
  *(_DWORD *)(a2 + 48) += v9;
  if ( *(_BYTE *)a1 == 3 && *(_BYTE *)(a1 + 1) == 4 )
    Ipv4pUpdatePathMtu(*(_QWORD *)(a2 + 216), a1, DataBuffer);
  *(_BYTE *)(a2 + 160) = *(_BYTE *)a1;
  *(_BYTE *)(a2 + 161) = *(_BYTE *)(a1 + 1);
  *(_DWORD *)(a2 + 164) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 4;
  *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_DWORD **)(*(_QWORD *)(a2 + 216) + 8LL), DataBuffer + 4);
  v10 = *(_QWORD *)(a2 + 216);
  *(_QWORD *)(a2 + 32) = v10;
  *(_DWORD *)(a2 + 44) = DataBuffer[2].S_un.S_un_b.s_b2;
  v11 = *(IN_ADDR **)(a2 + 264);
  *(_QWORD *)(a2 + 168) = v11;
  result = IppGetExternalScopeId(*(_DWORD **)(v10 + 8), v11);
  *(_DWORD *)(a2 + 176) = result;
  do
  {
    v13 = *(int *)(a2 + 44);
    if ( (_DWORD)v13 == 59 )
      break;
    if ( (_DWORD)v13 == 17
      && *((_WORD *)off_14021A9B0 + 2) == 2
      && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8)) )
    {
      v14 = (int *)&IpUdpEspDemux;
    }
    else
    {
      v14 = &Ipv4Global + 18 * v13 + 126;
    }
    if ( !*((_QWORD *)v14 + 1) && !RoReferenceEx(v14 + 13) )
    {
      v16 = 8;
      goto LABEL_26;
    }
    IppDeliverControlToProtocol(v14, a2);
    result = *(_QWORD *)(a2 + 8);
  }
  while ( result && *(_DWORD *)(result + 140) == 261 );
LABEL_18:
  v15 = *(_QWORD *)(a2 + 8);
  if ( v15 )
  {
    if ( *(_DWORD *)(v15 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v15 + 8), *(_DWORD *)(a2 + 48) - v20, 0);
      *(_OWORD *)a2 = v17;
      *(_OWORD *)(a2 + 16) = v18;
      *(_OWORD *)(a2 + 32) = v19;
      *(_OWORD *)(a2 + 48) = v20;
      *(_OWORD *)(a2 + 64) = v21;
      *(_OWORD *)(a2 + 80) = v22;
      *(_OWORD *)(a2 + 96) = v23;
      *(_OWORD *)(a2 + 112) = v24;
      *(_OWORD *)(a2 + 128) = v25;
      result = v28;
      *(_OWORD *)(a2 + 144) = v26;
      *(_OWORD *)(a2 + 160) = v27;
      *(_QWORD *)(a2 + 176) = v28;
    }
    else
    {
      result = NetioDereferenceNetBufferList(v15, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return result;
}
