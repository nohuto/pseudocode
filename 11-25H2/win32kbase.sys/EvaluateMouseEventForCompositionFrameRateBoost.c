/*
 * XREFs of EvaluateMouseEventForCompositionFrameRateBoost
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 */

void __fastcall EvaluateMouseEventForCompositionFrameRateBoost(__int64 a1, __int64 a2)
{
  __int16 v2; // bx
  char v3; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // r8
  __int64 v8; // rdx

  v2 = a2;
  v3 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3104) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    if ( *(_BYTE *)(*(_QWORD *)(UserSessionState + 3104) + 128LL) )
    {
      if ( (v2 & 0x400) != 0 || (v2 & 0x800) != 0 )
      {
        v8 = 1LL;
      }
      else
      {
        if ( !v3 )
        {
          return;
        }
        v8 = 0LL;
      }
      CCompositionRefreshRateBooster::BoostRefreshRateForInput(*(_QWORD *)(UserSessionState + 3104) + 88LL, v8, v7);
    }
  }
}
