/*
 * XREFs of RootHub_ReleaseReadModifyWriteLock
 * Callers:
 *     RootHub_D0Entry
 *     RootHub_D0Exit
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DisableLPMForSlot
 *     RootHub_ForceU0AndWait
 *     RootHub_ForceU3
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_Update20HardwareLpmParameters
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     UsbDevice_UcxEvtDisable
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     Controller_RaiseAndTrackIrql
 *     DynamicLock_Release
 */

__int64 __fastcall RootHub_ReleaseReadModifyWriteLock(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  char v5; // bl
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 120LL * a2;
  v5 = *(_BYTE *)(v4 + v3 + 32);
  *(_BYTE *)(v4 + v3 + 32) = 0;
  result = DynamicLock_Release(*(_QWORD *)(v4 + v3 + 24));
  if ( v5 )
  {
    return Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
  }
  return result;
}
