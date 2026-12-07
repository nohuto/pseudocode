/*
 * XREFs of xxxSetProcessWindowStation
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxSetProcessWindowStation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(__int64, __int64); // rax

  v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 1152);
  if ( !v6 )
  {
    return 3221225659LL;
  }
  LOBYTE(v5) = 1;
  return v6(a1, v5);
}
