/*
 * XREFs of UserFindAtom
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserFindAtom(PWSTR AtomName, __int64 a2)
{
  struct _RTL_ATOM_TABLE *v3; // rcx
  NTSTATUS v4; // eax
  USHORT Atom; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(struct _RTL_ATOM_TABLE **)(W32GetUserSessionState(AtomName, a2) + 42576);
  Atom = 0;
  v4 = RtlLookupAtomInAtomTable(v3, AtomName, &Atom);
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    SetLastNtError(v4);
  }
  return Atom;
}
