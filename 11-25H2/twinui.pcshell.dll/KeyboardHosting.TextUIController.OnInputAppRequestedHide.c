/*
 * XREFs of ?OnInputAppRequestedHide@TextUIController@KeyboardHosting@@QEAAJI_N@Z
 * Callers:
 *     ?Hide@TouchKeyboardExperienceManager2@@UEAAJIE@Z
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAI@OnInputAppRequestedHideActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1OnInputAppRequestedHideActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_da46c47a5a97b993d62186496e0c73cd_::__lambda_da46c47a5a97b993d62186496e0c73cd_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd_____lambda_da46c47a5a97b993d62186496e0c73cd___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::OnInputAppRequestedHide(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        char a3)
{
  unsigned int v5; // esi
  __int64 *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  void (*v9)(void); // rax
  unsigned int v10; // edi
  volatile signed __int32 **v11; // rax
  __int64 v12; // rbx
  volatile signed __int32 *v13; // rcx
  int v14; // edi
  unsigned int v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::Details *v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+44h] [rbp-BCh]
  Microsoft::WRL::Details *v20; // [rsp+48h] [rbp-B8h]
  KeyboardHosting::TextUIController *v21; // [rsp+50h] [rbp-B0h]
  void **v22; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v16[0] = a2;
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::Start<unsigned int &>(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued *)v23,
    (int *)v16);
  v5 = v16[0];
  if ( KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*((RTL_SRWLOCK **)this + 12), v16[0]) )
  {
    *((_DWORD *)this + 44) = 2;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)v16, (RTL_SRWLOCK *)this + 71);
    *((_DWORD *)this + 144) = 0;
    *((_BYTE *)this + 580) = 0;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v16);
  }
  v17 = 0LL;
  *(_QWORD *)v16 = &v17;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)v16);
  v7 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((volatile signed __int64 *)this, v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v18 = v5;
    v19 = a3;
    v20 = v17;
    if ( v17 )
    {
      v9 = *(void (**)(void))(*(_QWORD *)v17 + 8LL);
      if ( (char *)v9 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v17,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v9();
      }
    }
    v21 = this;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v22,
      v23);
    v22 = &TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::`vftable';
    v10 = *((_DWORD *)this + 43);
    v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd_____lambda_da46c47a5a97b993d62186496e0c73cd___(
            (volatile signed __int32 **)v16,
            (__int64)&v18);
    v12 = (__int64)*v11;
    *v11 = 0LL;
    v13 = *(volatile signed __int32 **)v16;
    if ( *(_QWORD *)v16 )
    {
      *(_QWORD *)v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v13);
    }
    v14 = SHTaskPoolQueueTask(0LL, 2LL, v10, 0LL, v12, 0LL);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    lambda_da46c47a5a97b993d62186496e0c73cd_::__lambda_da46c47a5a97b993d62186496e0c73cd_((__int64)&v18);
    if ( v14 >= 0 )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        616LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v14);
      v8 = v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      595LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::~OnInputAppRequestedHideActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued *)v23);
  return v8;
}
