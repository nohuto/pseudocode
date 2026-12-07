/*
 * XREFs of ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 * Callers:
 *     ?_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSource@@@Z
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?PresentWindowInFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUITaskWindow@@@Z
 *     ?SetPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@W4APP_TRANSITION_TYPE@@@Z
 *     ?SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4VisibilityOverrideSource@@@Z
 *     CAsyncCallbackWithLambda__lambda_e2bfed03b2a69a603428f007f3531625__&_::Invoke
 * Callees:
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?_RemoveGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?ComputeAppFacingVisibilityState@CImmersiveWindowCollection@CImmersiveApp@@QEBA?AW4ViewVisibilityState@@XZ
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsPresentationInProgress@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?QueueAyncVisibilityReconciliation@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 *     ?SetVisibility@CTaskWindow@@UEAAXW4ViewVisibilityState@@@Z
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::ReconcileVisibility(__int64 **this)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  unsigned __int64 i; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx

  if ( this[21] )
  {
    v2 = CImmersiveApp::CImmersiveWindowCollection::ComputeAppFacingVisibilityState(this);
    if ( v2 == 2 )
    {
      goto LABEL_6;
    }
    if ( CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)this) )
    {
      CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus((__int64)this, 16);
    }
    else
    {
      CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual((__int64)this, 0LL, 16LL);
    }
    if ( CImmersiveApp::CImmersiveWindowCollection::IsPresentationInProgress((CImmersiveApp::CImmersiveWindowCollection *)this) )
    {
      CImmersiveApp::CImmersiveWindowCollection::QueueAyncVisibilityReconciliation((CImmersiveApp::CImmersiveWindowCollection *)this);
    }
    else
    {
LABEL_6:
      v4 = *this[20];
      v5 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 224LL);
      if ( v5 == CTaskWindow::SetVisibility )
      {
        CTaskWindow::SetVisibility(v4, v2, v3);
      }
      else
      {
        ((void (__fastcall *)(__int64, _QWORD))v5)(v4, v2);
      }
      for ( i = 1LL; i < (unsigned __int64)this[21]; ++i )
      {
        v10 = this[20][i];
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 216LL))(v10);
        v12 = this[20][i];
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 224LL))(v12, v11 != 0 ? v2 : 0);
      }
      if ( v2 == 2
        && CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)this) )
      {
        CImmersiveApp::CImmersiveWindowCollection::_RemoveGhostStatus((__int64)this, 16);
        if ( CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(
               (CImmersiveApp::CImmersiveWindowCollection *)this,
               v8,
               v9) )
        {
          CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual((CImmersiveApp::CImmersiveWindowCollection *)this);
        }
      }
    }
  }
  return 0LL;
}
