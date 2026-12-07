/*
 * XREFs of TcpAbortTcbDelivery
 * Callers:
 *     TcpConnectTimeout
 *     TcpCreateAndConnectTcbCancelRoutine
 *     TcpDeliverReceive
 *     TcpDisconnectTimeout
 *     TcpInspectFin
 *     TcpInspectReceive
 *     TcpKeepAliveTimeout
 *     TcpLeaveTcbDelivery
 *     TcpProcessFastDatagramBatch
 *     TcpRetransmitTimeout
 *     TcpSetTcbConnectionObject
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbControlReceive
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     TcpCloseTcb
 *     TcpShutdownTcb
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
    {
      v4 = (PKSPIN_LOCK)(SpinLock + 138);
    }
    else
    {
      v4 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
    }
    v5 = *v4;
    v6 = *(_BYTE *)v5;
    if ( (*(_BYTE *)v5 & 2) == 0 )
    {
      *(_DWORD *)(v5 + 8) = a2;
      *(_BYTE *)v5 = v6 | 2;
    }
  }
  else if ( TcpShutdownTcb((PKSPIN_LOCK)SpinLock, a2, 1, 0x11u) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
