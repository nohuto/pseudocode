/*
 * XREFs of IppProcessMulticastDiscoveryReport
 * Callers:
 *     IgmpReceiveDatagrams
 *     Ipv6pHandleMldReport
 * Callees:
 *     IppCancelMulticastTimer
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindMulticastAddressOnInterfaceUnderLock
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, char *a3)
{
  __int64 v6; // rbx
  int v7; // eax
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  PVOID *v9; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19696LL) != 2 )
  {
    return 3221225659LL;
  }
  v6 = a1 + 376;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v6 + 8) )
  {
    ;
  }
  v7 = *(_DWORD *)(a1 + 752);
  if ( a2 <= v7 && v7 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock((_QWORD *)a1, a3);
    v9 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 752) == 2 )
      {
        *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 33) = 0;
      }
      *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 32) = 0;
      if ( !*((_BYTE *)MulticastAddressOnInterfaceUnderLock + 124) )
      {
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 720),
          MulticastAddressOnInterfaceUnderLock + 17,
          MulticastAddressOnInterfaceUnderLock);
      }
      IppDereferenceLocalMulticastAddressUnderLock(v9);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
