/*
 * XREFs of ?ViewLoaded@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?DisplayGamingTaskView@XamlGamingTaskViewHost@@AEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlGamingTaskViewHost::ViewLoaded(XamlGamingTaskViewHost *this)
{
  const char *v2; // r9
  __int64 result; // rax
  signed __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
    v4 = ((unsigned __int64)this - 96) & -(__int64)(this != (XamlGamingTaskViewHost *)120);
    v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4, 1);
    XamlGamingTaskViewHost::DisplayGamingTaskView((XamlGamingTaskViewHost *)((char *)this - 120));
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A7,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
                           v2);
  }
  return result;
}
