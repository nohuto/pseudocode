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

char __fastcall KeSetUserAffinityThread(struct _KTHREAD *a1, struct _KAFFINITY_EX *Affinity)
{
  _KPROCESS *Process; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r15
  struct _SINGLE_LIST_ENTRY v8; // [rsp+40h] [rbp+8h] BYREF

  Process = a1->Process;
  v8.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
  if ( !(unsigned int)KeIsSubsetAffinityEx(&Affinity->Count, &Process->Affinity->Count) )
  {
    KiExtendProcessAffinity((__int64)Process, &Affinity->Count);
  }
  if ( (unsigned int)KeIsEmptyAffinityEx(&Affinity->Count) )
  {
    Affinity = Process->Affinity;
  }
  KiSetAffinityThread((__int64)a1, &v8, Affinity, CurrentIrql);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
  return KiProcessDeferredReadyList(CurrentPrcb, (__int64 *)&v8, CurrentIrql);
}
