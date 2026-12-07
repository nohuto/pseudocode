/*
 * XREFs of ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcPlmPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

void __fastcall HampPdcNotifyCsState(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v2; // rcx
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v4; // rbx
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  HampManagerAcquireLockShared(*a1);
  v2 = *a1;
  v5 = *((_DWORD *)a1 + 21) != 0;
  HampManagerReleaseLockShared(v2);
  ArManagerUpdateCsState((union _HAM_PDC_STATE_UPDATE *)&v5);
  for ( i = HampHostEnumerateHostsInNode(*a1 + 44, 0, 0LL); ; i = HampManagerGetNextHost(v4) )
  {
    v4 = i;
    if ( !i )
    {
      break;
    }
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)i, 0);
    HampHostCheckQueueStateWorker(v4, 0);
    HampHostReleaseLockExclusive(v4);
  }
}
