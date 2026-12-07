/*
 * XREFs of RtlCopyExtendedContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCopyExtendedContext
 */

NTSTATUS RtlCopyExtendedContext(PCONTEXT_EX Destination, ULONG ContextFlags, PCONTEXT_EX Source)
{
  return RtlpCopyExtendedContext(
           (__int64)Destination,
           (__int64)Destination,
           (__int64)Source,
           ContextFlags,
           (__int64)Source);
}
