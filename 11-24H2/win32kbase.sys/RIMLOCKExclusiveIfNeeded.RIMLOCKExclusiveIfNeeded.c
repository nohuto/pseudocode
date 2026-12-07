/*
 * XREFs of ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMCreateHidDesc
 *     RIMEndAllActiveContacts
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
 *     <none>
 */

RIMLOCKExclusiveIfNeeded *__fastcall RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
        RIMLOCKExclusiveIfNeeded *this,
        struct RIMLOCK *a2)
{
  *(_QWORD *)this = 0LL;
  if ( *((struct _KTHREAD **)a2 + 1) != KeGetCurrentThread() )
  {
    *(_QWORD *)this = a2;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2, 0);
    *((_QWORD *)a2 + 1) = KeGetCurrentThread();
  }
  return this;
}
