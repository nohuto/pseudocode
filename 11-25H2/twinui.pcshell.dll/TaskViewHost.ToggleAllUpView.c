/*
 * XREFs of ?ToggleAllUpView@TaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAXI_N0@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskViewHost::ToggleAllUpView(TaskViewHost *this)
{
  unsigned __int8 v2; // di
  int v3; // eax
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  TabletModeHelpers *v7; // rcx
  signed __int64 v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+38h] [rbp-60h]
  _BYTE v11[80]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v9 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v2 = 1;
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v9, 1);
  v3 = *((_DWORD *)this + 188);
  if ( !v3 )
  {
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (TaskViewHost *)((char *)this + 360),
      (wil::ActivityThreadWatcher *)v11);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
      || !TabletModeHelpers::IsTabletMode(v7) )
    {
      v2 = 0;
    }
    XamlSwitcherTelemetry::ShowXamlTaskView::Stop(
      (TaskViewHost *)((char *)this + 360),
      (__int64)(*((_QWORD *)this + 41) - *((_QWORD *)this + 40)) >> 3,
      v2,
      0);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
LABEL_13:
    v4 = (*(__int64 (__fastcall **)(TaskViewHost *))(*(_QWORD *)this + 64LL))(this);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 357LL;
      goto LABEL_6;
    }
    goto LABEL_15;
  }
  if ( v3 == 1 )
  {
    goto LABEL_13;
  }
  if ( v3 != 2 || (v4 = (*(__int64 (__fastcall **)(TaskViewHost *))(*(_QWORD *)this + 40LL))(this), v5 = v4, v4 >= 0) )
  {
    v4 = (*(__int64 (__fastcall **)(TaskViewHost *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
           this,
           *((_QWORD *)this + 29),
           *((_QWORD *)this + 30),
           *((unsigned int *)this + 70));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 365LL;
      goto LABEL_6;
    }
LABEL_15:
    v5 = 0;
    goto LABEL_16;
  }
  v6 = 363LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v9);
  return v5;
}
