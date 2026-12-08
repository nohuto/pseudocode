/*
 * XREFs of ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxNewThreadNeeded@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_CONTEXT@1@@Z
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxBalancerThread(PRKEVENT *P)
{
  PRKEVENT v1; // rbx
  KIRQL v3; // si
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF
  int IdealProcessor; // [rsp+60h] [rbp+8h] BYREF

  v1 = *P;
  Object[0] = &(*P)[3].Header.WaitListHead;
  Object[1] = &v1[2].Header.WaitListHead;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 25);
  KeSetEvent(P[2], 0, 0);
  while ( KeWaitForMultipleObjects(2u, Object, WaitAny, WrKernel, 0, 0, 0LL, 0LL) )
  {
    v3 = ExAcquireSpinLockExclusive(&v1->Header.LockNV);
    KeResetEvent((PRKEVENT)((char *)v1 + 56));
    if ( SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxNewThreadNeeded((__int64)v1) )
    {
      IdealProcessor = SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerGetIdealProcessor(
                         (__int64)v1->Header.WaitListHead.Flink,
                         v1[7].Header.Lock,
                         1);
      ExReleaseSpinLockExclusive(&v1->Header.LockNV, v3);
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread((__int64)v1, (__int64)P[1], &IdealProcessor, 0LL);
    }
    else
    {
      ExReleaseSpinLockExclusive(&v1->Header.LockNV, v3);
    }
  }
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxDeleteThreadParams((__int64 *)P);
}
