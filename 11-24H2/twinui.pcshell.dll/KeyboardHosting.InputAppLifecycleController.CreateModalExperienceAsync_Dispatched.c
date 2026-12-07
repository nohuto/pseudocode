/*
 * XREFs of ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::Run
 * Callees:
 *     ??$RetryCountMaxReached@AEAU?$atomic@I@std@@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??$Start@$$V@RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$Start@PEBGAEAU?$atomic@I@std@@AEAU12@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBGAEAU?$atomic@I@std@@1@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??1RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?ClearCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?EnsureInputAppIsReady@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?RegisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RegisterForViewEvents@UwpViewEventObserver@KeyboardHosting@@QEAAJPEBG@Z
 *     ?RelaunchAfterMilliseconds@InputAppLifecycleController@KeyboardHosting@@AEAAJI@Z
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NK0@Z
 *     ?UnregisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?UnregisterForViewEvents@UwpViewEventObserver@KeyboardHosting@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::CreateModalExperienceAsync_Dispatched(
        KeyboardHosting::InputAppLifecycleController *this,
        char *a2)
{
  char *v2; // rbx
  const unsigned __int16 *v4; // rax
  volatile signed __int32 *v5; // r12
  volatile signed __int32 *v6; // r15
  unsigned int *v7; // rdi
  char v8; // bl
  RTL_SRWLOCK *v9; // r8
  int v10; // eax
  const unsigned __int16 *v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  const WCHAR *v19; // rdx
  __int32 v20; // eax
  _QWORD *v21; // rax
  unsigned int v22; // ecx
  const unsigned __int16 *v23; // rax
  unsigned int v24; // ebx
  unsigned int v25; // r13d
  int v26; // r15d
  const wchar_t *v27; // r15
  volatile signed __int32 *v28; // rax
  int IsReady; // eax
  DWORD v30; // edx
  char v31; // bl
  RTL_SRWLOCK *v32; // r8
  unsigned int v34; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v35; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v36; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v37; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-B0h] BYREF
  char *v39; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v40[42]; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v41[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v2 = a2;
  v4 = (const unsigned __int16 *)a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    v4 = *(const unsigned __int16 **)a2;
  }
  v35 = v4;
  v5 = (volatile signed __int32 *)((char *)this + 508);
  v6 = (volatile signed __int32 *)((char *)this + 504);
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Start<unsigned short const *,std::atomic<unsigned int> &,std::atomic<unsigned int> &>(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v40,
    &v35,
    (int *)this + 126,
    (int *)this + 127);
  v34 = 0;
  if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 200) )
  {
    v7 = (unsigned int *)((char *)this + 512);
    _InterlockedExchange((volatile __int32 *)this + 128, -2147024255);
    v8 = std::_Func_class<bool,>::operator()((__int64)this + 136);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v40,
      *((_DWORD *)this + 128),
      v9);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v40,
      1u,
      0,
      v8);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)this + 71,
                  (__int64 *)&v35)
             + 281) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v35);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
LABEL_44:
    v14 = *v7;
    v31 = std::_Func_class<bool,>::operator()((__int64)this + 136);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v40,
      v14,
      v32);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v40,
      0,
      v34,
      v31);
    goto LABEL_45;
  }
  v10 = KeyboardHosting::UwpViewEventObserver::UnregisterForViewEvents(*((KeyboardHosting::UwpViewEventObserver **)this
                                                                       + 11));
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      825LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = (const unsigned __int16 *)std::wstring::c_str(v2);
  v12 = KeyboardHosting::UwpViewEventObserver::RegisterForViewEvents(
          *((KeyboardHosting::UwpViewEventObserver **)this + 11),
          v11);
  v13 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, v12);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v16 = KeyboardHosting::InputAppLifecycleController::UnregisterForApplicationStateChanges(this);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        831LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v16);
    }
    KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(
      *((KeyboardHosting::TextUIViewRegistry ***)this + 11),
      *((_DWORD *)this + 129));
    v17 = KeyboardHosting::InputAppLifecycleController::RegisterForApplicationStateChanges((__int64)this, v2);
    v13 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, v17);
    v14 = v13;
    if ( v13 >= 0 )
    {
      _InterlockedIncrement(v5);
      v18 = *((_QWORD *)this + 48);
      if ( v18 )
      {
        v21 = (_QWORD *)((char *)this + 104);
        if ( *((_QWORD *)this + 16) > 7uLL )
        {
          v21 = (_QWORD *)*v21;
        }
        if ( *((_QWORD *)v2 + 3) > 7uLL )
        {
          v2 = *(char **)v2;
        }
        v37 = &v34;
        v38 = v21;
        v39 = v2;
        v20 = (*(__int64 (__fastcall **)(__int64, char **, _QWORD **, unsigned int **))(*(_QWORD *)v18 + 16LL))(
                v18,
                &v39,
                &v38,
                &v37);
      }
      else
      {
        v19 = (const WCHAR *)((char *)this + 104);
        if ( *((_QWORD *)this + 16) > 7uLL )
        {
          v19 = *(const WCHAR **)v19;
        }
        if ( *((_QWORD *)v2 + 3) > 7uLL )
        {
          v2 = *(char **)v2;
        }
        v20 = ActivateApplicationForExperienceWithPropertySet(v2, v19, 0LL, 0LL, 1, (__int64)&v34);
      }
      v7 = (unsigned int *)((char *)this + 512);
      _InterlockedExchange((volatile __int32 *)this + 128, v20);
      *((_BYTE *)this + 501) = 0;
      v22 = 0;
      if ( *((int *)this + 128) >= 0 )
      {
        v22 = v34;
      }
      _InterlockedExchange((volatile __int32 *)this + 129, v22);
      if ( (*v7 & 0x80000000) != 0 )
      {
        KeyboardHosting::InputAppLifecycleController::ClearCurrentInputAppId(this);
        KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(
          *((KeyboardHosting::TextUIViewRegistry ***)this + 11),
          v34);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
        _InterlockedIncrement(v6);
        v24 = *v5;
        v25 = *v7;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
        if ( v24 < 0xA )
        {
          v27 = (const wchar_t *)&unk_180815040;
          while ( *(_DWORD *)v27 != v25 )
          {
            v27 += 4;
            if ( v27 == L"ViewUnreachable" )
            {
              v26 = 1;
              goto LABEL_36;
            }
          }
          v26 = *((_DWORD *)v27 + 1);
        }
        else
        {
          v26 = 3;
        }
LABEL_36:
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
          (volatile signed __int32 **)this + 71,
          (__int64 *)&v36);
        v28 = v36;
        *((_DWORD *)v36 + 69) = *v5;
        *((_BYTE *)v28 + 280) = v26 == 3;
        *((_BYTE *)v28 + 282) = v26 == 1;
        *((_BYTE *)v28 + 283) = v26 == 2;
        *((_BYTE *)v28 + 284) = v26 == 0;
        *((_DWORD *)v36 + 73) = *v7;
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close(&v36);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v36);
        switch ( v26 )
        {
          case 3:
            TouchKeyboardExperienceTelemetryLogger::InputAppActivation::RetryCountMaxReached<std::atomic<unsigned int> &>(
              (__int64)v40,
              (int *)v5);
            break;
          case 1:
            _InterlockedExchange64((volatile __int64 *)this + 65, GetTickCount64());
            TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::Start<>((TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination *)v41);
            IsReady = KeyboardHosting::InputAppLifecycleController::EnsureInputAppIsReady(this);
            if ( IsReady < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                919LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                (const char *)(unsigned int)IsReady);
            }
            wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v41,
              v30);
            TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::~RelaunchInputAppAfterTermination(v41);
            break;
          case 2:
            KeyboardHosting::InputAppLifecycleController::RelaunchAfterMilliseconds(this, 0x2710u);
            break;
        }
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
          (volatile signed __int32 **)this + 71,
          (__int64 *)&v35);
        v23 = v35;
        *((_DWORD *)v35 + 69) = *v5;
        *((_BYTE *)v23 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close((volatile signed __int32 **)&v35);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
        _InterlockedExchange(v6, 0);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9), v34);
        tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v35);
      }
      goto LABEL_44;
    }
    v15 = 837LL;
  }
  else
  {
    v15 = 827LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)(unsigned int)v13);
LABEL_45:
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::~InputAppActivation(v40);
  return v14;
}
