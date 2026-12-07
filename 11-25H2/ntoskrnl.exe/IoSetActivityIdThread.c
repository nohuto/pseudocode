/*
 * XREFs of IoSetActivityIdThread
 * Callers:
 *     IopParseDevice
 *     NtQueryInformationFile
 *     PiDqIrpQueryCreate
 *     PiDqObjectManagerServiceActionQueue
 *     PnpDeviceEventWorker
 *     PopAdaptiveStandbyActionWorker
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyInitializeActivator
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopAdaptiveStandbyPolicyTimerWorker
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAdaptiveStandbyWnfCallback
 * Callees:
 *     <none>
 */

LPCGUID IoSetActivityIdThread(LPCGUID ActivityId)
{
  struct _KTHREAD *CurrentThread; // rdx
  LPCGUID result; // rax

  CurrentThread = KeGetCurrentThread();
  result = (LPCGUID)CurrentThread[1].WaitBlock[1].WaitListEntry.Flink;
  CurrentThread[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)ActivityId;
  return result;
}
