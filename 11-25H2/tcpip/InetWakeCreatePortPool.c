/*
 * XREFs of InetWakeCreatePortPool @ 0x1401B4D6C
 * Callers:
 *     TcpStartInetModule @ 0x14014DE50 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1401573F0 (UdpStartInetModule.c)
 * Callees:
 *     <none>
 */

KSPIN_LOCK *__fastcall InetWakeCreatePortPool(int a1)
{
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v3; // rbx

  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 40LL, 1347907145LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    KeInitializeSpinLock(Pool2);
    v3[3] = (KSPIN_LOCK)(v3 + 2);
    v3[2] = (KSPIN_LOCK)(v3 + 2);
    *((_DWORD *)v3 + 2) = a1;
  }
  return v3;
}
