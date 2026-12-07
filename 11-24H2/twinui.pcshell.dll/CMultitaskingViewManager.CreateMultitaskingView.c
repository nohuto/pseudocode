/*
 * XREFs of ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NXZ
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?PreLaunchFailure@GamingUnderlayHostTelemetryProvider@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultitaskingViewManager::CreateMultitaskingView(
        __int64 a1,
        int a2,
        char *a3,
        struct IMultitaskingViewManagerInternal *a4)
{
  __int64 v8; // rcx
  int MTVHost; // ebx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-18h] BYREF
  int v16; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v15 = (a1 + 40) & -(__int64)(a1 != 0);
  v16 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v15, 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
  {
    MTVHost = CMultitaskingViewManager::_CreateMTVHost(a1, a2, 0LL, a3, a4);
    if ( MTVHost < 0 )
    {
      if ( (unsigned int)IsGamingFullScreenExperienceActive(v8) )
      {
        GamingUnderlayHostTelemetryProvider::PreLaunchFailure(v10);
      }
      v11 = (unsigned int)MTVHost;
      v12 = 463LL;
      goto LABEL_8;
    }
  }
  else
  {
    v13 = CMultitaskingViewManager::_CreateMTVHost(a1, a2, 0LL, a3, a4);
    MTVHost = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 467LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)v11);
    }
  }
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v15);
  return (unsigned int)MTVHost;
}
