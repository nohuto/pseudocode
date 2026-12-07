/*
 * XREFs of RIMCmActiveContactsEnd
 * Callers:
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimCountContactsToDeliverWithFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimIsWakeablePointerFrame
 *     rimStorePointersInHoldingFrame
 *     RIMSuppressAllActiveContacts
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     ListTableEnd
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmActiveContactsEnd(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 1016) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
  }
  ListTableEnd(a1, a2 + 1008);
  return a1;
}
