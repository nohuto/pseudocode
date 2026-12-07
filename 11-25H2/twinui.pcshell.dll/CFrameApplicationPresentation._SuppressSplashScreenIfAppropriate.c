/*
 * XREFs of ?_SuppressSplashScreenIfAppropriate@CFrameApplicationPresentation@@AEAAXXZ
 * Callers:
 *     ?Show@CFrameApplicationPresentation@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_QueueUnsuppressSplashScreenAfterTimeout@CFrameApplicationPresentation@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression_WhenWindowExists@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShowSplashScreen@FrameSystemVisual@CFrameApplicationPresentation@@QEAAXW4SplashScreenUnsuppressionReason@2@@Z
 *     ?SuppressSplashScreen@FrameSystemVisual@CFrameApplicationPresentation@@QEAAXPEBGPEAUHWND__@@W4SplashScreenSuppressionReason@2@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFrameApplicationPresentation::_SuppressSplashScreenIfAppropriate(CFrameApplicationPresentation *this)
{
  int v2; // edi
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
    3u);
  if ( *((_DWORD *)this + 54) == 1 && *((_BYTE *)this + 572) && !*((_DWORD *)this + 55) )
  {
    if ( !*((_BYTE *)this + 573) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression_WhenWindowExists>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression_WhenWindowExists>::GetImpl'::`2'::impl,
        1u,
        v3,
        v4);
    }
    v5 = **((_QWORD **)this + 13);
    if ( v5 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) )
    {
      v2 = 2;
    }
    else if ( !*((_BYTE *)this + 573) )
    {
LABEL_12:
      CFrameApplicationPresentation::FrameSystemVisual::ShowSplashScreen((__int64)this + 216, 0);
      return;
    }
    v6 = CFrameApplicationPresentation::_QueueUnsuppressSplashScreenAfterTimeout(this);
    if ( v6 >= 0 )
    {
      CFrameApplicationPresentation::FrameSystemVisual::SuppressSplashScreen(
        (__int64)this + 216,
        *((const unsigned __int16 **)this + 77),
        *((HWND *)this + 16),
        v2,
        dword_1809591D4);
      return;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1966LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_12;
  }
}
