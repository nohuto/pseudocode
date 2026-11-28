/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x140128D4C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpCreateAndAcceptTcbComplete @ 0x140061BD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 */

void __fastcall TcpSynchronizeTcbDelivery(unsigned int *SpinLock, unsigned int *a2, __int64 a3)
{
  __int64 v4; // r11
  KSPIN_LOCK v5; // rcx
  __int64 v6; // rcx

  v4 = 192LL * *a2;
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + v4 + 16);
  v5 = *((_QWORD *)SpinLock + 3);
  if ( *(_BYTE *)(v5 + 162) )
  {
    v6 = *(_QWORD *)(v5 + 128);
    if ( (SpinLock[202] & 0x400) != 0 )
      ++*(_DWORD *)(v6 + v4 + 136);
    else
      ++*(_DWORD *)(v6 + v4 + 140);
  }
  if ( (SpinLock[30] & 1) != 0 )
    TcpCreateAndConnectTcbComplete(SpinLock, 0);
  else
    TcpCreateAndAcceptTcbComplete((unsigned __int16 *)SpinLock, (__int64)a2, a3);
}
