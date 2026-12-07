/*
 * XREFs of ?ViewLoaded@TaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Stop@ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAXI_N0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TaskViewHost::ViewLoaded(TaskViewHost *this)
{
  char *v2; // rdi
  unsigned __int64 v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  _QWORD *v6; // r14
  unsigned __int8 v7; // di
  int v8; // eax
  TabletModeHelpers *v9; // rcx
  const char *v10; // r9
  __int64 result; // rax
  int v12[2]; // [rsp+20h] [rbp-88h] BYREF
  int v13; // [rsp+28h] [rbp-80h]
  char *v14; // [rsp+30h] [rbp-78h]
  char v15; // [rsp+38h] [rbp-70h]
  _BYTE v16[80]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  volatile signed __int32 *v18; // [rsp+B0h] [rbp+8h] BYREF

  v2 = (char *)this - 120;
  v3 = ((unsigned __int64)this - 96) & -(__int64)(this != (TaskViewHost *)120);
  *(_QWORD *)v12 = v3;
  try
  {
    v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v3, 1);
    v4 = *((_QWORD *)this + 28) + 1LL;
    *((_QWORD *)this + 28) = v4;
    if ( v4 == (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3 )
    {
      v14 = v2;
      v15 = 1;
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        (TaskViewHost *)((char *)this + 240),
        (wil::ActivityThreadWatcher *)v16);
      v5 = (_QWORD *)*((_QWORD *)this + 25);
      v6 = (_QWORD *)*((_QWORD *)this + 26);
      v7 = 0;
      while ( v5 != v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 48LL))(*v5);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 24LL))(*v5, *((_QWORD *)this + 15)) )
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 72LL))(*v5);
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              428LL,
              (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
              (const char *)(unsigned int)v8,
              v12[0]);
          }
        }
        ++v5;
      }
      *((_DWORD *)this + 158) = 1;
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
    }
    else
    {
      v7 = 0;
    }
    if ( *((_QWORD *)this + 28) == (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
        && TabletModeHelpers::IsTabletMode(v9) )
      {
        v7 = 1;
      }
      XamlSwitcherTelemetry::ShowXamlTaskView::Stop(
        (TaskViewHost *)((char *)this + 240),
        (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3,
        v7,
        1u);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                    (volatile signed __int32 **)this + 80,
                    &v18)
      + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>(&v18);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 80);
    }
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v12);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1BB,
                     (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
                     v10);
    return (unsigned int)v18;
  }
  return result;
}
