/*
 * XREFs of PopSessionConnected
 * Callers:
 *     PopSessionConnectionChange
 * Callees:
 *     Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline
 *     PopAdaptiveConsoleSessionOverrideTrigger
 *     PopAdaptiveGetSessionStateUnsafe
 *     PopDiagTraceSessionStates
 *     PopSetSessionDisplayStatus
 */

char __fastcall PopSessionConnected(int a1, __int64 a2, __int64 a3)
{
  Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline();
  PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CONNECTED, a1, *(unsigned __int8 *)(a2 + 1));
  if ( *(_BYTE *)(a2 + 1) )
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
  return PopAdaptiveGetSessionStateUnsafe(a1, a2 + 8, a3);
}
