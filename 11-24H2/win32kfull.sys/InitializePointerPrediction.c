/*
 * XREFs of InitializePointerPrediction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializePointerPrediction(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 result; // rax

  *(_DWORD *)(W32GetUserSessionState(a1) + 20104) = 0;
  *(_DWORD *)(W32GetUserSessionState(v1) + 20108) = 0;
  result = W32GetUserSessionState(v2);
  *(_DWORD *)(result + 20112) = 0;
  return result;
}
