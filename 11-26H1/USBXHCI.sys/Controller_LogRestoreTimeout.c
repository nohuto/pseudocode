/*
 * XREFs of Controller_LogRestoreTimeout
 * Callers:
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_I
 */

void __fastcall Controller_LogRestoreTimeout(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edx
  int v6; // [rsp+20h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, a3, 0x78u, v6);
  }
  if ( *(_DWORD *)(a1 + 644) == 1 )
  {
    v5 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
  }
  else
  {
    v5 = 0;
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v5,
    a2,
    (__int64)"Controller Restore State failed to complete");
}
