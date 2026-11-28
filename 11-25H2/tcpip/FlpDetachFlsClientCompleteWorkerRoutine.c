/*
 * XREFs of FlpDetachFlsClientCompleteWorkerRoutine @ 0x1401A1AE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpUninitializeDatapathContexts @ 0x1401A2798 (FlpUninitializeDatapathContexts.c)
 */

void __fastcall FlpDetachFlsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  _QWORD *v4; // rcx
  PVOID *v5; // rax
  struct _IO_WORKITEM *v6; // rcx
  void *v7; // rcx
  struct _NDIS_GENERIC_OBJECT *v8; // rcx
  void *v9; // rcx

  v2 = *((_QWORD *)Context + 7);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2 + 752, 0LL);
  --*(_DWORD *)(v2 + 776);
  v4 = *(_QWORD **)Context;
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || (v5 = (PVOID *)*((_QWORD *)Context + 1), *v5 != Context) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  ExReleasePushLockExclusiveEx(v2 + 752, 0LL);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2 + 752, 0LL);
  if ( !*(_DWORD *)(v2 + 776) )
    FlpUninitializeDatapathContexts(v2 + 664);
  ExReleasePushLockExclusiveEx(v2 + 752, 0LL);
  KeLeaveCriticalRegion();
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  v6 = (struct _IO_WORKITEM *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 8) = 0LL;
  IoFreeWorkItem(v6);
  v7 = (void *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 14) = 0LL;
  NdisFreeNetBufferListPool(v7);
  v8 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 11);
  *((_QWORD *)Context + 12) = 0LL;
  NdisFreeGenericObject(v8);
  v9 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 11) = 0LL;
  NmrProviderDetachClientComplete(v9);
}
