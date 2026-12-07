/*
 * XREFs of ?_CreateModalExperienceAsync@AccessibilityExperienceManager@@AEAAJXZ
 * Callers:
 *     _lambda_77fe8ae342166d7845b5ba2ada9e6622_::operator()
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetWindowTitle@AccessibilityExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ExcludeWindowFromCapture@AccessibilityExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNoActivate@AccessibilityExperienceManager@@UEAAJH@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d891eafba288d97c262b4b38c90b1d0_____lambda_7d891eafba288d97c262b4b38c90b1d0___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AccessibilityExperienceManager::_CreateModalExperienceAsync(AccessibilityExperienceManager *this)
{
  __int64 *v2; // rsi
  int v3; // r13d
  char v4; // bl
  __int64 v5; // rbx
  unsigned int v6; // esi
  HMONITOR v7; // rax
  int ScaleFactorForMonitor; // eax
  int v9; // esi
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 *v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rsi
  int v14; // eax
  struct IApplicationFrameWrapper **v15; // r12
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rsi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64 *); // rsi
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  AccessibilityExperienceManager *v28; // rcx
  const unsigned __int16 *v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  volatile signed __int32 **v35; // rax
  __int64 v36; // rbx
  volatile signed __int32 *v37; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v40; // [rsp+30h] [rbp-59h] BYREF
  __int64 v41; // [rsp+38h] [rbp-51h] BYREF
  __int128 v42; // [rsp+40h] [rbp-49h] BYREF
  __int128 v43; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v44[128]; // [rsp+60h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  __int64 v46; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v47; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v48; // [rsp+100h] [rbp+77h] BYREF
  volatile signed __int32 *v49; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = (__int64 *)((char *)this + 416);
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 52) )
  {
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete(v2);
  }
  tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::start(
    (volatile signed __int32 **)v2,
    &v43);
  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::GetImpl'::`2'::impl) )
  {
    v3 = ++*((_DWORD *)this + 106);
    *((_BYTE *)this + 428) = 0;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::watch_errors(
    (volatile signed __int32 **)v2,
    (__int64)v44);
  v4 = *((_BYTE *)this + 472);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                (volatile signed __int32 **)v2,
                &v49)
  + 272) = v4;
  tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>(&v49);
  v5 = *((_QWORD *)this + 50);
  v41 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v47 = 0LL;
  v46 = 0LL;
  v48 = 0LL;
  if ( *((_QWORD *)this + 51) )
  {
    *((_DWORD *)this + 99) = 100;
    v7 = MonitorFromWindow(0LL, 1u);
    ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)v7, (__int64)this + 396);
    v9 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        579LL,
        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
        (const char *)(unsigned int)ScaleFactorForMonitor);
    }
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        713LL,
        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    *(_QWORD *)&v43 = this;
    BYTE8(v43) = 1;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
    if ( !v5 )
    {
      v6 = -2144927145;
      v10 = 2150040151LL;
      v11 = 726LL;
      goto LABEL_16;
    }
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v14 = v13(v5, &v47);
    v6 = v14;
    if ( v14 < 0 )
    {
      v10 = (unsigned int)v14;
      v11 = 727LL;
      goto LABEL_16;
    }
    v15 = (struct IApplicationFrameWrapper **)((char *)this + 376);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 47, &v47);
    v16 = v47;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v18 = v17(v16, &v46);
    v6 = v18;
    if ( v18 < 0 )
    {
      v10 = (unsigned int)v18;
      v11 = 730LL;
      goto LABEL_16;
    }
    v40 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 24LL))(v46, &v40);
    v6 = v19;
    if ( v19 < 0 )
    {
      v10 = (unsigned int)v19;
      v11 = 733LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
        (const char *)v10);
      v12 = (__int64 *)((char *)this + 416);
      if ( !tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool(v12) )
      {
        goto LABEL_55;
      }
LABEL_17:
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                    (volatile signed __int32 **)v12,
                    &v49)
      + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>(&v49);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete(v12);
      goto LABEL_55;
    }
    AccessibilityExperienceManager::ExcludeWindowFromCapture(this);
    AccessibilityExperienceManager::SetNoActivate(
      (AccessibilityExperienceManager *)((char *)this + 144),
      *((_DWORD *)this + 119) == 0x8000000);
    v20 = v46;
    v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v22 = v21(v20, &v48);
    v6 = v22;
    if ( v22 < 0 )
    {
      v23 = (unsigned int)v22;
      v24 = 740LL;
      goto LABEL_26;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v48 + 88LL))(v48, 1023LL, 0LL);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        742LL,
        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
    }
    v26 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v48 + 48LL))(v48, 1LL, 1LL);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        743LL,
        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
    }
    v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v46 + 112LL))(v46, 255LL, 16LL);
    v6 = v27;
    if ( v27 < 0 )
    {
      v24 = 745LL;
LABEL_34:
      v23 = (unsigned int)v27;
      goto LABEL_26;
    }
    v30 = AccessibilityExperienceManager::_SetWindowTitle(v28, *v15, v29);
    v6 = v30;
    if ( v30 >= 0 )
    {
      v30 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, char *))(*(_QWORD *)*v15 + 64LL))(
              *v15,
              (char *)this + 440);
      v6 = v30;
      if ( v30 >= 0 )
      {
        v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 32LL))(v48, 0LL);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            751LL,
            (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
            (const char *)(unsigned int)v32);
        }
        v33 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 72LL))(v46, qword_18095F3A0, 0LL);
        if ( v33 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            754LL,
            (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
            (const char *)(unsigned int)v33);
        }
        v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v47 + 48LL))(v47, 2LL);
        v6 = v27;
        if ( v27 < 0 )
        {
          v24 = 757LL;
          goto LABEL_34;
        }
        v34 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v47 + 128LL))(v47, 1LL);
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            759LL,
            (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
            (const char *)(unsigned int)v34);
        }
        *(_QWORD *)&v42 = this;
        DWORD2(v42) = v3;
        v35 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d891eafba288d97c262b4b38c90b1d0_____lambda_7d891eafba288d97c262b4b38c90b1d0___(
                &v49,
                &v42);
        v36 = (__int64)*v35;
        *v35 = 0LL;
        v37 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v37);
        }
        CurrentThreadId = GetCurrentThreadId();
        v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v36, 0LL);
        if ( v36 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        if ( (v6 & 0x80000000) == 0 )
        {
          v6 = 0;
          goto LABEL_55;
        }
        v23 = v6;
        v24 = 801LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
          (const char *)v23);
        v12 = (__int64 *)((char *)this + 416);
        if ( !tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool(v12) )
        {
          goto LABEL_55;
        }
        goto LABEL_17;
      }
      v31 = 988LL;
    }
    else
    {
      v31 = 987LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
    v23 = v6;
    v24 = 749LL;
    goto LABEL_26;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    711LL,
    (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
    (const char *)0x8007000ELL);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  tip2::test_watcher<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_watcher<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>((__int64)v44);
  return v6;
}
