/*
 * XREFs of ?StopCustomAndDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ??1CInteractionTracker@@UEAA@XZ
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CInteractionTracker::StopCustomAndDefaultAnimations(struct CResource **this, char a2)
{
  struct CResource *v3; // rdx
  struct CResource *v4; // rdx

  CInteractionTracker::StopCustomAnimations((CInteractionTracker *)this, a2);
  v3 = this[58];
  if ( v3 )
  {
    CResource::UnRegisterNotifierInternal((CResource *)this, v3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 58);
  }
  v4 = this[59];
  if ( v4 )
  {
    CResource::UnRegisterNotifierInternal((CResource *)this, v4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 59);
  }
}
