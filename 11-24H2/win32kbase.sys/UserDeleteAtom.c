/*
 * XREFs of UserDeleteAtom
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserDeleteAtom(__int64 a1, __int64 a2)
{
  RTL_ATOM v2; // bx
  struct _RTL_ATOM_TABLE *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ecx
  __int64 result; // rax

  v2 = a1;
  v3 = *(struct _RTL_ATOM_TABLE **)(W32GetUserSessionState(a1, a2) + 42576);
  if ( v2 >= *(_WORD *)(W32GetUserSessionState(v5, v4) + 42520)
    && v2 <= *(_WORD *)(W32GetUserSessionState(v7, v6) + 42522) )
  {
    return 0LL;
  }
  v8 = RtlDeleteAtomFromAtomTable(v3, v2);
  result = 0LL;
  if ( v8 < 0 )
  {
    SetLastNtError(v8);
    return v2;
  }
  return result;
}
