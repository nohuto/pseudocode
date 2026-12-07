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
  __int64 v2; // rdx
  int v3; // ecx
  int v4; // eax
  __int64 v5; // rdx

  if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  v3 = InetInspectRemoteDisconnect((__int64)SpinLock, *((_QWORD *)SpinLock + 113));
  if ( v3 == 1 )
  {
    TcpDereferenceTcb((__int64)SpinLock, v2);
    TcpAllowFin((__int64)SpinLock);
  }
  else
  {
    v4 = *((_DWORD *)SpinLock + 30);
    if ( v3 )
    {
      *((_DWORD *)SpinLock + 30) = v4 | 0x20;
    }
    else
    {
      *((_DWORD *)SpinLock + 30) = v4 | 0x200;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      TcpDereferenceTcb((__int64)SpinLock, v5);
    }
  }
}
