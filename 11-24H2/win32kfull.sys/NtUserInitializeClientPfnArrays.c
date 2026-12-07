/*
 * XREFs of NtUserInitializeClientPfnArrays
 * Callers:
 *     <none>
 * Callees:
 *     InitializeClientPfnArrays
 */

__int64 __fastcall NtUserInitializeClientPfnArrays(__int128 *a1, __int128 *a2, __int128 *a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  if ( a1 && ((unsigned __int8)a1 & 3) != 0
    || a2 && ((unsigned __int8)a2 & 3) != 0
    || a3 && ((unsigned __int8)a3 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v11 = InitializeClientPfnArrays(a1, a2, a3, a4);
  UserSessionSwitchLeaveCrit(v9, v8);
  return v11;
}
