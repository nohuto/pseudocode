/*
 * XREFs of IpFlcDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupIpsServiceChain
 *     IppDeleteMfes
 *     IppDeleteOffloadEncapsulation
 *     IppDeleteSitePrefixes
 *     IppDereferenceCompartmentInterfaceSetUnderLock
 *     IppDereferenceInterface
 *     IppFlushDropQueue
 *     IppGarbageCollectPaths
 *     IppGarbageCollectRoutes
 *     IppNotifyInterfaceChange
 *     IppNotifyInterfaceChangeToNlClients
 *     IppReassemblyInterfaceCleanup
 *     IppResetAllMulticastGroups
 *     IppUnAddressInterfaceUnderLock
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp+7h] BYREF
  _KLOCK_QUEUE_HANDLE v12; // [rsp+60h] [rbp+1Fh] BYREF
  _KLOCK_QUEUE_HANDLE v13; // [rsp+78h] [rbp+37h] BYREF

  v1 = a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v13, 0, sizeof(v13));
  v3 = *(_QWORD *)v1;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v1 + 8),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  }
  *(_QWORD *)(v1 + 136) = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19896), &LockHandle);
  while ( *(_DWORD *)(v4 + 19904) )
  {
    ;
  }
  v5 = *(_QWORD *)(v1 + 160);
  if ( *(_QWORD *)(v5 + 8) != v1 + 160 )
  {
    goto LABEL_7;
  }
  v6 = *(_QWORD **)(v1 + 168);
  if ( *v6 != v1 + 160 )
  {
    goto LABEL_7;
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  --*(_DWORD *)(v4 + 19928);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19880), &v13);
  while ( *(_DWORD *)(v4 + 19888) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 152), &LockHandle);
  while ( *(_DWORD *)(v3 + 160) )
  {
    ;
  }
  memset(&v12, 0, sizeof(v12));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &v12);
  while ( *(_DWORD *)(v1 + 384) )
  {
    ;
  }
  *(_BYTE *)(v1 + 392) |= 1u;
  IppResetAllMulticastGroups((__int64 *)v1);
  IppUnAddressInterfaceUnderLock(v1);
  KeReleaseInStackQueuedSpinLock(&v12);
  v7 = *(_QWORD *)(v1 + 176);
  if ( *(_QWORD *)(v7 + 8) != v1 + 176 || (v8 = *(_QWORD **)(v1 + 184), *v8 != v1 + 176) )
  {
LABEL_7:
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  IppDereferenceCompartmentInterfaceSetUnderLock(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v13);
  IppCleanupIpsServiceChain(v1, v4);
  IppDeleteMfes(v3, v1, 0LL);
  v9 = *(_QWORD **)(v1 + 328);
  *(_QWORD *)(v1 + 328) = 0LL;
  if ( v9 )
  {
    IppFlushDropQueue(*(_QWORD *)(*(_QWORD *)v1 + 40LL), v9, 0);
  }
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v1, 2);
  IppReassemblyInterfaceCleanup((_LIST_ENTRY *)v1);
  IppDeleteOffloadEncapsulation(v1);
  IppNotifyInterfaceChangeToNlClients((__int64 *)v1, 2);
  IppNotifyInterfaceChange(v1, 0, 2, 0LL, 1u);
  IppDereferenceInterface((PVOID)v1);
  return 259LL;
}
