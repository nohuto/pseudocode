/*
 * XREFs of IppDeleteSubInterface @ 0x140110084
 * Callers:
 *     IpFlcAddSubInterface @ 0x14010FA30 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x140110050 (IpFlcDeleteSubInterface.c)
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppDeleteMfes @ 0x14009BBF8 (IppDeleteMfes.c)
 *     IppGarbageCollectPaths @ 0x14009C0DC (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x14009C354 (IppGarbageCollectRoutes.c)
 *     IppRecomputeMetric @ 0x1400D4FD0 (IppRecomputeMetric.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x140110260 (IppDeleteNeighborsUnderNSLock.c)
 *     IppInterfaceBwPersistParameters @ 0x14012364C (IppInterfaceBwPersistParameters.c)
 *     IppNotifyInterfaceChange @ 0x14014057C (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _QWORD v7[2]; // [rsp+48h] [rbp+7h] BYREF
  int v8; // [rsp+58h] [rbp+17h]
  int v9; // [rsp+5Ch] [rbp+1Bh]
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+60h] [rbp+1Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+37h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v10, 0, sizeof(v10));
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_SUBINTERFACE_DELETION,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(v1 + 8),
      *(_DWORD *)v3,
      *(unsigned __int16 *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 296), &v10);
  while ( *(_DWORD *)(v1 + 304) )
    ;
  v4 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(v4 + 8) != a1 + 72 || (v5 = *(_QWORD **)(a1 + 80), *v5 != a1 + 72) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*(_BYTE *)(v1 + 393) & 0x20) != 0 )
    IppRecomputeMetric(v1);
  if ( *(_DWORD *)(a1 + 96) == 1 && (*(_DWORD *)(v1 + 40))-- == 1 )
  {
    v7[0] = 1LL;
    v8 = 4;
    v9 = 16;
    v7[1] = v1 + 40;
    IppNotifyInterfaceChange(v1, 1073746026, 0, (unsigned int)v7, 11);
    IppInterfaceBwPersistParameters(v1);
  }
  IppDeleteNeighborsUnderNSLock(v1, a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v10);
  if ( *(_QWORD *)(v1 + 352) == v1 + 352 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 40) + 112LL))(v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDeleteMfes(v3, 0LL, a1);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
}
