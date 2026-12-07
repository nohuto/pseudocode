/*
 * XREFs of TcpSynchronizeTcbDelivery
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 */

void __fastcall TcpSynchronizeTcbDelivery(PKSPIN_LOCK SpinLock, unsigned int *a2, __int64 a3)
{
  __int64 v4; // r11
  KSPIN_LOCK v5; // rcx
  __int64 v6; // rcx

  v4 = 192LL * *a2;
  ++*(_DWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v4 + 16);
  v5 = SpinLock[3];
  if ( *(_BYTE *)(v5 + 162) )
  {
    v6 = *(_QWORD *)(v5 + 128);
    if ( (SpinLock[101] & 0x400) != 0 )
    {
      ++*(_DWORD *)(v6 + v4 + 136);
    }
    else
    {
      ++*(_DWORD *)(v6 + v4 + 140);
    }
  }
  if ( (SpinLock[15] & 1) != 0 )
  {
    TcpCreateAndConnectTcbComplete(SpinLock, 0);
  }
  else
  {
    TcpCreateAndAcceptTcbComplete((__int64)SpinLock, (__int64)a2, a3);
  }
}
