/*
 * XREFs of Controller_IsHandlePresentInCollection
 * Callers:
 *     Controller_UcxEvtGetFrameNumberAndQpcForTimeSync
 *     Controller_UcxEvtStopTrackingForTimeSync
 * Callees:
 *     Controller_IsHandlePresentInCollectionLocked
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 */

char __fastcall Controller_IsHandlePresentInCollection(__int64 a1, __int64 a2)
{
  DynamicLock_Acquire(*(_QWORD *)(a1 + 1240));
  LOBYTE(a2) = Controller_IsHandlePresentInCollectionLocked(*(_QWORD *)(a1 + 1256), a2);
  DynamicLock_Release(*(_QWORD *)(a1 + 1240));
  return a2;
}
