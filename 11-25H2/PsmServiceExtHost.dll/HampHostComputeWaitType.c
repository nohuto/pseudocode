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
  int v1; // eax
  __int64 v2; // r8
  unsigned int v3; // edi
  int v4; // eax
  struct _RM_HAM_ACTIVITY_HOST *v5; // r8
  int v6; // eax
  __int64 v8; // rbx
  int v9; // edi

  LOBYTE(v1) = HampHostShouldSendDesktopWindowClose(a1);
  v3 = 0;
  if ( v1 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v2 + 792) + 88LL);
    HampPkgAcquireLockShared((_RTL_SRWLOCK *)v8);
    v9 = *(_DWORD *)(v8 + 340);
    HampPkgReleaseLockShared((_RTL_SRWLOCK *)v8);
    return (v9 & 2 | 4u) >> 1;
  }
  else
  {
    LOBYTE(v4) = HampHostShouldSendPsmQuiesceAndQueryRestart((struct _RM_HAM_ACTIVITY_HOST *)v2);
    if ( v4 )
    {
      return 4;
    }
    else
    {
      LOBYTE(v6) = HampHostShouldSendPsmQuiesceNotifications(v5);
      LOBYTE(v3) = v6 != 0;
    }
  }
  return v3;
}
