/*
 * XREFs of FlpDetachFlsClientCompleteWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     FlpUninitializeDatapathContexts
 */

void __fastcall FlpDetachFlsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  _QWORD *v4; // rcx
  PVOID *v5; // rax
  _IO_WORKITEM *v6; // rcx
  void *v7; // rcx
  _NDIS_GENERIC_OBJECT *v8; // rcx
  void *v9; // rcx

  v2 = *((_QWORD *)Context + 7);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 752), 0);
  --*(_DWORD *)(v2 + 776);
  v4 = *(_QWORD **)Context;
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || (v5 = (PVOID *)*((_QWORD *)Context + 1), *v5 != Context) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 752), 0);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 752), 0);
  if ( !*(_DWORD *)(v2 + 776) )
  {
    FlpUninitializeDatapathContexts(v2 + 664);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 752), 0);
  KeLeaveCriticalRegion();
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  v6 = (_IO_WORKITEM *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 8) = 0LL;
  IoFreeWorkItem(v6);
  v7 = (void *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 14) = 0LL;
  NdisFreeNetBufferListPool(v7);
  v8 = (_NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 11);
  *((_QWORD *)Context + 12) = 0LL;
  NdisFreeGenericObject(v8);
  v9 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 11) = 0LL;
  NmrProviderDetachClientComplete(v9);
}
