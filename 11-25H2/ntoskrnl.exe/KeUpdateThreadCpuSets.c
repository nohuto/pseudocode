/*
 * XREFs of KeUpdateThreadCpuSets
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 */

char __fastcall KeUpdateThreadCpuSets(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  struct _SINGLE_LIST_ENTRY v4; // [rsp+38h] [rbp+10h] BYREF

  v4.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiUpdateThreadCpuSetAffinitiesFromDpcLevel(a1, &v4);
  return KiProcessDeferredReadyList(KeGetCurrentPrcb(), (__int64 *)&v4, CurrentIrql);
}
