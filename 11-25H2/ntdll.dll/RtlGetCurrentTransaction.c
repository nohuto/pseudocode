/*
 * XREFs of RtlGetCurrentTransaction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE RtlGetCurrentTransaction(PCWSTR ExistingFileName, PCWSTR NewFileName)
{
  return NtCurrentTeb()->CurrentTransactionHandle;
}
