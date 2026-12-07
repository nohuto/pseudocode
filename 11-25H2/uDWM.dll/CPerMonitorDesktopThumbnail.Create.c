/*
 * XREFs of ?Create@CPerMonitorDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?GetPerMonitorDesktopThumbnail@CDesktopThumbnail@@QEAAJUtagRECT@@PEAPEAVCPerMonitorDesktopThumbnail@@@Z
 * Callees:
 *     ??0CDesktopThumbnailCVI@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CPerMonitorDesktopThumbnail::Create(struct CPerMonitorDesktopThumbnail **a1)
{
  unsigned int v2; // edi
  CDesktopThumbnailCVI *v3; // rax
  CDesktopThumbnailCVI *v4; // rbx
  int TrustLevel; // eax
  DWORD v6; // r9d

  if ( a1 )
  {
    v3 = (CDesktopThumbnailCVI *)DefaultHeap::AllocClear(0x50uLL);
    v4 = v3;
    if ( v3 )
    {
      CDesktopThumbnailCVI::CDesktopThumbnailCVI(v3);
      *((_QWORD *)v4 + 7) = 0LL;
      *(_QWORD *)v4 = &CPerMonitorDesktopThumbnail::`vftable';
      *((_QWORD *)v4 + 9) = 0LL;
      TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel((__int64)v4);
      v2 = TrustLevel;
      if ( TrustLevel >= 0 )
      {
        *a1 = v4;
        return 0;
      }
      v6 = TrustLevel;
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
      v6 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x68u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x68u, 0LL);
  }
  return v2;
}
