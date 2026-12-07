/*
 * XREFs of ZwAddAtomEx
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddAtomEx(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
