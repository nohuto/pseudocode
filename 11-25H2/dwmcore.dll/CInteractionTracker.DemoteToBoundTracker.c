/*
 * XREFs of ?DemoteToBoundTracker@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?SetRequestedBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M@Z
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@AEBUD2DVector3@@_N@Z
 *     ?UpdateBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M_N@Z
 *     ?UpdateBoundTrackerState@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollState@@@Z
 * Callees:
 *     ?DestroyInteractionAnimations@CInteractionTracker@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?StopCustomAnimation@CInteractionTracker@@AEAAXH_N@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CInteractionTracker::DemoteToBoundTracker(CInteractionTracker *this, char a2)
{
  char v2; // al
  struct CResource *v5; // rdx
  struct CResource *v6; // rdx

  v2 = *((_BYTE *)this + 541);
  if ( (v2 & 1) != 0 )
  {
    *((_BYTE *)this + 541) = v2 & 0xFE;
    CInteractionTracker::DestroyInteractionAnimations(this);
    v5 = (struct CResource *)*((_QWORD *)this + 58);
    if ( v5 )
    {
      CResource::UnRegisterNotifierInternal(this, v5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 58);
    }
    v6 = (struct CResource *)*((_QWORD *)this + 59);
    if ( v6 )
    {
      CResource::UnRegisterNotifierInternal(this, v6);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 59);
    }
    CInteractionTracker::StopCustomAnimation(this, 0, a2);
    if ( *((_QWORD *)this + 45) )
    {
      if ( (*((_BYTE *)this + 541) & 2) == 0 )
      {
        CInteractionTracker::StopCustomAnimation(this, 1, a2);
      }
    }
  }
}
