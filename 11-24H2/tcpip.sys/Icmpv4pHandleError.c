/*
 * XREFs of Icmpv4pHandleError
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppDeliverControlToProtocol
 *     IppGetExternalScopeId
 *     IppIsUdpEspPacket
 *     Ipv4pUpdatePathMtu
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     RoReferenceEx
 */

void __fastcall Icmpv4pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  _NET_BUFFER *v5; // rdi
  unsigned int v6; // ecx
  IN_ADDR *DataBuffer; // r14
  unsigned __int8 v8; // cl
  ULONG v9; // ebp
  __int64 v10; // rcx
  IN_ADDR *v11; // rdx
  __int64 v12; // rdi
  int *v13; // r8
  __int64 v14; // rax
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
  v5 = *(_NET_BUFFER **)(v2 + 8);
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
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 6, 62, (__int64 *)a2, 0, -536854120);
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
      LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), v16, 62, (__int64 *)a2, 0, -536854120);
      goto LABEL_18;
    }
    DataBuffer = (IN_ADDR *)NdisGetDataBuffer(v5, v8, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v5, v9);
  *(_DWORD *)(a2 + 48) += v9;
  if ( *(_BYTE *)a1 == 3 && *(_BYTE *)(a1 + 1) == 4 )
  {
    Ipv4pUpdatePathMtu(*(_QWORD *)(a2 + 216), a1, DataBuffer);
  }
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
  *(_DWORD *)(a2 + 176) = IppGetExternalScopeId(*(_DWORD **)(v10 + 8), v11);
  do
  {
    v12 = *(int *)(a2 + 44);
    if ( (_DWORD)v12 == 59 )
    {
      break;
    }
    if ( (_DWORD)v12 == 17 && *((_WORD *)off_14021B910 + 2) == 2 && IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8)) )
    {
      v13 = (int *)&IpUdpEspDemux;
    }
    else
    {
      v13 = &Ipv4Global + 18 * v12 + 126;
    }
    if ( !*((_QWORD *)v13 + 1) && !RoReferenceEx(v13 + 13) )
    {
      v16 = 8;
      goto LABEL_26;
    }
    IppDeliverControlToProtocol((__int64)v13, a2);
    v14 = *(_QWORD *)(a2 + 8);
  }
  while ( v14 && *(_DWORD *)(v14 + 140) == 261 );
LABEL_18:
  v15 = *(_QWORD *)(a2 + 8);
  if ( v15 )
  {
    if ( *(_DWORD *)(v15 + 140) )
    {
      NetioRetreatNetBuffer(*(_NET_BUFFER **)(v15 + 8), *(_DWORD *)(a2 + 48) - v20, 0);
      *(_OWORD *)a2 = v17;
      *(_OWORD *)(a2 + 16) = v18;
      *(_OWORD *)(a2 + 32) = v19;
      *(_OWORD *)(a2 + 48) = v20;
      *(_OWORD *)(a2 + 64) = v21;
      *(_OWORD *)(a2 + 80) = v22;
      *(_OWORD *)(a2 + 96) = v23;
      *(_OWORD *)(a2 + 112) = v24;
      *(_OWORD *)(a2 + 128) = v25;
      *(_OWORD *)(a2 + 144) = v26;
      *(_OWORD *)(a2 + 160) = v27;
      *(_QWORD *)(a2 + 176) = v28;
    }
    else
    {
      NetioDereferenceNetBufferList(v15, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
}
