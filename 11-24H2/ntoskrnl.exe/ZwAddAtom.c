/*
 * XREFs of ZwAddAtom
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
