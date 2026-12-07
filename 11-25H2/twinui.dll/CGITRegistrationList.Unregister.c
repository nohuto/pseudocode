/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z
 * Callers:
 *     ??R?$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAJ$$QEAK@Z
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?Unregister@CAppCrusher@@UEAAJK@Z
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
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
        {
          memmove_0(
            (char *)this[2].Ptr + 8 * (_QWORD)i,
            (char *)this[2].Ptr + 8 * (_QWORD)i + 8,
            8 * (v12 - (_BYTE *)i) - 8);
        }
        --this[3].Ptr;
      }
      v4 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
