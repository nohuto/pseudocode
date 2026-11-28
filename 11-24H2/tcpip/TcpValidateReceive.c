/*
 * XREFs of TcpValidateReceive @ 0x1400DD950
 * Callers:
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     TcpInspectReceiveDiscard @ 0x1400688EC (TcpInspectReceiveDiscard.c)
 *     TcpRecordSoftErrorDatagram @ 0x140095AC8 (TcpRecordSoftErrorDatagram.c)
 *     INET_IS_UNALIGNED_ADDR_UNSPECIFIED @ 0x1400DDB70 (INET_IS_UNALIGNED_ADDR_UNSPECIFIED.c)
 *     InetChecksumDatagramAf @ 0x1400DDBD0 (InetChecksumDatagramAf.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rdi
  struct _NET_BUFFER *v6; // rbp
  _BYTE *DataBuffer; // r14
  ULONG v8; // esi
  __int64 v9; // rcx
  int v11; // r9d
  unsigned int v12; // r8d

  v3 = (__int64)a2;
  v4 = a3;
  v5 = a1;
  *(_DWORD *)(a2[1] + 140LL) = 0;
  if ( *(_DWORD *)(a2[4] + 24LL) != 1 )
  {
    v11 = -536853204;
    v12 = 1;
    goto LABEL_19;
  }
  if ( (unsigned __int8)INET_IS_UNALIGNED_ADDR_UNSPECIFIED(*(unsigned __int16 *)(a1 + 24), a2[3]) )
  {
    v11 = -536853203;
    v12 = 0;
LABEL_18:
    a2 = (_QWORD *)v3;
    a1 = v5;
LABEL_19:
    TcpInspectReceiveDiscard(a1, a2, v12, v11);
LABEL_13:
    ++*(_DWORD *)(192 * v4 + *(_QWORD *)(v5 + 128) + 72);
    return 0LL;
  }
  v6 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
  if ( v6->DataLength < 0x14 )
  {
    v11 = -536853202;
    v12 = 2;
    goto LABEL_18;
  }
  DataBuffer = NdisGetDataBuffer(v6, 0x14u, (PVOID)(v3 + 96), 1u, 0);
  v8 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v8 < 0x14 || v8 > v6->DataLength )
  {
    TcpInspectReceiveDiscard(v5, (_QWORD *)v3, 2u, -536853201);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(v5, v3, (__int64)DataBuffer, 8);
    goto LABEL_13;
  }
  if ( v8 > 0x14 && *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset < v8 )
    DataBuffer = NdisGetDataBuffer(v6, v8, (PVOID)(v3 + 96), 1u, 0);
  if ( (unsigned int)InetChecksumDatagramAf(v5, v3, v6->DataLength) != 0xFFFF )
  {
    TcpInspectReceiveDiscard(v5, (_QWORD *)v3, 3u, -536853200);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(v5, v3, (__int64)DataBuffer, 7);
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v4 + 11);
    goto LABEL_13;
  }
  NetioAdvanceNetBuffer(v6, v8);
  *(_DWORD *)(v3 + 48) += v8;
  v9 = *(_QWORD *)(v3 + 8);
  if ( (DataBuffer[13] & 8) != 0 )
    *(_DWORD *)(v9 + 136) |= 0x80000000;
  else
    *(_DWORD *)(v9 + 136) &= ~0x80000000;
  return DataBuffer;
}
