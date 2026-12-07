/*
 * XREFs of ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?ArActCheckRestart@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArHamCallback@@YAXPEAU_HAM_ACTIVITY_CALLBACK_PAYLOAD@@@Z
 *     ?ArHostRundownActivities@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@W4_AR_STATE_CHANGE_EVENT@@@Z
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 *     ?ArSrvCloseActivity@@YAJ_K0@Z
 * Callees:
 *     ?ArManagerAcquireLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 */

void __fastcall ArHostWaitForAndSetChangeInProgress(struct _AR_ACTIVITY_HOST *a1)
{
  _RTL_SRWLOCK *v2; // rdi
  char v3; // al
  char CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_SRWLOCK *)(*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL);
  for ( CompareAddress = 0; ; RtlWaitOnAddress((char *)a1 + 592, &CompareAddress, 1uLL, 0LL) )
  {
    ArManagerAcquireLockExclusive(v2);
    v3 = *((_BYTE *)a1 + 592);
    if ( (v3 & 1) == 0 )
    {
      break;
    }
    CompareAddress = *((_BYTE *)a1 + 592);
    ArManagerReleaseLockExclusive((struct _ACTIVITY_RESTARTER *)v2);
  }
  *((_BYTE *)a1 + 592) = v3 | 1;
  ArManagerReleaseLockExclusive((struct _ACTIVITY_RESTARTER *)v2);
}
