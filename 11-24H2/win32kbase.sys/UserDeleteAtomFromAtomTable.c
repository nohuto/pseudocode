/*
 * XREFs of UserDeleteAtomFromAtomTable
 * Callers:
 *     DeleteStringPropertyAtoms
 *     RealInternalRemoveProp
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserDeleteAtomFromAtomTable(PRTL_ATOM_TABLE AtomTable, __int64 a2)
{
  RTL_ATOM v2; // bx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax

  v2 = a2;
  if ( (unsigned __int16)a2 >= *(_WORD *)(W32GetUserSessionState(AtomTable, a2) + 42520)
    && v2 <= *(_WORD *)(W32GetUserSessionState(v5, v4) + 42522) )
  {
    return 0LL;
  }
  v6 = RtlDeleteAtomFromAtomTable(AtomTable, v2);
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  SetLastNtError(v6);
  return v2;
}
