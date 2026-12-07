/*
 * XREFs of WerpFreeMem
 * Callers:
 *     CheckSpaceAvailable
 *     WerKernelSubmitReport
 *     WerpAllocateAndInitializeSid
 * Callees:
 *     <none>
 */

void __fastcall WerpFreeMem(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
