/*
 * XREFs of ?CheckForIdle@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker2@@UEAAXXZ
 *     ?OnChanged@CInteractionTracker2@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?BoundTrackersHaveActiveCustomAnimations@CInteractionTrackerBindingManager@@QEAA_NPEAVCInteractionTrackerBase@@@Z
 *     ?HasRunningDefaultPositionAnimation@CInteractionTracker2@@QEBA_NXZ
 *     ?HasRunningDefaultScaleAnimation@CInteractionTracker2@@QEBA_NXZ
 *     ?TransitionToIdle@CInteractionTracker2@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::CheckForIdle(CInteractionTracker2 *this)
{
  int v2; // ecx
  int v3; // ecx
  CInteractionTrackerBindingManager *v4; // rcx
  CInteractionTracker2 *v5; // rcx

  v2 = *((_DWORD *)this + 22) - 1;
  if ( !v2 )
  {
    return;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker2 *))(*(_QWORD *)this + 272LL))(this)
      && ((*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 81) + 248LL))(*((_QWORD *)this + 81))
       || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 82) + 248LL))(*((_QWORD *)this + 82))
       || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 248LL))(*((_QWORD *)this + 83)))
      || CInteractionTracker2::HasRunningDefaultPositionAnimation(this)
      || CInteractionTracker2::HasRunningDefaultScaleAnimation(v5) )
    {
      return;
    }
    if ( (*(unsigned __int8 (**)(void))(*(_QWORD *)this + 592LL))() )
    {
LABEL_17:
      CInteractionTracker2::TransitionToInertia(this, 0);
      return;
    }
LABEL_8:
    CInteractionTracker2::TransitionToIdle(this);
    return;
  }
  if ( v3 != 1 )
  {
    goto LABEL_8;
  }
  if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker2 *))(*(_QWORD *)this + 504LL))(this) )
  {
    return;
  }
  if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker2 *))(*(_QWORD *)this + 592LL))(this) )
  {
    goto LABEL_17;
  }
  v4 = (CInteractionTrackerBindingManager *)*((_QWORD *)this + 131);
  if ( !v4 || !CInteractionTrackerBindingManager::BoundTrackersHaveActiveCustomAnimations(v4, this) )
  {
    goto LABEL_8;
  }
}
