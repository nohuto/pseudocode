/*
 * XREFs of TcpDeliverFinToClient @ 0x140035D10
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpAllowFin @ 0x1400359A8 (TcpAllowFin.c)
 *     TcpDeliverInput @ 0x1400A6C80 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1400B03D0 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpHasRequestReceive @ 0x140035EB0 (TcpHasRequestReceive.c)
 *     TcpNotifyDisconnectDelivery @ 0x140035EE0 (TcpNotifyDisconnectDelivery.c)
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6E80 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  bool v1; // zf
  KSPIN_LOCK *v3; // rcx
  int v4; // eax
  int v5; // [rsp+60h] [rbp-48h]
  char v6; // [rsp+70h] [rbp-38h] BYREF
  __int128 v7; // [rsp+71h] [rbp-37h]
  _QWORD v8[2]; // [rsp+88h] [rbp-20h] BYREF

  v1 = (SpinLock[15] & 0x100000) == 0;
  v7 = 0LL;
  if ( v1 )
  {
    if ( (unsigned __int8)TcpHasRequestReceive() )
    {
      TcpFlushTcbDelivery(v3);
      if ( SpinLock[82] )
        TcpFlushTcbDelivery(SpinLock);
    }
    v4 = *((_DWORD *)SpinLock + 30);
    if ( (v4 & 0x80u) == 0 )
    {
      *((_DWORD *)SpinLock + 30) = v4 | 0x80;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 1) != 0 )
      {
        v5 = *((_DWORD *)SpinLock + 132);
        v8[1] = 0LL;
        v8[0] = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v8,
          (_DWORD)SpinLock,
          (_BYTE)SpinLock + 40,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          v5);
      }
      *((_DWORD *)SpinLock + 30) |= 0x100000u;
      v6 = 0;
      SpinLock[69] = (KSPIN_LOCK)&v6;
      TcpNotifyDisconnectDelivery(SpinLock);
      TcpLeaveTcbDelivery((unsigned int *)SpinLock, SpinLock + 69);
      if ( (SpinLock[15] & 2) == 0 && (*((_DWORD *)SpinLock + 31) & 2) == 0 )
        TcpShutdownTcb(SpinLock);
    }
  }
}
