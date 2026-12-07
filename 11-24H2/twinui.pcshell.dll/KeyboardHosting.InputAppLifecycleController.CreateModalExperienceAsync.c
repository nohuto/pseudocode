/*
 * XREFs of ?CreateModalExperienceAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 *     ?ResumeInputAppIfSuspended@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_f39e4b1753f4a0423c816e720d0e424f_::__lambda_f39e4b1753f4a0423c816e720d0e424f_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f_____lambda_f39e4b1753f4a0423c816e720d0e424f___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::CreateModalExperienceAsync(
        volatile signed __int32 **this)
{
  volatile signed __int32 **v3; // rbx
  int v4; // edi
  __int64 *v5; // rax
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  void (*v9)(void); // rax
  unsigned int v10; // edi
  volatile signed __int32 **v11; // rax
  __int64 v12; // rbx
  volatile signed __int32 *v13; // rcx
  Microsoft::WRL::Details **v14; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::Details *v15; // [rsp+38h] [rbp-11h] BYREF
  _RTL_CRITICAL_SECTION v16; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::Details *v17; // [rsp+80h] [rbp+37h]
  volatile signed __int32 **v18; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)(this + 25)) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  this + 71,
                  (__int64 *)&v14)
             + 281) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v14);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 71);
    return 2147943041LL;
  }
  KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId((__int64)this, &v16);
  if ( !v16.OwningThread )
  {
    v3 = this + 71;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  v3,
                  (__int64 *)&v14)
             + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v14);
    v4 = -2147418113;
LABEL_7:
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v3);
    goto LABEL_22;
  }
  if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)(this + 17)) )
  {
    v3 = this + 71;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator->(
                  v3,
                  (__int64 *)&v14)
             + 288) = 1;
    tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>((volatile signed __int32 **)&v14);
    v4 = -2147023756;
    goto LABEL_7;
  }
  v15 = 0LL;
  v14 = &v15;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v14);
  v6 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>(
         (__int64)this,
         (volatile signed __int64 **)v5);
  v4 = v6;
  if ( v6 >= 0 )
  {
    std::wstring::wstring((__int64)&v16.SpinCount, (__int64)&v16);
    v17 = v15;
    if ( v15 )
    {
      v9 = *(void (**)(void))(*(_QWORD *)v15 + 8LL);
      if ( (char *)v9 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v15,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v9();
      }
    }
    v18 = this;
    v10 = *((_DWORD *)this + 139);
    v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f_____lambda_f39e4b1753f4a0423c816e720d0e424f___(
            (volatile signed __int32 **)&v14,
            (__int64)&v16.SpinCount);
    v12 = (__int64)*v11;
    *v11 = 0LL;
    v13 = (volatile signed __int32 *)v14;
    if ( v14 )
    {
      v14 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v13);
    }
    v4 = SHTaskPoolQueueTask(0LL, 2LL, v10, 0LL, v12, 0LL);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    lambda_f39e4b1753f4a0423c816e720d0e424f_::__lambda_f39e4b1753f4a0423c816e720d0e424f_((__int64 *)&v16.SpinCount);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v4 = 0;
      goto LABEL_22;
    }
    v7 = (unsigned int)v4;
    v8 = 804LL;
  }
  else
  {
    v7 = (unsigned int)v6;
    v8 = 788LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_22:
  std::wstring::_Tidy_deallocate((void **)&v16.DebugInfo);
  return (unsigned int)v4;
}
