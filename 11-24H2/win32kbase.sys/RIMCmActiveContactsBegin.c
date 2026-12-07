/*
 * XREFs of RIMCmActiveContactsBegin
 * Callers:
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     rimIsWakeablePointerFrame
 *     RIMSuppressAllActiveContacts
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callees:
 *     ListTableBegin
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 *__fastcall RIMCmActiveContactsBegin(__int64 *a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 1016) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 461);
  }
  ListTableBegin(a1, a2 + 1008);
  return a1;
}
