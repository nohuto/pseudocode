/*
 * XREFs of TppIopFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 *     TpAdjustBindingCount
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppIopFree(_QWORD *BaseAddress)
{
  TpAdjustBindingCount(BaseAddress[18], 0xFFFFFFFF);
  BaseAddress[32] = 0LL;
  TppCleanupGroupMemberDestroy(BaseAddress);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x40000, BaseAddress);
}
