/*
 * XREFs of ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?SetRequestedScale@CInteractionTracker@@AEAA_NM@Z
 * Callees:
 *     ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?CalculateInertiaCallbackValues@CInteractionTracker@@AEAA?AUInertiaCallbackValues@@XZ
 *     ?DestroyInteractionAnimations@CInteractionTracker@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CInteractionTracker::TransitionToIdle(CInteractionTracker *this)
{
  int v2; // ecx
  __int64 v3; // rax
  struct CResource *v4; // rdx
  struct CResource *v5; // rdx
  __int64 v6; // r9
  _BYTE v7[72]; // [rsp+20h] [rbp-48h] BYREF

  v2 = *((_DWORD *)this + 46) - 2;
  if ( !v2 )
  {
    v3 = CInteractionTracker::CalculateInertiaCallbackValues((__int64)this, (__int64)v7);
    *(_OWORD *)((char *)this + 580) = *(_OWORD *)v3;
    *(_OWORD *)((char *)this + 596) = *(_OWORD *)(v3 + 16);
    *(_OWORD *)((char *)this + 612) = *(_OWORD *)(v3 + 32);
    *(_QWORD *)((char *)this + 628) = *(_QWORD *)(v3 + 48);
    CInteractionTracker::DestroyInteractionAnimations(this);
    v4 = (struct CResource *)*((_QWORD *)this + 58);
    if ( v4 )
    {
      CResource::UnRegisterNotifierInternal(this, v4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 58);
    }
    v5 = (struct CResource *)*((_QWORD *)this + 59);
    if ( v5 )
    {
      CResource::UnRegisterNotifierInternal(this, v5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 59);
    }
    goto LABEL_6;
  }
  if ( v2 == 1 )
  {
    CInteractionTracker::StopCustomAndDefaultAnimations((struct CResource **)this, 0);
LABEL_6:
    CInteractionTracker::BoostCompositorClock(this, 0);
    CInteractionTracker::SetState((__int64)this, 0, 0LL, v6);
  }
}
