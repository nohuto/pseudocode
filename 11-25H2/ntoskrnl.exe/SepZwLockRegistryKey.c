/*
 * XREFs of SepZwLockRegistryKey
 * Callers:
 *     <none>
 * Callees:
 *     ZwLockRegistryKey
 */

NTSTATUS __fastcall SepZwLockRegistryKey(void *a1)
{
  return ZwLockRegistryKey(a1);
}
