/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1400D5718
 * Callers:
 *     Ipv6pHandleMldQuery @ 0x1400D4B94 (Ipv6pHandleMldQuery.c)
 *     IgmpReceiveDatagrams @ 0x1400D5050 (IgmpReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     IppMillisecondsToTicks @ 0x140047E10 (IppMillisecondsToTicks.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1400D4978 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1400D55E0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppSetMulticastDiscoveryVersion @ 0x140108E4C (IppSetMulticastDiscoveryVersion.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(
        __int64 *a1,
        int a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  KSPIN_LOCK v6; // rax
  __int64 v9; // rdi
  __int64 v11; // rcx
  PVOID *v12; // rax
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  PVOID *v14; // rbx
  int v16; // eax
  unsigned int v17; // r9d
  unsigned int v18; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]

  v6 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v11 = *(_QWORD *)(v6 + 40);
  v20 = 0LL;
  *(_QWORD *)&v21 = 0LL;
  DWORD2(v21) = 0;
  if ( *(_DWORD *)(v11 + 19696) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
    ;
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v14 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v14);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v16 = IppMillisecondsToTicks((a6 + 4) / 5 + 125000 * *((_DWORD *)a1 + 192));
      v18 = v16 + v17;
      *((_DWORD *)a1 + v9 + 189) = v16 + v17;
      if ( !(v16 + v17) )
      {
        *((_DWORD *)a1 + v9 + 189) = 1;
        v18 = 1;
      }
      IppTimerUpdateNextExpirationTick(v17, v18);
    }
    if ( (int)v9 < *((_DWORD *)a1 + 188) )
      IppSetMulticastDiscoveryVersion(a1);
    v20 = 0LL;
    v21 = 0LL;
    while ( 1 )
    {
      v12 = IppEnumerateAdaptiveTableEntry((PVOID **)a1 + 83, (ULONG *)&v20);
      if ( !v12 )
        break;
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)(v12 - 9), 1, 0, 0LL, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
