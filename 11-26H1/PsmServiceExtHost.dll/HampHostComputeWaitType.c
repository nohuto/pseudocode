/*
 * XREFs of ?HampHostComputeWaitType@@YA?AW4_HAM_HOST_WAIT_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampHostShouldSendDesktopWindowClose@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostShouldSendPsmQuiesceAndQueryRestart@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostShouldSendPsmQuiesceNotifications@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 */

__int64 __fastcall HampHostComputeWaitType(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  __int64 v1; // r8
  unsigned int v2; // edi
  struct _RM_HAM_ACTIVITY_HOST *v3; // r8
  __int64 v5; // rbx

  v2 = 0;
  if ( HampHostShouldSendDesktopWindowClose(a1) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v1 + 792) + 88LL);
    HampPkgAcquireLockShared((_RTL_SRWLOCK *)v5);
    v2 = (*(_DWORD *)(v5 + 340) & 2 | 4u) >> 1;
    HampPkgReleaseLockShared((_RTL_SRWLOCK *)v5);
  }
  else if ( HampHostShouldSendPsmQuiesceAndQueryRestart((struct _RM_HAM_ACTIVITY_HOST *)v1) )
  {
    return 4;
  }
  else
  {
    LOBYTE(v2) = (unsigned int)HampHostShouldSendPsmQuiesceNotifications(v3) != 0;
  }
  return v2;
}
