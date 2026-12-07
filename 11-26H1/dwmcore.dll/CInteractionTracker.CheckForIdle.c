/*
 * XREFs of ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker@@UEAAXXZ
 *     ?OnChanged@CInteractionTracker@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?BoundTrackersHaveActiveCustomAnimations@CInteractionTrackerBindingManager@@QEAA_NPEAVCInteractionTrackerBase@@@Z
 *     ?HasRunningDefaultPositionAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?HasRunningDefaultScaleAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::CheckForIdle(CInteractionTracker *this)
{
  int v2; // ecx
  int v3; // ecx
  CInteractionTrackerBindingManager *v4; // rcx
  CInteractionTracker *v5; // rcx

  v2 = *((_DWORD *)this + 22) - 1;
  if ( !v2 )
  {
    return;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker *))(*(_QWORD *)this + 272LL))(this)
      && ((*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 52) + 248LL))(*((_QWORD *)this + 52))
       || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 53) + 248LL))(*((_QWORD *)this + 53))
       || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 248LL))(*((_QWORD *)this + 54)))
      || CInteractionTracker::HasRunningDefaultPositionAnimation(this)
      || CInteractionTracker::HasRunningDefaultScaleAnimation(v5) )
    {
      return;
    }
    if ( !(*(unsigned __int8 (**)(void))(*(_QWORD *)this + 592LL))() )
    {
      goto LABEL_4;
    }
    goto LABEL_18;
  }
  if ( v3 != 1 )
  {
LABEL_4:
    CInteractionTracker::TransitionToIdle(this);
    return;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(CInteractionTracker *))(*(_QWORD *)this + 504LL))(this) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(CInteractionTracker *))(*(_QWORD *)this + 592LL))(this) )
    {
      v4 = (CInteractionTrackerBindingManager *)*((_QWORD *)this + 75);
      if ( !v4 || !CInteractionTrackerBindingManager::BoundTrackersHaveActiveCustomAnimations(v4, this) )
      {
        goto LABEL_4;
      }
      return;
    }
LABEL_18:
    CInteractionTracker::TransitionToInertia(this, 0);
  }
}
