/*
 * XREFs of ?NdisUnexpectedSsError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 * Callers:
 *     ?ndisIdleWaitWakeCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisPowerSuspendRequestComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisSetPowerResumeComplete@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?ndisSetPowerResumeCompleteWorkItem@@YAXPEAX@Z
 *     ?ndisWdmSendPmOidsForSuspend@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@@Z
 *     NdisMIdleNotificationConfirm
 * Callees:
 *     ?NdisTraceLoggingUnexpectedSelectiveSuspendError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 */

void __fastcall NdisUnexpectedSsError(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, __int64 a3)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbx
  __int16 v4; // di

  SelectiveSuspend = a1->SelectiveSuspend;
  v4 = a2;
  NdisTraceLoggingUnexpectedSelectiveSuspendError(a1, a2, a3);
  *((_WORD *)SelectiveSuspend + 313) = *((_WORD *)SelectiveSuspend + 312);
  *((_WORD *)SelectiveSuspend + 312) = v4;
}
