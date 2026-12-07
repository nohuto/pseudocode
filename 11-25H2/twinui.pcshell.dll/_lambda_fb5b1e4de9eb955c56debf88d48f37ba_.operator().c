/*
 * XREFs of _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb5b1e4de9eb955c56debf88d48f37ba___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$RetryCountMaxReached@AEAU?$atomic@I@std@@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??$Start@PEBGAEAU?$atomic@I@std@@AEAU12@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBGAEAU?$atomic@I@std@@1@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?BuildInputAppStartupPreferences@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?ClearViewInfos@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?OnInputAppActivated@TabTipAdapter@KeyboardHosting@@QEAAXK@Z
 *     ?OnInputAppTerminated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?RegisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?RegisterForViewEvents@TouchKeyboardExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NK0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UnregisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?UnregisterForViewEvents@TouchKeyboardExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()(__int64 a1)
{
  unsigned int v2; // esi
  KeyboardHosting::TabTipAdapter *v3; // rbx
  int v4; // eax
  struct IInspectable *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  const unsigned __int16 *v8; // rax
  RTL_SRWLOCK *v9; // r8
  RTL_SRWLOCK *v10; // r8
  int v11; // eax
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  int v17; // edi
  __int64 v18; // rcx
  const WCHAR *v19; // rax
  char *v20; // rcx
  __int32 v21; // eax
  unsigned int v22; // ecx
  const unsigned __int16 *v23; // rax
  char IsEnabled; // al
  KeyboardHosting::TabTipAdapter *v25; // rcx
  char v26; // al
  KeyboardHosting::TabTipAdapter *v27; // rcx
  int v28; // r14d
  char *v29; // rax
  volatile signed __int32 *v30; // rax
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  __int64 v33; // rdx
  unsigned int v35; // [rsp+30h] [rbp-D0h] BYREF
  KeyboardHosting::TabTipAdapter *v36; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v37; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v38; // [rsp+48h] [rbp-B8h] BYREF
  struct IInspectable *v39; // [rsp+50h] [rbp-B0h] BYREF
  void *v40[5]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v41[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v2 = 0;
  v39 = 0LL;
  v3 = 0LL;
  v36 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
  {
    v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 40), &v39);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4152LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
    v5 = v39;
    if ( !v39 )
    {
      goto LABEL_9;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 576LL);
    if ( v6 )
    {
      v3 = *(KeyboardHosting::TabTipAdapter **)(*(_QWORD *)(a1 + 32) + 576LL);
      v36 = v3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v5 = v39;
    }
    if ( !v5 || !v3 )
    {
LABEL_9:
      if ( v3 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v36);
      }
      goto LABEL_60;
    }
  }
  v7 = *(_QWORD *)(a1 + 32);
  v8 = (const unsigned __int16 *)a1;
  if ( *(_QWORD *)(a1 + 24) > 7uLL )
  {
    v8 = *(const unsigned __int16 **)a1;
  }
  v37 = v8;
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Start<unsigned short const *,std::atomic<unsigned int> &,std::atomic<unsigned int> &>(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v41,
    &v37,
    (int *)(v7 + 992),
    (int *)(v7 + 996));
  v35 = 0;
  if ( TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    _InterlockedExchange((volatile __int32 *)(v7 + 1000), -2147024255);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v41,
      *(_DWORD *)(v7 + 1000),
      v9);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v41,
      1u,
      0,
      *(_BYTE *)(v7 + 1005));
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)(v7 + 2168),
                  (__int64 *)&v37)
             + 281) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v37);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(v7 + 2168));
    goto LABEL_56;
  }
  v11 = TouchKeyboardExperienceManager::UnregisterForViewEvents((struct EventRegistrationToken *)v7);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4177LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  v12 = TouchKeyboardExperienceManager::RegisterForViewEvents(v7, (_QWORD *)a1);
  v13 = v12;
  if ( v12 < 0 )
  {
    *(_BYTE *)(v7 + 1004) = 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4178LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_57:
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::~InputAppActivation(v41);
    if ( v36 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v36);
    }
    v2 = v13;
    goto LABEL_60;
  }
  v14 = *(_QWORD *)(a1 + 32);
  v15 = TouchKeyboardExperienceManager::UnregisterForApplicationStateChanges((TouchKeyboardExperienceManager *)v14);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4182LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
  }
  TouchKeyboardExperienceManager::ClearViewInfos((RTL_SRWLOCK *)v14);
  v16 = TouchKeyboardExperienceManager::RegisterForApplicationStateChanges((TouchKeyboardExperienceManager *)v14);
  v17 = v16;
  if ( v16 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 996));
    GetTickCount64();
    v19 = (const WCHAR *)TouchKeyboardExperienceManager::BuildInputAppStartupPreferences(v18, v40);
    if ( *((_QWORD *)v19 + 3) > 7uLL )
    {
      v19 = *(const WCHAR **)v19;
    }
    v20 = (char *)a1;
    if ( *(_QWORD *)(a1 + 24) > 7uLL )
    {
      v20 = *(char **)a1;
    }
    v21 = ActivateApplicationForExperienceWithPropertySet(v20, v19, 0LL, 0LL, 1, (__int64)&v35);
    v7 = *(_QWORD *)(a1 + 32);
    _InterlockedExchange((volatile __int32 *)(v7 + 1000), v21);
    std::wstring::_Tidy_deallocate(v40);
    *(_BYTE *)(v7 + 1004) = 0;
    v22 = 0;
    if ( *(int *)(v7 + 1000) >= 0 )
    {
      v22 = v35;
    }
    _InterlockedExchange((volatile __int32 *)(v7 + 1008), v22);
    if ( *(int *)(v7 + 1000) >= 0 )
    {
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
        (volatile signed __int32 **)(v7 + 2168),
        (__int64 *)&v37);
      v23 = v37;
      *((_DWORD *)v37 + 69) = *(_DWORD *)(v7 + 996);
      *((_BYTE *)v23 + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close((volatile signed __int32 **)&v37);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(v7 + 2168));
      _InterlockedExchange((volatile __int32 *)(v7 + 992), 0);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl);
      v25 = v36;
      if ( !IsEnabled )
      {
        v25 = *(KeyboardHosting::TabTipAdapter **)(v7 + 576);
      }
      KeyboardHosting::TabTipAdapter::OnInputAppActivated(v25, v35);
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v37);
      goto LABEL_56;
    }
    TouchKeyboardExperienceManager::ClearCurrentInputAppId((TouchKeyboardExperienceManager *)v7);
    TouchKeyboardExperienceManager::ClearViewInfos((RTL_SRWLOCK *)v7);
    v26 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl);
    v27 = v36;
    if ( !v26 )
    {
      v27 = *(KeyboardHosting::TabTipAdapter **)(v7 + 576);
    }
    KeyboardHosting::TabTipAdapter::OnInputAppTerminated(v27);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 992));
    if ( *(_DWORD *)(v7 + 996) < 0xAu )
    {
      v28 = 1;
      v29 = (char *)&unk_180827620;
      while ( *(_DWORD *)v29 != *(_DWORD *)(v7 + 1000) || !v29[8] )
      {
        v29 += 12;
        if ( v29 == (char *)&unk_1808276D4 )
        {
          goto LABEL_45;
        }
      }
      v28 = *((_DWORD *)v29 + 1);
    }
    else
    {
      v28 = 3;
    }
LABEL_45:
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
      (volatile signed __int32 **)(v7 + 2168),
      (__int64 *)&v38);
    v30 = v38;
    *((_DWORD *)v38 + 69) = *(_DWORD *)(v7 + 996);
    *((_BYTE *)v30 + 280) = v28 == 3;
    *((_BYTE *)v30 + 282) = v28 == 1;
    *((_BYTE *)v30 + 283) = v28 == 2;
    *((_BYTE *)v30 + 284) = v28 == 0;
    *((_DWORD *)v38 + 73) = *(_DWORD *)(v7 + 1000);
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::close(&v38);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(v7 + 2168));
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v38);
    if ( v28 != 3 )
    {
      if ( v28 != 1 )
      {
        if ( v28 == 2 )
        {
          TouchKeyboardExperienceManager::RelaunchAfterMilliseconds((TouchKeyboardExperienceManager *)v7, 0x2710u);
        }
        goto LABEL_56;
      }
      _InterlockedExchange64((volatile __int64 *)(v7 + 984), GetTickCount64());
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
      {
        v31 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(v36);
        v32 = retaddr;
        if ( v31 >= 0 )
        {
          goto LABEL_56;
        }
        v33 = 4267LL;
      }
      else
      {
        v31 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(*(KeyboardHosting::TabTipAdapter **)(v7 + 576));
        v32 = retaddr;
        if ( v31 >= 0 )
        {
          goto LABEL_56;
        }
        v33 = 4271LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v32,
        v33,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v31);
      goto LABEL_56;
    }
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::RetryCountMaxReached<std::atomic<unsigned int> &>(
      (__int64)v41,
      (int *)(v7 + 996));
LABEL_56:
    v13 = *(_DWORD *)(v7 + 1000);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v41,
      v13,
      v10);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v41,
      0,
      v35,
      *(_BYTE *)(v7 + 1005));
    goto LABEL_57;
  }
  *(_BYTE *)(v14 + 1004) = 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4187LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v16);
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::~InputAppActivation(v41);
  if ( v36 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v36);
  }
  v2 = v17;
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  return v2;
}
