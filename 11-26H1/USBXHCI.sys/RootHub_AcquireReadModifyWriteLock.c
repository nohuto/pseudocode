/*
 * XREFs of RootHub_AcquireReadModifyWriteLock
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
 *     Controller_LowerAndTrackIrql
 *     DynamicLock_Acquire
 */

__int64 __fastcall RootHub_AcquireReadModifyWriteLock(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 result; // rax

  v2 = a2;
  v4 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v5 + 1161) )
    {
      Controller_LowerAndTrackIrql((_QWORD *)v5);
      v4 = 1;
    }
  }
  v6 = *(_QWORD *)(a1 + 48);
  v7 = 120 * v2;
  result = DynamicLock_Acquire(*(_QWORD *)(v7 + v6 + 24));
  *(_BYTE *)(v7 + v6 + 32) = v4;
  return result;
}
