/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x1400D54EC
 * Callers:
 *     Ipv6pHandleMldReport @ 0x1400D4EA8 (Ipv6pHandleMldReport.c)
 *     IgmpReceiveDatagrams @ 0x1400D5050 (IgmpReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1400D55E0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1400D56F0 (IppCancelMulticastTimer.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  _QWORD *v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19696LL) != 2 )
    return 3221225659LL;
  v6 = a1 + 376;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v6 + 8) )
    ;
  v7 = *(_DWORD *)(a1 + 752);
  if ( a2 <= v7 && v7 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v9 = (_QWORD *)MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 752) == 2 )
        *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 132) = 0;
      *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 128) = 0;
      if ( !*(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 124) )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 720),
          MulticastAddressOnInterfaceUnderLock + 136,
          MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(v9);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
