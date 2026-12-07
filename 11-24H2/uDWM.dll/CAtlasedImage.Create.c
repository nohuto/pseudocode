/*
 * XREFs of ?Create@CAtlasedImage@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CAtlasedImage@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAtlasedImage::Create(struct CAtlasedImage **a1)
{
  CAtlasedImage *v2; // rax
  CAtlasedImage *v3; // rax
  struct CAtlasedImage *v4; // rdi
  int TrustLevel; // eax
  unsigned int v6; // ebx
  DWORD v8; // r9d

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x9Du, 0LL);
    return v6;
  }
  v2 = (CAtlasedImage *)DefaultHeap::AllocClear(0x80uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_8;
  }
  v3 = CAtlasedImage::CAtlasedImage(v2);
  v4 = v3;
  if ( !v3 )
  {
LABEL_8:
    v6 = -2147024882;
    v8 = -2147024882;
    goto LABEL_9;
  }
  TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel((__int64)v3);
  v6 = TrustLevel;
  if ( TrustLevel >= 0 )
  {
    *a1 = v4;
    return 0;
  }
  v8 = TrustLevel;
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x9Du, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v6;
}
