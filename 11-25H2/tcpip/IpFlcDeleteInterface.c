/*
 * XREFs of IpFlcDeleteInterface @ 0x14009B730
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F22C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppUnAddressInterfaceUnderLock @ 0x14009B9E8 (IppUnAddressInterfaceUnderLock.c)
 *     IppCleanupIpsServiceChain @ 0x14009BB10 (IppCleanupIpsServiceChain.c)
 *     IppDeleteMfes @ 0x14009BBF8 (IppDeleteMfes.c)
 *     IppDereferenceCompartmentInterfaceSetUnderLock @ 0x14009BD2C (IppDereferenceCompartmentInterfaceSetUnderLock.c)
 *     IppReassemblyInterfaceCleanup @ 0x14009BD4C (IppReassemblyInterfaceCleanup.c)
 *     IppResetAllMulticastGroups @ 0x14009BE64 (IppResetAllMulticastGroups.c)
 *     IppDeleteOffloadEncapsulation @ 0x14009BFB0 (IppDeleteOffloadEncapsulation.c)
 *     IppDeleteSitePrefixes @ 0x14009C040 (IppDeleteSitePrefixes.c)
 *     IppGarbageCollectPaths @ 0x14009C0DC (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x14009C354 (IppGarbageCollectRoutes.c)
 *     IppFlushDropQueue @ 0x1400ED418 (IppFlushDropQueue.c)
 *     IppNotifyInterfaceChange @ 0x14014057C (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IpFlcDeleteInterface(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 **v6; // rcx
  __int64 v7; // rdx
  __int64 **v8; // rcx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+60h] [rbp+1Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+78h] [rbp+37h] BYREF

  v1 = (__int64 *)a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v13, 0, sizeof(v13));
  v3 = *v1;
  v4 = *(_QWORD *)(v1[15] + 56);
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_INTERFACE_DELETION,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v1 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  v1[17] = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19896), &LockHandle);
  while ( *(_DWORD *)(v4 + 19904) )
    ;
  v5 = v1[20];
  if ( *(__int64 **)(v5 + 8) != v1 + 20 )
    goto LABEL_7;
  v6 = (__int64 **)v1[21];
  if ( *v6 != v1 + 20 )
    goto LABEL_7;
  *v6 = (__int64 *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  --*(_DWORD *)(v4 + 19928);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19880), &v13);
  while ( *(_DWORD *)(v4 + 19888) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 152), &LockHandle);
  while ( *(_DWORD *)(v3 + 160) )
    ;
  memset(&v12, 0, sizeof(v12));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v1 + 47, &v12);
  while ( *((_DWORD *)v1 + 96) )
    ;
  *((_BYTE *)v1 + 392) |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  KeReleaseInStackQueuedSpinLock(&v12);
  v7 = v1[22];
  if ( *(__int64 **)(v7 + 8) != v1 + 22 || (v8 = (__int64 **)v1[23], *v8 != v1 + 22) )
LABEL_7:
    __fastfail(3u);
  *v8 = (__int64 *)v7;
  *(_QWORD *)(v7 + 8) = v8;
  IppDereferenceCompartmentInterfaceSetUnderLock(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v13);
  IppCleanupIpsServiceChain(v1, v4);
  IppDeleteMfes(v3, v1, 0LL);
  v9 = v1[41];
  v1[41] = 0LL;
  if ( v9 )
    IppFlushDropQueue(*(_QWORD *)(*v1 + 40), v9, 0LL);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v1, 2LL);
  IppReassemblyInterfaceCleanup(v1);
  IppDeleteOffloadEncapsulation(v1);
  IppNotifyInterfaceChangeToNlClients(v1, 2);
  IppNotifyInterfaceChange((_DWORD)v1, 0, 2, 0, 1);
  IppDereferenceInterface(v1);
  return 259LL;
}
