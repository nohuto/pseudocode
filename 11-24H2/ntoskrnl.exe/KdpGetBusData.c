/*
 * XREFs of KdpGetBusData
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpSysReadBusData
 */

__int64 __fastcall KdpGetBusData(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rcx
  ULONG v6; // ebx
  ULONG v7; // r9d
  ULONG v8; // r8d
  ULONG v9; // edx
  BUS_DATA_TYPE v10; // ecx
  int BusData; // eax
  bool v12; // cf
  void *v14; // [rsp+20h] [rbp-38h]
  _QWORD v15[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v15[0] = 0LL;
  v15[1] = a1;
  v5 = (unsigned int)a1[8];
  LOWORD(v15[0]) = 56;
  if ( v5 > (unsigned __int64)(unsigned int)KdTransportMaxPacketSize - 56 )
  {
    LODWORD(v5) = KdTransportMaxPacketSize - 56;
  }
  v6 = *(unsigned __int16 *)(a2 + 2);
  v7 = a1[7];
  v8 = a1[6];
  if ( (unsigned int)v5 <= v6 )
  {
    v6 = v5;
  }
  v10 = a1[4];
  v9 = a1[5];
  v14 = *(void **)(a2 + 8);
  LODWORD(v16) = v6;
  BusData = KdpSysReadBusData(v10, v9, v8, v7, v14, v6, (ULONG *)&v16);
  v12 = (unsigned int)v16 < v6;
  a1[2] = BusData;
  if ( v12 )
  {
    v6 = v16;
  }
  a1[8] = v6;
  *(_WORD *)a2 = v6;
  return KdSendPacket(2LL, (__int64)v15, a2, (__int64)&KdDebuggerNotPresent + 4);
}
