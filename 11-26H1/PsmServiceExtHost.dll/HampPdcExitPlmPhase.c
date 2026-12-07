/*
 * XREFs of ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcPlmControlCallback@@YAJPEAXK@Z
 *     ?HampPdcPlmPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcBoostForPhaseExit@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 */

void __fastcall HampPdcExitPlmPhase(struct _HAM_PDC_CONTEXT *a1)
{
  PRTL_SRWLOCK v2; // rcx
  PRTL_SRWLOCK v3; // rcx
  HANDLE CurrentProcess; // rax

  HampPdcBoostForPhaseExit((PRTL_SRWLOCK *)a1);
  v2 = *(PRTL_SRWLOCK *)a1;
  *((_DWORD *)a1 + 21) = 0;
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v2);
  HampPdcNotifyCsState((_RTL_SRWLOCK **)a1);
  HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)a1);
  v3 = *(PRTL_SRWLOCK *)a1;
  ++*((_QWORD *)a1 + 12);
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v3);
  RtlWakeAddressAll((char *)a1 + 96);
  TpWaitForWork(*((PTP_WORK *)a1 + 8), 0);
  HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)a1);
  if ( *((_BYTE *)a1 + 89) )
  {
    CurrentProcess = GetCurrentProcess();
    NtSetInformationProcess(CurrentProcess, ProcessPriorityClass, (char *)a1 + 88, 2u);
    *((_BYTE *)a1 + 89) = 0;
  }
  HampManagerReleaseLockExclusive(*(struct _HOST_ACTIVITY_MANAGER **)a1);
}
