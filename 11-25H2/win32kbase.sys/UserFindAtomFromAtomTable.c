/*
 * XREFs of UserFindAtomFromAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserFindAtomFromAtomTable(struct _RTL_ATOM_TABLE *a1, WCHAR *a2)
{
  NTSTATUS v2; // eax
  USHORT Atom; // [rsp+40h] [rbp+18h] BYREF

  Atom = 0;
  v2 = RtlLookupAtomInAtomTable(a1, a2, &Atom);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    SetLastNtError(v2);
  }
  return Atom;
}
