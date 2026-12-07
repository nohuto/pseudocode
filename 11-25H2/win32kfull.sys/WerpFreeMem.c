/*
 * XREFs of WerpFreeMem
 * Callers:
 *     WerKernelSubmitReportForHungProcess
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
