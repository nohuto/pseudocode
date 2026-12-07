/*
 * XREFs of KeSetUserAffinityThread
 * Callers:
 *     ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 *     ExpWorkerThread
 *     ExpWorkQueueManagerThread
 *     MiStoreWriteModifiedPages
 *     NtSetInformationThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeIsEmptyAffinityEx
 *     KeIsSubsetAffinityEx
 *     KiExtendProcessAffinity
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAffinityThread
 */

char __fastcall KeSetUserAffinityThread(__int64 a1, struct _KAFFINITY_EX *a2)
{
  __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r15
  struct _SINGLE_LIST_ENTRY v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 544);
  v8.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
  if ( !(unsigned int)KeIsSubsetAffinityEx(&a2->Count, *(unsigned __int16 **)(v2 + 80)) )
  {
    KiExtendProcessAffinity(v2, &a2->Count);
  }
  if ( (unsigned int)KeIsEmptyAffinityEx(&a2->Count) )
  {
    a2 = *(struct _KAFFINITY_EX **)(v2 + 80);
  }
  KiSetAffinityThread(a1, &v8, a2, CurrentIrql);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
  return KiProcessDeferredReadyList(CurrentPrcb, (__int64 *)&v8, CurrentIrql);
}
