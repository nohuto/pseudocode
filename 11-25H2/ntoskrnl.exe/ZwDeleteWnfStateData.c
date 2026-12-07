/*
 * XREFs of ZwDeleteWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteWnfStateData(PCWNF_STATE_NAME StateName, PCSID ExplicitScope)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
