/*
 * XREFs of ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMCreateHidDesc
 *     RIMFreeHidTLCInfo
 *     RIMFreeSpecificDevWorker
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePropertiesLockfree
 *     RIMIDECreateHIDDesc
 *     rimObsStartStopDeviceRead
 *     RIMRemoveFromActiveDevices
 *     RIMTransformCoordinatesFromDigitizer
 *     RIMTransformDimensionFromDigitizer
 * Callees:
 *     RIMUnlockExclusive
 */

void __fastcall RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(unsigned __int64 **this)
{
  unsigned __int64 *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    RIMUnlockExclusive(v2);
    *this = 0LL;
  }
}
