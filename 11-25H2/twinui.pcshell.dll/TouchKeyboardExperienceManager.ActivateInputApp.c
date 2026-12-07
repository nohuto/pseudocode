/*
 * XREFs of ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     _lambda_514e6b03c62003fb7adcda86b1cd7cdf_::operator()
 * Callees:
 *     ??$?0P8TouchKeyboardExperienceManager@@EAAJPEBG@ZPEAV0@AEBU?$_Ph@$00@std@@@?$_Compressed_pair@P8TouchKeyboardExperienceManager@@EAAJPEBG@ZV?$tuple@PEAVTouchKeyboardExperienceManager@@U?$_Ph@$00@std@@@std@@$0A@@std@@QEAA@U_One_then_variadic_args_t@1@$$QEAP8TouchKeyboardExperienceManager@@EAAJPEBG@Z$$QEAPEAV3@AEBU?$_Ph@$00@1@@Z
 *     ??$Start@$$V@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetDefautInputAppIdAndContinue@TouchKeyboardExperienceManager@@AEAAJV?$function@$$A6AJPEBG@Z@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?Stop@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::ActivateInputApp(TouchKeyboardExperienceManager *this)
{
  unsigned int v2; // ebx
  volatile signed __int32 **v3; // rdi
  const unsigned __int16 *v4; // rdx
  char v5; // r14
  char v6; // al
  char *v7; // rdi
  __int64 v8; // rdx
  int DefautInputAppIdAndContinue; // eax
  int v10; // esi
  char *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v15; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  char v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  void **v19; // [rsp+80h] [rbp-80h] BYREF
  __int128 v20; // [rsp+88h] [rbp-78h]
  char v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  void ***v23; // [rsp+B8h] [rbp-48h]
  __int128 v24; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v25[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::Start<>((TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *)v25);
  v2 = 0;
  if ( *((_BYTE *)this + 805) )
  {
    v3 = (volatile signed __int32 **)((char *)this + 1968);
    if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)v3) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                    v3,
                    (__int64 *)&v14)
               + 288) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v14);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v3);
    }
    v4 = L"SkippedDuringConnectedStandby";
LABEL_13:
    TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::Stop(
      (TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *)v25,
      v4);
    goto LABEL_14;
  }
  v5 = 0;
  v6 = *((_BYTE *)this + 804);
  *((_BYTE *)this + 804) = 1;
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
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 246) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)this + 246,
                  (__int64 *)&v15)
             + 285) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v15);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 246);
  }
  tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::start(
    (volatile signed __int32 **)this + 246,
    &v24);
  v7 = (char *)this - 200;
  v12 = v7;
  *(_QWORD *)&v13 = TouchKeyboardExperienceManager::OnInputAppChangeApproved;
  DWORD2(v13) = 0;
  std::_Compressed_pair<long (TouchKeyboardExperienceManager::*)(unsigned short const *),std::tuple<TouchKeyboardExperienceManager *,std::_Ph<1>>,0>::_Compressed_pair<long (TouchKeyboardExperienceManager::*)(unsigned short const *),std::tuple<TouchKeyboardExperienceManager *,std::_Ph<1>>,0>(
    &v16,
    v8,
    &v13,
    &v12);
  v19 = &std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,long (TouchKeyboardExperienceManager::*)(unsigned short const *),TouchKeyboardExperienceManager *,std::_Ph<1> const &>,long,unsigned short const *>::`vftable';
  v20 = v16;
  v21 = v17;
  v22 = v18;
  v23 = &v19;
  DefautInputAppIdAndContinue = TouchKeyboardExperienceManager::GetDefautInputAppIdAndContinue(
                                  (__int64)v7,
                                  (Microsoft::WRL::Details *)&v19);
  v10 = DefautInputAppIdAndContinue;
  if ( DefautInputAppIdAndContinue >= 0 )
  {
    goto LABEL_11;
  }
  v7[1004] = 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    608LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)DefautInputAppIdAndContinue);
  v2 = v10;
LABEL_14:
  TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::~ActivateInputApp(v25);
  return v2;
}
