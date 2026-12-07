/*
 * XREFs of NvmeNamespaceDeregisterFromPoFx
 * Callers:
 *     NvmeNamespaceRemoveDeviceIrp
 *     NvmeNamespaceSurpriseRemovalIrp
 * Callees:
 *     NvmeNamespaceCancelWaitWakeIrp
 */

void __fastcall NvmeNamespaceDeregisterFromPoFx(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 128);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_BYTE *)(v1 + 1) == 1 )
  {
    if ( **(_BYTE **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) == 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 96), 0, 1) == 1 )
    {
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) + 8LL), 0, 0);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 128) + 88LL), &LockHandle);
    NvmeNamespaceCancelWaitWakeIrp(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_BYTE *)(*(_QWORD *)(a1 + 128) + 1LL) = 0;
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 128) + 40LL));
    v3 = *(_QWORD *)(a1 + 128);
    v4 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    v5 = *(void **)(v4 + 56);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'OPaR');
      *(_QWORD *)(v4 + 56) = 0LL;
      *(_DWORD *)(v4 + 48) = 0;
    }
    PoFxUnregisterDevice(*(POHANDLE *)v4);
    ExFreePoolWithTag((PVOID)v4, 'OPaR');
  }
}
