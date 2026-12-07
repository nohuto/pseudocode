/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::AddProcessBoostSource
 * Callers:
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 */

unsigned __int64 __fastcall ForegroundBoost::_anonymous_namespace_::AddProcessBoostSource(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 UserSessionState; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 result; // rax

  v3 = (int)a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( ForegroundBoost::_anonymous_namespace_::IsProcessBackground(a1, v6, v7) )
  {
    *(_QWORD *)(a1 + 1120) = *(_QWORD *)(UserSessionState + 37568);
    *(_QWORD *)(UserSessionState + 37568) = a1;
  }
  v8 = *(_QWORD *)(a1 + 808);
  v9 = v8 | (v3 << 30);
  v10 = v8 ^ v9;
  result = 0xFFFFFFC03FFFFFFFuLL;
  *(_QWORD *)(a1 + 808) = v9 ^ v10 & 0xFFFFFFC03FFFFFFFuLL;
  return result;
}
