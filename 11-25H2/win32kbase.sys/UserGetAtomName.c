/*
 * XREFs of UserGetAtomName
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 */

__int64 __fastcall UserGetAtomName(__int64 a1, WCHAR *a2, int a3)
{
  RTL_ATOM v5; // si
  struct _RTL_ATOM_TABLE *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  ULONG NameLength; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  v6 = *(struct _RTL_ATOM_TABLE **)(W32GetUserSessionState(a1, a2) + 42576);
  NameLength = 2 * a3;
  v7 = RtlQueryAtomInAtomTable(v6, v5, 0LL, 0LL, a2, &NameLength);
  v8 = 0;
  if ( v7 < 0 )
  {
    SetLastNtError(v7);
  }
  else
  {
    return NameLength >> 1;
  }
  return v8;
}
