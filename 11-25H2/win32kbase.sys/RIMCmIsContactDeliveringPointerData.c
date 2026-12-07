/*
 * XREFs of RIMCmIsContactDeliveringPointerData
 * Callers:
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimApplyPointerDevicePolicies
 *     RIMCmIsContactDeliveringAnyData
 *     rimConfidenceBitPolicyUpdateStateAndApply
 *     rimFinalizePointerFlags
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmIsContactDeliveringPointerData(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 32) & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 549);
  }
  return (*(_DWORD *)(a1 + 2724) >> 1) & 1;
}
