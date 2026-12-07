/*
 * XREFs of _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GettingInputAppIdRetryCountMaxReached@AEAU?$atomic@I@std@@@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$function@$$A6AJPEBG@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?GetInputAppId@TouchKeyboardExperienceManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *v2; // rbx
  int v3; // eax
  __int64 result; // rax
  __int64 v5; // r14
  volatile __int32 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int16 **v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 (__fastcall *)(void *), __int64, __int64); // rbx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdi
  int v21; // eax
  unsigned int v22; // ebx
  const unsigned __int16 *v23; // rdx
  struct IInspectable *v24; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 **v25; // [rsp+38h] [rbp-B0h] BYREF
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *v26; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-A0h]
  _BYTE v28[80]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int16 *v29[3]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v27 = a1;
  v2 = (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)(a1 + 16);
  v26 = (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)(a1 + 16);
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    (wil::ActivityThreadWatcher *)v28);
  v24 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, &v24);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1844LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v24 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v2, &pvData);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1004LL) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
    return 0LL;
  }
  try
  {
    TouchKeyboardExperienceManager::GetInputAppId(v29);
    v5 = *(_QWORD *)(a1 + 8);
    v6 = (volatile __int32 *)(v5 + 920);
    if ( v29[2] )
    {
      _InterlockedExchange(v6, 0);
      v7 = *(_QWORD *)(v5 + 816);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v5 + 816));
      }
      v8 = *(_QWORD *)(a1 + 408);
      if ( v8 )
      {
        v9 = v29;
        if ( v30 > 7 )
        {
          v9 = (unsigned __int16 **)v29[0];
        }
        v25 = v9;
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 ***))(*(_QWORD *)v8 + 16LL))(v8, &v25);
        if ( v10 < 0 )
        {
          *(_BYTE *)(v5 + 1004) = 0;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1868LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      goto LABEL_24;
    }
    if ( (unsigned int)_InterlockedIncrement(v6) > 5 )
    {
      TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::GettingInputAppIdRetryCountMaxReached<std::atomic<unsigned int> &>(
        (__int64)v2,
        (int *)v6);
      v11 = *(_QWORD *)(a1 + 8);
      _InterlockedExchange((volatile __int32 *)(v11 + 920), 0);
      v12 = *(_QWORD *)(v11 + 816);
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v11 + 816));
      }
      *(_BYTE *)(v11 + 1004) = 0;
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                    (volatile signed __int32 **)(v11 + 2168),
                    (__int64 *)&v26)
               + 286) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v26);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(v11 + 2168));
      std::wstring::_Tidy_deallocate((void **)v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
      return 2147549183LL;
    }
    if ( *(_QWORD *)(v5 + 816)
      || (v14 = *(_QWORD *)(v5 + 792),
          v15 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), __int64, __int64))(*(_QWORD *)v14 + 144LL),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v5 + 816)),
          v16 = v15(v14, TouchKeyboardExperienceManager::RetryGettingInputAppIdTimerCallback, v5, v5 + 816),
          v17 = v16,
          v16 >= 0) )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 816) + 96LL))(*(_QWORD *)(v5 + 816));
      v19 = v18;
      if ( v18 >= 0 )
      {
        std::function<long (unsigned short const *)>::operator=(v5 + 856, a1 + 352);
        v20 = *(_QWORD *)(a1 + 8);
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v20 + 816) + 80LL))(
                *(_QWORD *)(v20 + 816),
                20000000LL,
                0LL);
        v22 = v21;
        if ( v21 >= 0 )
        {
LABEL_24:
          v23 = (const unsigned __int16 *)v29;
          if ( v30 > 7 )
          {
            v23 = v29[0];
          }
          TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v26, v23);
          std::wstring::_Tidy_deallocate((void **)v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
          return 0LL;
        }
        *(_BYTE *)(v20 + 1004) = 0;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1905LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((void **)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
        result = v22;
      }
      else
      {
        *(_BYTE *)(v5 + 1004) = 0;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1903LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate((void **)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
        result = v19;
      }
    }
    else
    {
      *(_BYTE *)(v5 + 1004) = 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1900LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy_deallocate((void **)v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
      result = v17;
    }
  }
  catch ( ... )
  {
    *(_BYTE *)(*(_QWORD *)(v27 + 8) + 1004LL) = 0;
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x77B,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                     v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
    return (unsigned int)v25;
  }
  return result;
}
