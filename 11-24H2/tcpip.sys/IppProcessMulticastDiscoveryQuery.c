/*
 * XREFs of IppProcessMulticastDiscoveryQuery
 * Callers:
 *     IgmpReceiveDatagrams
 *     Ipv6pHandleMldQuery
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppEnumerateAdaptiveTableEntry
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppMillisecondsToTicks
 *     IppProcessMulticastDiscoveryQueryForSingleGroup
 *     IppSetMulticastDiscoveryVersion
 *     IppTimerUpdateNextExpirationTick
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
  __int64 v12; // r8
  PVOID *v13; // rax
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  PVOID *v15; // rbx
  int v17; // eax
  unsigned int v18; // r9d
  unsigned int v19; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-28h] BYREF
  __int128 v22; // [rsp+58h] [rbp-18h]

  v6 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v11 = *(_QWORD *)(v6 + 40);
  v21 = 0LL;
  *(_QWORD *)&v22 = 0LL;
  DWORD2(v22) = 0;
  if ( *(_DWORD *)(v11 + 19696) != 2 )
  {
    return 3221225659LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
  {
    ;
  }
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v15 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v15);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v17 = IppMillisecondsToTicks((a6 + 4) / 5 + 125000 * *((_DWORD *)a1 + 192));
      v19 = v17 + v18;
      *((_DWORD *)a1 + v9 + 189) = v17 + v18;
      if ( !(v17 + v18) )
      {
        *((_DWORD *)a1 + v9 + 189) = 1;
        v19 = 1;
      }
      IppTimerUpdateNextExpirationTick(v18, v19);
    }
    if ( (int)v9 < *((_DWORD *)a1 + 188) )
    {
      IppSetMulticastDiscoveryVersion((int *)a1, v9, v12);
    }
    v21 = 0LL;
    v22 = 0LL;
    while ( 1 )
    {
      v13 = IppEnumerateAdaptiveTableEntry((PVOID **)a1 + 83, (ULONG *)&v21);
      if ( !v13 )
      {
        break;
      }
      IppProcessMulticastDiscoveryQueryForSingleGroup((__int64)(v13 - 9), 1, 0, 0LL, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
