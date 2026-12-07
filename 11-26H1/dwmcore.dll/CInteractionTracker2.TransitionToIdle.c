/*
 * XREFs of ?TransitionToIdle@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CheckForIdle@CInteractionTracker2@@AEAAXXZ
 *     ?SetRequestedPositionInternal@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?SetRequestedScaleInternal@CInteractionTracker2@@AEAA_NM@Z
 * Callees:
 *     ?BoostCompositorClock@CInteractionTracker2@@AEAAX_N@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker2@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::TransitionToIdle(CInteractionTracker2 *this)
{
  int v2; // ecx
  __int64 v3; // rax
  __int64 v4; // xmm1_8
  __int64 v5; // rax
  _BYTE v6[56]; // [rsp+20h] [rbp-48h] BYREF

  v2 = *((_DWORD *)this + 22) - 2;
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      return;
    }
    (*(void (__fastcall **)(CInteractionTracker2 *, _QWORD))(*(_QWORD *)this + 432LL))(this, 0LL);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(CInteractionTracker2 *, _BYTE *))(*(_QWORD *)this + 480LL))(this, v6);
    *((_OWORD *)this + 8) = *(_OWORD *)v3;
    *((_OWORD *)this + 9) = *(_OWORD *)(v3 + 16);
    *((_OWORD *)this + 10) = *(_OWORD *)(v3 + 32);
    v4 = *(_QWORD *)(v3 + 48);
    v5 = *(_QWORD *)this;
    *((_QWORD *)this + 22) = v4;
    (*(void (__fastcall **)(CInteractionTracker2 *))(v5 + 440))(this);
    CInteractionTracker2::DestroyDefaultAnimations(this, 0);
  }
  CInteractionTracker2::BoostCompositorClock(this, 0);
  (*(void (__fastcall **)(CInteractionTracker2 *, _QWORD, _QWORD))(*(_QWORD *)this + 448LL))(this, 0LL, 0LL);
}
