/*
 * XREFs of EtwpSendTraceEvent
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpTraceMessageVa
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 * Callees:
 *     EtwpGetNextEventOffsetType
 *     EtwpSendDbgId
 *     KdSendTraceData
 *     memset_0
 *     ObGetCurrentIrql
 */

void __fastcall EtwpSendTraceEvent(__int64 a1, __int64 a2)
{
  __int128 *v4; // r9
  __int64 v5; // r10
  __int128 v6; // xmm0
  _OWORD *v7; // [rsp+20h] [rbp-19h] BYREF
  int v8; // [rsp+28h] [rbp-11h]
  __int64 v9; // [rsp+30h] [rbp-9h]
  unsigned int v10; // [rsp+38h] [rbp-1h]
  _OWORD v11[3]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v12; // [rsp+70h] [rbp+37h]
  __int64 v13; // [rsp+80h] [rbp+47h]
  unsigned int v14; // [rsp+A0h] [rbp+67h] BYREF

  memset_0(v11, 0, 0x48uLL);
  v14 = 0;
  if ( (*(_DWORD *)(a1 + 824) & 0x800) != 0 && ObGetCurrentIrql() < 2u )
  {
    EtwpSendDbgId(a1);
  }
  if ( (unsigned int)EtwpGetNextEventOffsetType(*(unsigned int **)a2, *(_DWORD *)(a2 + 16), &v14) )
  {
    if ( (unsigned __int64)v14 + 72 <= (unsigned int)(KdTransportMaxPacketSize - 64) )
    {
      v6 = *v4;
      v8 = 72;
      v10 = v14;
      v11[0] = v6;
      v11[1] = v4[1];
      v11[2] = v4[2];
      v12 = v4[3];
      *(_QWORD *)&v6 = *((_QWORD *)v4 + 8);
      LODWORD(v11[0]) = v14 + 72;
      LODWORD(v12) = v14 + 72;
      v7 = v11;
      v9 = (__int64)v4 + v5;
      v13 = v6;
      KdSendTraceData((__int64)&v7, 2u);
    }
  }
}
