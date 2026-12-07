/*
 * XREFs of GetInputHapticSettings
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInputHapticSettings(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // xmm1_8
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_OWORD *)a1 = *(_OWORD *)(UserSessionState + 19712);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(UserSessionState + 19728);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(UserSessionState + 19744);
  v4 = *(_QWORD *)(UserSessionState + 19760);
  result = 1LL;
  *(_QWORD *)(a1 + 48) = v4;
  return result;
}
