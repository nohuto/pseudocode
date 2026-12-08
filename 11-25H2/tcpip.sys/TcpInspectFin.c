/*
 * XREFs of TcpInspectFin
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     InetInspectRemoteDisconnect
 *     TcpAbortTcbDelivery
 *     TcpAllowFin
 *     TcpDereferenceTcb
 */

void __fastcall TcpInspectFin(volatile signed __int64 *SpinLock)
{
  int v2; // ecx
  int v3; // eax

  if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  v2 = InetInspectRemoteDisconnect((__int64)SpinLock, *((_QWORD *)SpinLock + 113));
  if ( v2 == 1 )
  {
    TcpDereferenceTcb((__int64)SpinLock);
    TcpAllowFin((__int64)SpinLock);
  }
  else
  {
    v3 = *((_DWORD *)SpinLock + 30);
    if ( v2 )
    {
      *((_DWORD *)SpinLock + 30) = v3 | 0x20;
    }
    else
    {
      *((_DWORD *)SpinLock + 30) = v3 | 0x200;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      TcpDereferenceTcb((__int64)SpinLock);
    }
  }
}
