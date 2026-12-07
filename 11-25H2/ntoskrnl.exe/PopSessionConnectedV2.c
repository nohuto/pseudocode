/*
 * XREFs of PopSessionConnectedV2
 * Callers:
 *     PopSessionConnectionChangeV2
 * Callees:
 *     PopAdaptiveConsoleSessionOverrideTrigger
 *     PopAdaptiveGetSessionStateUnsafe
 *     PopDiagTraceSessionStates
 *     PopSetSessionDisplayStatus
 */

char __fastcall PopSessionConnectedV2(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx

  v4 = *(_DWORD *)(a2 + 4);
  PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CONNECTED, a1, v4 == 0);
  if ( !v4 )
  {
    PopConsoleSession = 1;
    dword_140F08378 = a1;
  }
  PopSetSessionDisplayStatus(a1, 1, 0);
  if ( PopAdaptiveBootContext )
  {
    PopAdaptiveConsoleSessionOverrideTrigger(
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      1,
      2,
      0);
  }
  return PopAdaptiveGetSessionStateUnsafe(a1, a3, a4);
}
