/*
 * XREFs of IpNlpCleanupSessionInfo @ 0x14008E160
 * Callers:
 *     IppInspectCleanupRawSendSessionInfo @ 0x14017BC40 (IppInspectCleanupRawSendSessionInfo.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x14008E200 (IppUninitializeSessionState.c)
 */

void __fastcall IpNlpCleanupSessionInfo(PVOID P)
{
  if ( P )
  {
    IppUninitializeSessionState();
    ExFreePoolWithTag(P, 0x73735049u);
  }
}
