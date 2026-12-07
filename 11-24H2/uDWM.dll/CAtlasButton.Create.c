/*
 * XREFs of ?Create@CAtlasButton@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CButton@@MEAAJXZ
 * Callees:
 *     ??0CAtlasedImage@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall CAtlasButton::Create(struct CAtlasButton **a1)
{
  void *v2; // rax
  __int64 v3; // rbx
  int TrustLevel; // eax
  unsigned int v5; // edi
  DWORD v7; // r9d

  if ( !a1 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x82u, 0LL);
    return v5;
  }
  v2 = DefaultHeap::AllocClear(0x98uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x98uLL);
    CAtlasedImage::CAtlasedImage((CAtlasedImage *)v3);
    *(_QWORD *)(v3 + 128) = 0LL;
    *(_DWORD *)(v3 + 140) = 0;
    *(_QWORD *)v3 = &CAtlasButton::`vftable';
    *(_DWORD *)(v3 + 136) = 1;
    *(_BYTE *)(v3 + 144) = 0;
    TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel(v3);
    v5 = TrustLevel;
    if ( TrustLevel >= 0 )
    {
      *a1 = (struct CAtlasButton *)v3;
      return 0;
    }
    v7 = TrustLevel;
  }
  else
  {
    v3 = 0LL;
    v5 = -2147024882;
    v7 = -2147024882;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x82u, 0LL);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release((CBaseObject *)v3);
  }
  return v5;
}
