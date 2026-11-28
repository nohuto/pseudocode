/*
 * XREFs of IppSuspectNeighborReachability @ 0x1400AC3A0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1400AABA0 (TcpNotifyTcbDelay.c)
 *     IpNlpSuspectNeighborReachability @ 0x14012D260 (IpNlpSuspectNeighborReachability.c)
 * Callees:
 *     IppUpdateNeighborState @ 0x14009A208 (IppUpdateNeighborState.c)
 */

void __fastcall IppSuspectNeighborReachability(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 296), &LockHandle);
  while ( *(_DWORD *)(v1 + 304) )
    ;
  v3 = *(_DWORD *)(a1 + 28) == 5;
  *(_DWORD *)(a1 + 32) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - 1;
  if ( v3 )
    IppUpdateNeighborState(a1, 4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
