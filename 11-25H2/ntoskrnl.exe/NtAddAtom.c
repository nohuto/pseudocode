/*
 * XREFs of NtAddAtom
 * Callers:
 *     <none>
 * Callees:
 *     NtAddAtomEx
 */

NTSTATUS NtAddAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  return NtAddAtomEx(AtomName, Length, Atom, 0);
}
