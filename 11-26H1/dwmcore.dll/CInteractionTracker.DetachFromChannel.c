/*
 * XREFs of ?DetachFromChannel@CInteractionTracker@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?RemoveTrackerBindings@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@@Z
 */

void __fastcall CInteractionTracker::DetachFromChannel(CInteractionTracker *this, struct CChannelContext *a2)
{
  CInteractionTrackerBindingManager *v3; // rcx

  v3 = (CInteractionTrackerBindingManager *)*((_QWORD *)this + 75);
  if ( v3 )
  {
    CInteractionTrackerBindingManager::RemoveTrackerBindings(v3, this);
  }
  CNotificationResource::DetachFromChannel(this, a2);
}
