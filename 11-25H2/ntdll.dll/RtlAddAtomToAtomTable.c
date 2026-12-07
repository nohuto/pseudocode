/*
 * XREFs of RtlAddAtomToAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddAtomToAtomTableEx
 */

// attributes: thunk
NTSTATUS RtlAddAtomToAtomTable(PVOID AtomTableHandle, PCWSTR AtomName, PRTL_ATOM Atom)
{
  return RtlAddAtomToAtomTableEx((__int64)AtomTableHandle, (unsigned __int16 *)AtomName, Atom);
}
