/*
 * XREFs of ?GetAllocationPriorityClassFromPriority@@YA?AW4VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 * Callers:
 *     ?AddCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 * Callees:
 *     <none>
 */

char __fastcall GetAllocationPriorityClassFromPriority(unsigned int a1)
{
  if ( a1 <= 0x28000000 )
  {
    return 0;
  }
  if ( a1 < 0x78000000 )
  {
    return 1;
  }
  if ( a1 < 0xA0000000 )
  {
    return 2;
  }
  return 4 - (a1 < 0xC8000000);
}
