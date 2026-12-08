/*
 * XREFs of MiDeleteKernelStackNode
 * Callers:
 *     MiInPageSingleKernelStack
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiReleaseSpinLockExclusive
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeleteKernelStackNode(PVOID P)
{
  KIRQL v2; // bl

  v2 = ExAcquireSpinLockExclusive(&dword_140E36158);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E36150, (__int64)P);
  MiReleaseSpinLockExclusive(&dword_140E36158, v2);
  ExFreePoolWithTag(P, 0);
}
