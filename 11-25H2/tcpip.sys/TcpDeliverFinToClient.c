/*
 * XREFs of TcpDeliverFinToClient
 * Callers:
 *     TcpAllowFin
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpLeaveTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpFlushTcbDelivery
 *     TcpHasRequestReceive
 *     TcpLeaveTcbDelivery
 *     TcpNotifyDisconnectDelivery
 *     TcpShutdownTcb
 */

void __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  bool v1; // zf
  KSPIN_LOCK *v3; // rcx
  int v4; // eax
  int v5; // [rsp+38h] [rbp-70h]
  int v6; // [rsp+48h] [rbp-60h]
  int v7; // [rsp+50h] [rbp-58h]
  int v8; // [rsp+58h] [rbp-50h]
  int v9; // [rsp+60h] [rbp-48h]
  char v10; // [rsp+70h] [rbp-38h] BYREF
  __int128 v11; // [rsp+71h] [rbp-37h]
  GUID v12; // [rsp+88h] [rbp-20h] BYREF

  v1 = (SpinLock[15] & 0x100000) == 0;
  v11 = 0LL;
  if ( v1 )
  {
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      TcpFlushTcbDelivery(v3);
      if ( SpinLock[82] )
      {
        TcpFlushTcbDelivery(SpinLock);
      }
    }
    v4 = *((_DWORD *)SpinLock + 30);
    if ( (v4 & 0x80u) == 0 )
    {
      *((_DWORD *)SpinLock + 30) = v4 | 0x80;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 1) != 0 )
      {
        v9 = *((_DWORD *)SpinLock + 132);
        v8 = 0;
        v7 = 0;
        v6 = 0;
        v5 = 0;
        *(_QWORD *)v12.Data4 = 0LL;
        *(_QWORD *)&v12.Data1 = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_FIN,
          &v12,
          SpinLock,
          SpinLock + 69,
          0LL,
          0LL,
          v5,
          0LL,
          v6,
          v7,
          v8,
          v9);
      }
      *((_DWORD *)SpinLock + 30) |= 0x100000u;
      v10 = 0;
      SpinLock[69] = (KSPIN_LOCK)&v10;
      TcpNotifyDisconnectDelivery(SpinLock);
      TcpLeaveTcbDelivery(SpinLock);
      if ( (SpinLock[15] & 2) == 0 && (*((_DWORD *)SpinLock + 31) & 2) == 0 )
      {
        TcpShutdownTcb(SpinLock);
      }
    }
  }
}
