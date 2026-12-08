/*
 * XREFs of KeRecomputeCpuSetAffinityProcess
 * Callers:
 *     NtSetInformationProcess
 *     PspAssignCpuPartitionsToProcess
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAcquireProcessLockExclusive
 *     KiProcessDeferredReadyList
 *     KiUpdateThreadCpuSetAffinitiesProcess
 */

char __fastcall KeRecomputeCpuSetAffinityProcess(__int64 a1)
{
  unsigned __int8 v3; // [rsp+30h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v4; // [rsp+38h] [rbp+10h] BYREF

  v4.Next = 0LL;
  v3 = 0;
  KiAcquireProcessLockExclusive((struct _KPROCESS *)a1, &v3);
  KiUpdateThreadCpuSetAffinitiesProcess(a1, &v4);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  return KiProcessDeferredReadyList(KeGetCurrentPrcb(), (__int64 *)&v4, v3);
}
