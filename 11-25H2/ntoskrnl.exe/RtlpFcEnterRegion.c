/*
 * XREFs of RtlpFcEnterRegion
 * Callers:
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlQueryFeatureConfiguration
 * Callees:
 *     <none>
 */

struct _KTHREAD *RtlpFcEnterRegion()
{
  struct _KTHREAD *result; // rax

  result = KeGetCurrentThread();
  --result->KernelApcDisable;
  return result;
}
