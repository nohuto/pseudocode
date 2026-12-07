/*
 * XREFs of KdpSetBusData
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpSysWriteBusData
 */

__int64 __fastcall KdpSetBusData(_DWORD *a1, __int64 a2, __int64 a3)
{
  ULONG v3; // r9d
  ULONG v4; // r8d
  void *v6; // rax
  ULONG v7; // edx
  ULONG v9; // [rsp+28h] [rbp-30h]
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v3 = a1[7];
  v4 = a1[6];
  LODWORD(v11) = 0;
  v10 = 0LL;
  LOWORD(v10) = 56;
  v9 = a1[8];
  v6 = *(void **)(a2 + 8);
  v7 = a1[5];
  *((_QWORD *)&v10 + 1) = a1;
  a1[2] = KdpSysWriteBusData((BUS_DATA_TYPE)a1[4], v7, v4, v3, v6, v9, (ULONG *)&v11);
  a1[8] = v11;
  return KdSendPacket(2LL, (__int64)&v10, 0LL, (__int64)&KdDebuggerNotPresent + 4);
}
