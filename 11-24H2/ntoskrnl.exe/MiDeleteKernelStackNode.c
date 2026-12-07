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

  v2 = ExAcquireSpinLockExclusive(&dword_140E36058);
  RtlAvlRemoveNode((unsigned __int64 *)&qword_140E36050, (__int64)P);
  MiReleaseSpinLockExclusive(&dword_140E36058, v2);
  ExFreePoolWithTag(P, 0);
}
