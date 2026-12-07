/*
 * XREFs of ?EnsureInteractionAnimations@CInteractionTracker2@@AEAAJXZ
 * Callers:
 *     ?TransitionToInContact@CInteractionTracker2@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ??0CInteractionTrackerPositionAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??0CInteractionTrackerScaleAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??2CInteractionTrackerPositionAnimation@@SAPEAX_K@Z
 *     ??2CInteractionTrackerScaleAnimation@@SAPEAX_K@Z
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ??4?$ComPtr@VCInteractionTrackerScaleAnimation@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteractionTrackerScaleAnimation@@@Z
 *     ?Initialize@CInteractionTrackerPositionAnimation@@QEAAJPEAVCInteractionTrackerBase@@W4ScrollAxis@@@Z
 *     ?Initialize@CInteractionTrackerScaleAnimation@@QEAAJPEAVCInteractionTrackerBase@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CInteractionTracker2::EnsureInteractionAnimations(struct CComposition **this)
{
  __int64 *v1; // rbx
  __int64 *v3; // rbx
  __int64 *v4; // rbx
  unsigned int v5; // ebx
  CInteractionTrackerScaleAnimation *v6; // rax
  int v7; // eax
  CInteractionTrackerPositionAnimation *v8; // rax
  DWORD v9; // r9d
  CInteractionTrackerPositionAnimation *v11; // rax
  unsigned int v12; // [rsp+20h] [rbp-18h]

  v1 = (__int64 *)(this + 81);
  if ( !this[81] )
  {
    v6 = (CInteractionTrackerScaleAnimation *)CInteractionTrackerScaleAnimation::operator new();
    if ( v6 )
    {
      v6 = CInteractionTrackerScaleAnimation::CInteractionTrackerScaleAnimation(v6, this[3]);
    }
    Microsoft::WRL::ComPtr<CInteractionTrackerScaleAnimation>::operator=(v1, (__int64)v6);
    if ( !*v1 )
    {
      v12 = 3044;
      goto LABEL_22;
    }
    v7 = CInteractionTrackerScaleAnimation::Initialize(
           (CInteractionTrackerScaleAnimation *)*v1,
           (struct CInteractionTrackerBase *)this);
    v5 = v7;
    if ( v7 < 0 )
    {
      v12 = 3046;
LABEL_15:
      v9 = v7;
LABEL_16:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v12, 0LL);
      return v5;
    }
  }
  v3 = (__int64 *)(this + 82);
  if ( !this[82] )
  {
    v8 = (CInteractionTrackerPositionAnimation *)CInteractionTrackerPositionAnimation::operator new();
    if ( v8 )
    {
      v8 = CInteractionTrackerPositionAnimation::CInteractionTrackerPositionAnimation(v8, this[3]);
    }
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + 82, (__int64)v8);
    if ( !*v3 )
    {
      v5 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xBECu, 0LL);
      return v5;
    }
    v7 = CInteractionTrackerPositionAnimation::Initialize(*v3, (int *)this, 0);
    v5 = v7;
    if ( v7 < 0 )
    {
      v12 = 3054;
      goto LABEL_15;
    }
  }
  v4 = (__int64 *)(this + 83);
  if ( !this[83] )
  {
    v11 = (CInteractionTrackerPositionAnimation *)CInteractionTrackerPositionAnimation::operator new();
    if ( v11 )
    {
      v11 = CInteractionTrackerPositionAnimation::CInteractionTrackerPositionAnimation(v11, this[3]);
    }
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + 83, (__int64)v11);
    if ( *v4 )
    {
      v7 = CInteractionTrackerPositionAnimation::Initialize(*v4, (int *)this, 1);
      v5 = v7;
      if ( v7 < 0 )
      {
        v12 = 3062;
        goto LABEL_15;
      }
      return 0;
    }
    v12 = 3060;
LABEL_22:
    v9 = -2147024882;
    v5 = -2147024882;
    goto LABEL_16;
  }
  return 0;
}
