/*
 * XREFs of InitMice
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

__int64 __fastcall InitMice(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1);
  *(_DWORD *)(UserSessionState + 54352) &= ~0x1000u;
  v3 = W32GetUserSessionState(v2);
  *(_DWORD *)(v3 + 56016) &= ~1u;
  v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  *(_DWORD *)(v5 + 1972) = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
  *(_DWORD *)(v6 + 2068) = 0;
  result = W32GetUserSessionState(v6);
  *(_DWORD *)(*(_QWORD *)(result + 21056) + 2196LL) = 0;
  return result;
}
