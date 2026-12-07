/*
 * XREFs of ZwRecoverResourceManager
 * Callers:
 *     CmpInitCmRM
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRecoverResourceManager(HANDLE ResourceManagerHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
