/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180047640
 * Callers:
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x1800470A0 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z.c)
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z @ 0x1800475C0 (-Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x180047600 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180047760 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x180047990 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048200 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180051F88 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18005C1F0 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800D5EC0 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x1800D7C40 (-Unregister@CRudeWindowManager@@UEAAJK@Z.c)
 *     ??R?$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAJ$$QEAK@Z @ 0x1800F87C0 (--R-$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAJ$$QEAK@.c)
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x180109E50 (-Unregister@CSyncIAMEventHandler@@UEAAJK@Z.c)
 *     ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x18014A420 (-Unregister@CAppCrusher@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x180178060 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x18025D190 (-RemoveClient@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x18025D1A0 (-RemoveSyncListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x180274900 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@.c)
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x1802D7970 (-UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z @ 0x18035C780 (-UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z.c)
 * Callees:
 *     ReleaseSRWLockExclusive_0 @ 0x18011252F (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180112547 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  PVOID Ptr; // r15
  void *i; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _BYTE *v12; // r8

  v4 = -2147024809;
  v5 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive(this + 1);
  Ptr = this[3].Ptr;
  for ( i = 0LL; i < Ptr; i = (char *)i + 1 )
  {
    v8 = *((_QWORD *)this[2].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == a2 )
    {
      v9 = *((_QWORD *)this[2].Ptr + (_QWORD)i);
      if ( v9 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this[2].Ptr + (_QWORD)i));
        v5 = v9;
      }
      if ( i < this[3].Ptr )
      {
        v10 = this[2].Ptr;
        v11 = v10[(_QWORD)i];
        if ( v11 )
        {
          v10[(_QWORD)i] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v12 = this[3].Ptr;
        if ( i != v12 - 1 )
          memmove_0(
            (char *)this[2].Ptr + 8 * (_QWORD)i,
            (char *)this[2].Ptr + 8 * (_QWORD)i + 8,
            8 * (v12 - (_BYTE *)i) - 8);
        --this[3].Ptr;
      }
      v4 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
