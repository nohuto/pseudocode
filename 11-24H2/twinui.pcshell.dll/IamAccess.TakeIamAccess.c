/*
 * XREFs of ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ
 * Callers:
 *     ?ApplyWindowAction@PrivilegedWindowingOperations@@EEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 *     ?ClearForeground@CPrivilegedDesktopOperations@@EEAAJXZ
 *     ?EnableShellWindowManagementBehavior@CPrivilegedArrangementOperations@@EEAAHPEAUHWND__@@W4__MIDL___MIDL_itf_privilegedoperations_0000_0004_0001@@1@Z
 *     ?EnableShellWindowManagementBehavior@CPrivilegedTabletModeOperations@@EEAAJKK@Z
 *     ?MaximizeWindow@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@@Z
 *     ?RegisterForCustomDockTargets@CPrivilegedArrangementOperations@@EEAAHPEAUHWND__@@@Z
 *     ?SetBridgeWindowChild@PrivilegedWindowOwnershipOperations@@EEAAJPEAUHWND__@@0@Z
 *     ?SetFallbackForeground@CPrivilegedDesktopOperations@@EEAAJPEAUHWND__@@K@Z
 *     ?SetFallbackForeground@CPrivilegedForegroundOperations@@EEAAJPEAUHWND__@@K@Z
 *     ?SetProcessLaunchForegroundPolicy@CPrivilegedForegroundOperations@@EEAAJKW4tagPROCESS_LAUNCH_FOREGROUND_POLICY@@@Z
 *     ?SetWindowCompositionAttribute@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@KPEAXI@Z
 *     ?SetWindowShowState@CPrivilegedTabletModeOperations@@EEAAJPEAUHWND__@@KKPEAUtagRECT@@@Z
 *     ?SetZOrderBandToMatch@PrivilegedWindowOwnershipOperations@@AEAAJPEAUHWND__@@0@Z
 *     ?ShellSetWindowPos@PrivilegedWindowingOperations@@EEAAJPEAUHWND__@@0PEAUtagRECT@@KKW4__MIDL___MIDL_itf_privilegedoperations_0000_0010_0001@@@Z
 *     ?SuppressWindowDisplayChange@PrivilegedWindowingOperations@@EEAAJPEAUHWND__@@H@Z
 *     ?UpdateSizeConstraints@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@PEAUtagSIZE@@1@Z
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall IamAccess::TakeIamAccess(__int64 a1, RTL_SRWLOCK **a2)
{
  signed __int32 v3; // eax

  *a2 = (RTL_SRWLOCK *)a1;
  if ( a1 )
  {
    do
    {
      v3 = *(_DWORD *)(a1 + 36);
    }
    while ( v3 != 0x7FFFFFFF && v3 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 36), v3 + 1, v3) );
  }
  AcquireSRWLockExclusive(*a2 + 6);
  EnableIAMAccess((__int64)(*a2)[5].Ptr, 1LL);
  return a2;
}
