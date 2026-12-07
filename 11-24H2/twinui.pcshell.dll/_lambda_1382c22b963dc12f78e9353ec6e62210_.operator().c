/*
 * XREFs of _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GettingInputAppIdRetryCountMaxReached@AEAI@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Stop@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_423cd643e1791ffd36faf6b6bc098f8e_____lambda_423cd643e1791ffd36faf6b6bc098f8e___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_1382c22b963dc12f78e9353ec6e62210_::operator()(__int64 a1)
{
  unsigned int v2; // edi
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *v3; // r15
  int v4; // eax
  __int64 v5; // rsi
  char v6; // al
  __int64 v7; // r8
  RTL_SRWLOCK *v8; // rdx
  unsigned __int16 *v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  const char *v13; // r9
  __int64 result; // rax
  Microsoft::WRL::Details *v15; // rcx
  void (*v16)(void); // rax
  unsigned int v17; // r12d
  unsigned int v18; // r13d
  volatile signed __int32 **v19; // rax
  __int64 v20; // rbx
  volatile signed __int32 *v21; // rcx
  int v22; // r14d
  int v23; // ebx
  const unsigned __int16 *v24; // rdx
  RTL_SRWLOCK *v25; // [rsp+30h] [rbp-E8h] BYREF
  struct IInspectable *v26; // [rsp+38h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v27; // [rsp+40h] [rbp-D8h] BYREF
  volatile signed __int32 *v28; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-C8h]
  __int64 v30[3]; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v31[80]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int16 *v32[3]; // [rsp+C0h] [rbp-58h] BYREF
  unsigned __int64 v33; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v29 = a1;
  v2 = 0;
  v3 = (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)(a1 + 16);
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    (wil::ActivityThreadWatcher *)v31);
  v26 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, &v26);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      994LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v26 || (v5 = *(_QWORD *)(a1 + 8), (v6 = std::_Func_class<bool,>::operator()(v5 + 200)) != 0) )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v3, &pvData);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 501LL) = 0;
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
    return v2;
  }
  try
  {
    std::_Func_class<std::wstring,>::operator()(v5 + 264, (__int64)v32, v7);
    v8 = (RTL_SRWLOCK *)(v5 + 528);
    if ( v32[2] )
    {
      wil::AcquireSRWLockExclusive(&v27, v8);
      *(_DWORD *)(v5 + 544) = 0;
      if ( *(_QWORD *)(v5 + 536) )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(v5 + 536));
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
      v9 = (unsigned __int16 *)v32;
      if ( v33 > 7 )
      {
        v9 = v32[0];
      }
      v10 = KeyboardHosting::InputAppLifecycleController::OnInputAppChangeApproved(
              (KeyboardHosting::InputAppLifecycleController *)v5,
              v9);
      v11 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(
              (KeyboardHosting::InputAppLifecycleController *)v5,
              v10);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1019LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
          (const char *)(unsigned int)v11);
      }
      goto LABEL_30;
    }
    wil::AcquireSRWLockExclusive(&v25, v8);
    if ( ++*(_DWORD *)(v5 + 544) > 5u )
    {
      TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::GettingInputAppIdRetryCountMaxReached<unsigned int &>(
        (__int64)v3,
        (int *)(v5 + 544));
      v12 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v12 + 544) = 0;
      if ( *(_QWORD *)(v12 + 536) )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(v12 + 536));
      }
      *(_BYTE *)(v12 + 501) = 0;
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                    (volatile signed __int32 **)(v12 + 568),
                    (__int64 *)&v28)
               + 286) = 1;
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>(&v28);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(v12 + 568));
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
      std::wstring::_Tidy_deallocate((void **)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
      return 2147549183LL;
    }
    if ( *(_QWORD *)(v5 + 536) )
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(v5 + 536));
    }
    v15 = *(Microsoft::WRL::Details **)a1;
    v30[0] = (__int64)v15;
    if ( v15 )
    {
      v16 = *(void (**)(void))(*(_QWORD *)v15 + 8LL);
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v15,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v16();
      }
    }
    v30[1] = v5;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(v5 + 536));
    v17 = *(_DWORD *)(v5 + 548);
    v18 = *(_DWORD *)(v5 + 556);
    v19 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_423cd643e1791ffd36faf6b6bc098f8e_____lambda_423cd643e1791ffd36faf6b6bc098f8e___(
            (volatile signed __int32 **)&v27,
            (volatile signed __int32 *)v30);
    v20 = (__int64)*v19;
    *v19 = 0LL;
    v21 = (volatile signed __int32 *)v27;
    if ( v27 )
    {
      v27 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v21);
    }
    v22 = SHTaskPoolQueueTask(0LL, 2LL, v18, v17, v20, v5 + 536);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v23 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(
            (KeyboardHosting::InputAppLifecycleController *)v5,
            v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
    if ( v23 >= 0 )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
LABEL_30:
      v24 = (const unsigned __int16 *)v32;
      if ( v33 > 7 )
      {
        v24 = v32[0];
      }
      TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v3, v24);
      std::wstring::_Tidy_deallocate((void **)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1062LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v23);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
    std::wstring::_Tidy_deallocate((void **)v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v31);
    result = (unsigned int)v23;
  }
  catch ( ... )
  {
    *(_BYTE *)(*(_QWORD *)(v29 + 8) + 501LL) = 0;
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x42F,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                     v13);
    v2 = (unsigned int)v25;
    goto LABEL_34;
  }
  return result;
}
