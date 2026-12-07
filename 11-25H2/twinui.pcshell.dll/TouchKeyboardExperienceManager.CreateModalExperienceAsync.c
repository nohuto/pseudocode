/*
 * XREFs of ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_
 *     _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::_lambda_fb5b1e4de9eb955c56debf88d48f37ba_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fb5b1e4de9eb955c56debf88d48f37ba___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::CreateModalExperienceAsync(TouchKeyboardExperienceManager *this)
{
  volatile signed __int32 **v3; // rdi
  int v4; // ebx
  __int64 *v5; // rax
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // [rsp+20h] [rbp-19h] BYREF
  __int64 v13; // [rsp+28h] [rbp-11h] BYREF
  TouchKeyboardExperienceManager *v14; // [rsp+30h] [rbp-9h] BYREF
  void *v15[4]; // [rsp+38h] [rbp-1h] BYREF
  __int64 v16[6]; // [rsp+58h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  (volatile signed __int32 **)this + 271,
                  (__int64 *)&v12)
             + 281) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v12);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 271);
    return 2147943041LL;
  }
  TouchKeyboardExperienceManager::GetCurrentInputAppId((__int64)this, (__int64)v15);
  if ( !v15[2] )
  {
    v3 = (volatile signed __int32 **)((char *)this + 2168);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  v3,
                  (__int64 *)&v12)
             + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v12);
    v4 = -2147418113;
LABEL_7:
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v3);
    goto LABEL_15;
  }
  if ( *((_BYTE *)this + 1005) )
  {
    v3 = (volatile signed __int32 **)((char *)this + 2168);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  v3,
                  (__int64 *)&v12)
             + 288) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v12);
    v4 = -2147023756;
    goto LABEL_7;
  }
  v14 = this;
  v13 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl)
    && (v12 = &v13,
        v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12),
        v6 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
               (volatile signed __int64 *)this,
               (Microsoft::WRL::Details **)v5),
        v4 = v6,
        v6 < 0) )
  {
    v7 = (unsigned int)v6;
    v8 = 4142LL;
  }
  else
  {
    v9 = lambda_fb5b1e4de9eb955c56debf88d48f37ba_::_lambda_fb5b1e4de9eb955c56debf88d48f37ba_(
           (__int64)v16,
           (__int64)v15,
           &v14,
           &v13);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_fb5b1e4de9eb955c56debf88d48f37ba___(
           v11,
           v10,
           *((_DWORD *)this + 241),
           v9);
    lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_(v16);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v4 = 0;
      goto LABEL_15;
    }
    v7 = (unsigned int)v4;
    v8 = 4287LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_15:
  std::wstring::_Tidy_deallocate(v15);
  return (unsigned int)v4;
}
