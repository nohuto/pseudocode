/*
 * XREFs of IpNlpCleanupSessionInfo @ 0x14008DDA0
 * Callers:
 *     IppInspectCleanupRawSendSessionInfo @ 0x14017BE50 (IppInspectCleanupRawSendSessionInfo.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x14008DE40 (IppUninitializeSessionState.c)
 */

void __fastcall IpNlpCleanupSessionInfo(PVOID P)
{
  if ( P )
  {
    IppUninitializeSessionState();
    ExFreePoolWithTag(P, 0x73735049u);
  }
}
