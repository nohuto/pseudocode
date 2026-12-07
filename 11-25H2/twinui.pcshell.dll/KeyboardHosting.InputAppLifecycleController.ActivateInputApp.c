/*
 * XREFs of ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?ActivateInputApp@TouchKeyboardExperienceManager2@@UEAAJXZ
 *     ?EnsureInputAppIsReady@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     _lambda_9b2ef51ee00c255818ac707c8134ddb4_::operator()
 * Callees:
 *     ??$Start@$$V@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?FetchInputAppIdAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?Stop@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::ActivateInputApp(
        KeyboardHosting::InputAppLifecycleController *this)
{
  unsigned int v2; // ebx
  volatile signed __int32 **v3; // rdi
  const unsigned __int16 *v4; // rdx
  char v5; // si
  char v6; // al
  int InputAppIdAsync; // eax
  int v8; // eax
  int v9; // edi
  volatile signed __int32 *v11; // [rsp+20h] [rbp-188h] BYREF
  __int128 v12; // [rsp+28h] [rbp-180h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::Start<>((TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *)v13);
  v2 = 0;
  if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 136) )
  {
    v3 = (volatile signed __int32 **)((char *)this + 568);
    if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)v3) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                    v3,
                    (__int64 *)&v11)
               + 288) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v11);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v3);
    }
    v4 = L"SkippedDuringConnectedStandby";
LABEL_13:
    TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::Stop(
      (TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *)v13,
      v4);
    goto LABEL_14;
  }
  v5 = 0;
  v6 = *((_BYTE *)this + 501);
  *((_BYTE *)this + 501) = 1;
  if ( v6 )
  {
    v5 = 1;
LABEL_11:
    v4 = L"SkippedDuringAnotherActivation";
    if ( !v5 )
    {
      v4 = L"Activated";
    }
    goto LABEL_13;
  }
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 71) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)this + 71,
                  (__int64 *)&v11)
             + 285) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v11);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
  }
  tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::start(
    (volatile signed __int32 **)this + 71,
    &v12);
  InputAppIdAsync = KeyboardHosting::InputAppLifecycleController::FetchInputAppIdAsync((RTL_SRWLOCK *)this);
  v8 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, InputAppIdAsync);
  v9 = v8;
  if ( v8 >= 0 )
  {
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    266LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)(unsigned int)v8);
  v2 = v9;
LABEL_14:
  TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::~ActivateInputApp(v13);
  return v2;
}
