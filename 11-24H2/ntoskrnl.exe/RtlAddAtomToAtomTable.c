/*
 * XREFs of RtlAddAtomToAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddAtomToAtomTableEx
 */

NTSTATUS RtlAddAtomToAtomTable(PVOID AtomTableHandle, PCWSTR AtomName, PRTL_ATOM Atom)
{
  return RtlAddAtomToAtomTableEx(AtomTableHandle, (WCHAR *)AtomName, Atom, 0);
}
