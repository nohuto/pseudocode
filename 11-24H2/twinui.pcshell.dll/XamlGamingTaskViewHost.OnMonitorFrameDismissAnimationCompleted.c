/*
 * XREFs of ?OnMonitorFrameDismissAnimationCompleted@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlGamingTaskViewHost::OnMonitorFrameDismissAnimationCompleted(XamlGamingTaskViewHost *this)
{
  signed __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
  v3 = ((unsigned __int64)this - 96) & -(__int64)(this != (XamlGamingTaskViewHost *)120);
  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v3, 1);
  CMultitaskingViewHostBase<IAllUpViewHost>::DismissView((__int64)this - 120);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v3);
  return 0LL;
}
