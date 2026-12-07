/*
 * XREFs of TcpValidateReceive
 * Callers:
 *     TcpReceive
 * Callees:
 *     INET_IS_UNALIGNED_ADDR_UNSPECIFIED
 *     InetChecksumDatagramAf
 *     NetioAdvanceNetBuffer
 *     TcpInspectReceiveDiscard
 *     TcpRecordSoftErrorDatagram
 */

__int16 *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  _QWORD *v5; // rdi
  _NET_BUFFER *v6; // rbp
  __int16 *DataBuffer; // r14
  ULONG v8; // esi
  __int64 v9; // rcx
  int v11; // r9d
  int v12; // r8d

  v3 = a2;
  v4 = a3;
  v5 = (_QWORD *)a1;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    v11 = -536853204;
    v12 = 1;
    goto LABEL_19;
  }
  if ( INET_IS_UNALIGNED_ADDR_UNSPECIFIED(*(_WORD *)(a1 + 24), *(const void **)(a2 + 24)) )
  {
    v11 = -536853203;
    v12 = 0;
LABEL_18:
    a2 = v3;
    a1 = (__int64)v5;
LABEL_19:
    TcpInspectReceiveDiscard(a1, (__int64 *)a2, v12, v11);
LABEL_13:
    ++*(_DWORD *)(192 * v4 + v5[16] + 72);
    return 0LL;
  }
  v6 = *(_NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
  if ( v6->DataLength < 0x14 )
  {
    v11 = -536853202;
    v12 = 2;
    goto LABEL_18;
  }
  DataBuffer = (__int16 *)NdisGetDataBuffer(v6, 0x14u, (PVOID)(v3 + 96), 1u, 0);
  v8 = 4 * (*((unsigned __int8 *)DataBuffer + 12) >> 4);
  if ( v8 < 0x14 || v8 > v6->DataLength )
  {
    TcpInspectReceiveDiscard((__int64)v5, (__int64 *)v3, 2, -536853201);
    if ( TcpEstatsDataCount )
    {
      TcpRecordSoftErrorDatagram((__int64)v5, v3, DataBuffer, 8);
    }
    goto LABEL_13;
  }
  if ( v8 > 0x14 && *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset < v8 )
  {
    DataBuffer = (__int16 *)NdisGetDataBuffer(v6, v8, (PVOID)(v3 + 96), 1u, 0);
  }
  if ( (unsigned int)InetChecksumDatagramAf(v5, (_QWORD *)v3, v6->DataLength) != 0xFFFF )
  {
    TcpInspectReceiveDiscard((__int64)v5, (__int64 *)v3, 3, -536853200);
    if ( TcpEstatsDataCount )
    {
      TcpRecordSoftErrorDatagram((__int64)v5, v3, DataBuffer, 7);
    }
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v4 + 11);
    goto LABEL_13;
  }
  NetioAdvanceNetBuffer(v6, v8);
  *(_DWORD *)(v3 + 48) += v8;
  v9 = *(_QWORD *)(v3 + 8);
  if ( (*((_BYTE *)DataBuffer + 13) & 8) != 0 )
  {
    *(_DWORD *)(v9 + 136) |= 0x80000000;
  }
  else
  {
    *(_DWORD *)(v9 + 136) &= ~0x80000000;
  }
  return DataBuffer;
}
