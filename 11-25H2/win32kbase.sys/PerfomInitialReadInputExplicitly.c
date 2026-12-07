/*
 * XREFs of PerfomInitialReadInputExplicitly
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?Read@CBaseInput@@QEAAJXZ
 */

__int64 __fastcall PerfomInitialReadInputExplicitly(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 UserSessionState; // rax

  v2 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return CBaseInput::Read(*(CBaseInput **)(UserSessionState + 48 * v2 + 3136));
}
