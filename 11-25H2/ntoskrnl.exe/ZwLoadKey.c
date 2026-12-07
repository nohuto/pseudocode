/*
 * XREFs of ZwLoadKey
 * Callers:
 *     BiLoadHive
 *     DifZwLoadKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLoadKey(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
