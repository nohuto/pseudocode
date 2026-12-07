/*
 * XREFs of ?Create@CAnimationResource@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?GetAnimationResourceNoRef@CAnimatedTransitionVisual@@UEAAJW4TransformAnimationType@@PEAPEAVCAnimationResource@@@Z
 *     ?StartCrossfadeAnimation@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     ??0CAnimationResource@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CAnimationResource@@UEAAKXZ
 */

__int64 __fastcall CAnimationResource::Create(struct CAnimationResource **a1)
{
  CAnimationResource *v2; // rax
  CAnimationResource *v3; // rax
  struct CAnimationResource *v4; // rdi
  int TrustLevel; // eax
  unsigned int v6; // ebx
  DWORD v7; // r9d

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x12u, 0LL);
    return v6;
  }
  v2 = (CAnimationResource *)DefaultHeap::AllocClear(0x60uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_7;
  }
  v3 = CAnimationResource::CAnimationResource(v2);
  v4 = v3;
  if ( !v3 )
  {
LABEL_7:
    v6 = -2147024882;
    v7 = -2147024882;
    goto LABEL_8;
  }
  TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel((__int64)v3);
  v6 = TrustLevel;
  if ( TrustLevel >= 0 )
  {
    *a1 = v4;
    return 0;
  }
  v7 = TrustLevel;
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x12u, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CAnimationResource::Release(v4);
  }
  return v6;
}
