/*
 * XREFs of ?FetchInputAppIdAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_423cd643e1791ffd36faf6b6bc098f8e___::Run
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?StartActivity@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::__lambda_1382c22b963dc12f78e9353ec6e62210_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210_____lambda_1382c22b963dc12f78e9353ec6e62210___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::FetchInputAppIdAsync(RTL_SRWLOCK *this)
{
  int Ptr; // ebx
  __int64 *v3; // rax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void (*v8)(void); // rax
  unsigned int Ptr_high; // esi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  int v13; // esi
  Microsoft::WRL::Details **v15; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::Details *v16; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-C0h] BYREF
  void **v18; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v15, this + 66);
  Ptr = (int)this[68].Ptr;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v15);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"GetDefautInputAppIdAndContinue");
  v19[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::`vftable';
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::StartActivity(
    (TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *)v19,
    Ptr);
  v16 = 0LL;
  v15 = &v16;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v15);
  v4 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>(
         (__int64)this,
         (volatile signed __int64 **)v3);
  v5 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(
         (KeyboardHosting::InputAppLifecycleController *)this,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17[0] = v16;
    if ( v16 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v16 + 8LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v16,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v8();
      }
    }
    v17[1] = this;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v18,
      (__int64)v19);
    v18 = &TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::`vftable';
    Ptr_high = HIDWORD(this[69].Ptr);
    v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210_____lambda_1382c22b963dc12f78e9353ec6e62210___(
            (volatile signed __int32 **)&v15,
            v17);
    v11 = (__int64)*v10;
    *v10 = 0LL;
    v12 = (volatile signed __int32 *)v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
    }
    v13 = SHTaskPoolQueueTask(0LL, 2LL, Ptr_high, 0LL, v11, 0LL);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    lambda_1382c22b963dc12f78e9353ec6e62210_::__lambda_1382c22b963dc12f78e9353ec6e62210_((__int64)v17);
    v5 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(
           (KeyboardHosting::InputAppLifecycleController *)this,
           v13);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_15;
    }
    v7 = 1075LL;
  }
  else
  {
    v7 = 984LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::~GetDefautInputAppIdAndContinue(v19);
  return v6;
}
