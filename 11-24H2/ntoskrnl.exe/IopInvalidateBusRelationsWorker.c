/*
 * XREFs of IopInvalidateBusRelationsWorker
 * Callers:
 *     PnpWaitForDevicesToStart
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IopProcessInvalidateBusRelationsRequest
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseGuardedMutex
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

void IopInvalidateBusRelationsWorker()
{
  KIRQL v0; // r9
  __int64 **v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // r9d
  PVOID *v6; // rbx
  __int64 v7; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  p_P = &P;
  P = &P;
  ExAcquireFastMutex(&IoInvalidateBusRelationsMutex);
  v0 = KeAcquireSpinLockRaiseToDpc(&IoInvalidateBusRelationsLock);
  if ( (__int64 *)IoInvalidateBusRelationsQueue != &IoInvalidateBusRelationsQueue )
  {
    v1 = (__int64 **)p_P;
    if ( *((PVOID **)P + 1) != &P
      || *p_P != &P
      || *(__int64 **)(IoInvalidateBusRelationsQueue + 8) != &IoInvalidateBusRelationsQueue
      || *(__int64 **)qword_140F8D198 != &IoInvalidateBusRelationsQueue
      || (*p_P = &IoInvalidateBusRelationsQueue,
          p_P = (PVOID *)qword_140F8D198,
          *(_QWORD *)qword_140F8D198 = &P,
          v2 = IoInvalidateBusRelationsQueue,
          qword_140F8D198 = (__int64)v1,
          *(__int64 **)(IoInvalidateBusRelationsQueue + 8) != &IoInvalidateBusRelationsQueue)
      || *v1 != &IoInvalidateBusRelationsQueue )
    {
LABEL_14:
      __fastfail(3u);
    }
    *v1 = (__int64 *)IoInvalidateBusRelationsQueue;
    *(_QWORD *)(v2 + 8) = v1;
    qword_140F8D198 = (__int64)&IoInvalidateBusRelationsQueue;
    IoInvalidateBusRelationsQueue = (__int64)&IoInvalidateBusRelationsQueue;
  }
  KeReleaseSpinLock(&IoInvalidateBusRelationsLock, v0);
  while ( 1 )
  {
    v6 = (PVOID *)P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_14;
    }
    v7 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_14;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v7 + 8) = &P;
    IopProcessInvalidateBusRelationsRequest((__int64)v6, v3, v4, v5);
    ObfDereferenceObjectWithTag(v6[2], 'epnP');
    v6[2] = 0LL;
    ExFreePoolWithTag(v6, 'oipP');
  }
  KeReleaseGuardedMutex(&IoInvalidateBusRelationsMutex);
}
