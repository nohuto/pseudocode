/*
 * XREFs of TcpInspectFin @ 0x140034040
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     InetInspectRemoteDisconnect @ 0x14003418C (InetInspectRemoteDisconnect.c)
 *     TcpAllowFin @ 0x1400359A8 (TcpAllowFin.c)
 */

__int64 __fastcall TcpInspectFin(volatile signed __int64 *SpinLock)
{
  int v2; // ecx
  __int64 result; // rax
  int v4; // eax

  if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
    __fastfail(0xEu);
  v2 = InetInspectRemoteDisconnect(SpinLock, *((_QWORD *)SpinLock + 113));
  if ( v2 == 1 )
  {
    TcpDereferenceTcb((__int64)SpinLock);
    return TcpAllowFin(SpinLock);
  }
  else
  {
    v4 = *((_DWORD *)SpinLock + 30);
    if ( v2 )
    {
      result = v4 | 0x20u;
      *((_DWORD *)SpinLock + 30) = result;
    }
    else
    {
      *((_DWORD *)SpinLock + 30) = v4 | 0x200;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      return TcpDereferenceTcb((__int64)SpinLock);
    }
  }
  return result;
}
