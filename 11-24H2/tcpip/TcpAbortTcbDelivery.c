/*
 * XREFs of TcpAbortTcbDelivery @ 0x14002DC60
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpInspectFin @ 0x140034040 (TcpInspectFin.c)
 *     TcpTcbControlReceive @ 0x140098890 (TcpTcbControlReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverReceive @ 0x1400B0464 (TcpDeliverReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpRetransmitTimeout @ 0x1400B7120 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1400B8050 (TcpKeepAliveTimeout.c)
 *     TcpSetTcbConnectionObject @ 0x1400C1348 (TcpSetTcbConnectionObject.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1401087CC (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpSystemAbortTcb @ 0x140109F98 (TcpSystemAbortTcb.c)
 *     TcpDisconnectTimeout @ 0x1401353E8 (TcpDisconnectTimeout.c)
 *     TcpConnectTimeout @ 0x14014E6F0 (TcpConnectTimeout.c)
 * Callees:
 *     TcpCloseTcb @ 0x140083E10 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 */

void __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, int a2)
{
  int v2; // eax
  PKSPIN_LOCK v4; // rcx
  KSPIN_LOCK v5; // rcx
  char v6; // al

  v2 = SpinLock[30];
  if ( (v2 & 0x300000) != 0 )
  {
    if ( (v2 & 0x100000) != 0 )
      v4 = (PKSPIN_LOCK)(SpinLock + 138);
    else
      v4 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
    v5 = *v4;
    v6 = *(_BYTE *)v5;
    if ( (*(_BYTE *)v5 & 2) == 0 )
    {
      *(_DWORD *)(v5 + 8) = a2;
      *(_BYTE *)v5 = v6 | 2;
    }
  }
  else if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
