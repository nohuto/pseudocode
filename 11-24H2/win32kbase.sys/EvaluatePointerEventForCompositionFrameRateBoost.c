/*
 * XREFs of EvaluatePointerEventForCompositionFrameRateBoost
 * Callers:
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 */

void __fastcall EvaluatePointerEventForCompositionFrameRateBoost(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3104) )
  {
    v7[0] = 0LL;
    v7[1] = a1;
    UserSessionState = W32GetUserSessionState(0LL, v4, v5);
    CCompositionRefreshRateBooster::EvaluateEventForCompositionFrameRateBoost(
      (CCompositionRefreshRateBooster *)(*(_QWORD *)(UserSessionState + 3104) + 88LL),
      (const struct InputHelper::CompositionFrameRateBoostCandidateEvent *)v7);
  }
}
