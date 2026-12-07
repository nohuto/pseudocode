/*
 * XREFs of RtlpNtMakeTemporaryKey
 * Callers:
 *     <none>
 * Callees:
 *     NtDeleteKey
 */

// attributes: thunk
NTSTATUS RtlpNtMakeTemporaryKey(HANDLE KeyHandle)
{
  return NtDeleteKey(KeyHandle);
}
