/*
 * XREFs of ZwUnloadKeyEx
 * Callers:
 *     PiDrvDbUnloadHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnloadKeyEx(POBJECT_ATTRIBUTES TargetKey, HANDLE Event)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
