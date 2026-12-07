/*
 * XREFs of ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 * Callers:
 *     ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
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

__int64 __fastcall CInteractionTracker::EnsureInteractionAnimations(struct CComposition **this)
{
  __int64 *v1; // rbx
  CInteractionTrackerScaleAnimation *v3; // rax
  DWORD v4; // r9d
  unsigned int v5; // ebx
  int v6; // eax
  __int64 *v7; // rbx
  CInteractionTrackerPositionAnimation *v8; // rax
  __int64 *v9; // rbx
  CInteractionTrackerPositionAnimation *v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-18h]

  v1 = (__int64 *)(this + 52);
  if ( !this[52] )
  {
    v3 = (CInteractionTrackerScaleAnimation *)CInteractionTrackerScaleAnimation::operator new();
    if ( v3 )
    {
      v3 = CInteractionTrackerScaleAnimation::CInteractionTrackerScaleAnimation(v3, this[3]);
    }
    Microsoft::WRL::ComPtr<CInteractionTrackerScaleAnimation>::operator=(v1, (__int64)v3);
    if ( !*v1 )
    {
      v12 = 3110;
LABEL_6:
      v4 = -2147024882;
      v5 = -2147024882;
LABEL_7:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, v12, 0LL);
      return v5;
    }
    v6 = CInteractionTrackerScaleAnimation::Initialize(
           (CInteractionTrackerScaleAnimation *)*v1,
           (struct CInteractionTrackerBase *)this);
    v5 = v6;
    if ( v6 < 0 )
    {
      v12 = 3112;
LABEL_11:
      v4 = v6;
      goto LABEL_7;
    }
  }
  v7 = (__int64 *)(this + 53);
  if ( !this[53] )
  {
    v8 = (CInteractionTrackerPositionAnimation *)CInteractionTrackerPositionAnimation::operator new();
    if ( v8 )
    {
      v8 = CInteractionTrackerPositionAnimation::CInteractionTrackerPositionAnimation(v8, this[3]);
    }
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + 53, (__int64)v8);
    if ( !*v7 )
    {
      v5 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xC2Eu, 0LL);
      return v5;
    }
    v6 = CInteractionTrackerPositionAnimation::Initialize(*v7, (int *)this, 0);
    v5 = v6;
    if ( v6 < 0 )
    {
      v12 = 3120;
      goto LABEL_11;
    }
  }
  v9 = (__int64 *)(this + 54);
  if ( !this[54] )
  {
    v10 = (CInteractionTrackerPositionAnimation *)CInteractionTrackerPositionAnimation::operator new();
    if ( v10 )
    {
      v10 = CInteractionTrackerPositionAnimation::CInteractionTrackerPositionAnimation(v10, this[3]);
    }
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + 54, (__int64)v10);
    if ( !*v9 )
    {
      v12 = 3126;
      goto LABEL_6;
    }
    v6 = CInteractionTrackerPositionAnimation::Initialize(*v9, (int *)this, 1);
    v5 = v6;
    if ( v6 < 0 )
    {
      v12 = 3128;
      goto LABEL_11;
    }
  }
  return 0;
}
