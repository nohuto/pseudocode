/*
 * XREFs of RtlCopyExtendedContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCopyExtendedContext
 */

NTSTATUS RtlCopyExtendedContext(PCONTEXT_EX Destination, ULONG ContextFlags, PCONTEXT_EX Source)
{
  return RtlpCopyExtendedContext(1, (__int64)Destination, 0LL, ContextFlags, (__int64)Source, 0LL);
}
