/*
 * XREFs of XilRegister_WriteUlong
 * Callers:
 *     Controller_ClearHSIIWorkaround
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 *     Controller_D0ExitSaveState
 *     Controller_DetectFrameMicroframeBoundary
 *     Controller_InitializeDeviceNotificationRegister
 *     Controller_SetHSIIWorkaround
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_Start
 *     Controller_StopControllerDuringRecovery
 *     Controller_StopTimeTrackingForHandle
 *     Controller_UcxEvtStartTrackingForTimeSync
 *     Interrupter_DeInitializeAfterOffload
 *     Interrupter_InitializeForOffload
 *     Interrupter_InterruptDisable
 *     Interrupter_InterruptEnable
 *     Interrupter_InterrupterRegisterIntialize
 *     Interrupter_PrepareInterrupter
 *     Interrupter_ReleaseInterrupter
 *     Interrupter_WdfEvtInterruptIsr
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_D0Entry
 *     Register_DisableComplianceModeCapability
 *     Register_RestoreRyzenFeatureBitsPostReset
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_SetClearSSICPortUnused
 *     Register_UpdateKBLUSB2PMCTRLRegister
 *     RootHub_D0Entry
 *     RootHub_D0Exit
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DisableLPMForSlot
 *     RootHub_ForceU0AndWait
 *     RootHub_ForceU3
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_RestoreU1U2Timeouts
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_Update20HardwareLpmParameters
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     XilCoreDeviceSlot_FreeResources
 *     XilCoreDeviceSlot_Initialize
 * Callees:
 *     Register_WriteSecureMmio
 */

int __fastcall XilRegister_WriteUlong(__int64 a1, _DWORD *a2, int a3)
{
  __int64 v3; // rax
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v3 + 1161) )
  {
    LODWORD(v3) = Register_WriteSecureMmio(a1, (__int64)a2, 2u, &v6);
  }
  else
  {
    *a2 = a3;
    _InterlockedOr(v5, 0);
  }
  return v3;
}
