/*
 * XREFs of NtSaveKey
 * Callers:
 *     <none>
 * Callees:
 *     NtSaveKeyEx
 */

NTSTATUS NtSaveKey(HANDLE KeyHandle, HANDLE FileHandle)
{
  return NtSaveKeyEx(KeyHandle, FileHandle, 1u);
}
