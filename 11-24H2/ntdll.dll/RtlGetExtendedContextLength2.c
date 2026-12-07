/*
 * XREFs of RtlGetExtendedContextLength2
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetExtendedContextLength3
 */

NTSTATUS RtlGetExtendedContextLength2(ULONG ContextFlags, PULONG ContextLength, ULONG64 EnabledExtendedFeatures)
{
  return RtlGetExtendedContextLength3(ContextFlags, ContextLength, EnabledExtendedFeatures, 2147353560LL);
}
