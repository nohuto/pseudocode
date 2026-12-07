/*
 * XREFs of ZwUnloadKey
 * Callers:
 *     BiLoadHive
 *     BiUnloadHiveByName
 *     DifZwUnloadKeyWrapper
 *     VrpUnloadDifferencingHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnloadKey(POBJECT_ATTRIBUTES TargetKey)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
