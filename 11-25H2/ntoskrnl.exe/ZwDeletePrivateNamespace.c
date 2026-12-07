/*
 * XREFs of ZwDeletePrivateNamespace
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeletePrivateNamespace(HANDLE NamespaceHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
