/*
 * XREFs of ZwCreateJobObject
 * Callers:
 *     DifZwCreateJobObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
