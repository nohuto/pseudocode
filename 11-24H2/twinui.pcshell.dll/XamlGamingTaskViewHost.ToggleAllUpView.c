/*
 * XREFs of ?ToggleAllUpView@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlGamingTaskViewHost::ToggleAllUpView(XamlGamingTaskViewHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
  *(_QWORD *)v6 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(*(__int64 *)v6, 1);
  if ( *((_BYTE *)this + 920) )
  {
    goto LABEL_8;
  }
  if ( !*((_BYTE *)this + 112) )
  {
    v2 = XamlGamingTaskViewHost::Show(
           (__int64)this,
           *((IUnknown **)this + 71),
           *((__int64 **)this + 72),
           *((unsigned int *)this + 146));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 352LL;
      goto LABEL_7;
    }
LABEL_8:
    v3 = 0;
    goto LABEL_9;
  }
  v2 = XamlGamingTaskViewHost::DismissViewAnimated(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    goto LABEL_8;
  }
  v4 = 348LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
    (const char *)(unsigned int)v2);
LABEL_9:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v6);
  return v3;
}
