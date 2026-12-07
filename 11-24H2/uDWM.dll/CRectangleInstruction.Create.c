/*
 * XREFs of ?Create@CRectangleInstruction@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?AddDrawSolidBackgroundInstructions@CDesktopWindowReplacement@@QEAAJK@Z
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 * Callees:
 *     ??0CRectangleInstruction@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CRectangleInstruction::Create(struct CRectangleInstruction **a1)
{
  CRectangleInstruction *v2; // rax
  __int64 v3; // rcx
  struct CRectangleInstruction *v4; // rdi
  int TrustLevel; // eax
  unsigned int v6; // ebx
  DWORD v8; // r9d

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x11u, 0LL);
    return v6;
  }
  v2 = (CRectangleInstruction *)DefaultHeap::AllocClear(0x30uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_7;
  }
  v4 = CRectangleInstruction::CRectangleInstruction(v2);
  if ( !v4 )
  {
LABEL_7:
    v6 = -2147024882;
    v8 = -2147024882;
    goto LABEL_8;
  }
  TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel(v3);
  v6 = TrustLevel;
  if ( TrustLevel >= 0 )
  {
    *a1 = v4;
    return 0;
  }
  v8 = TrustLevel;
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x11u, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v6;
}
