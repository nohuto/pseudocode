/*
 * XREFs of ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?OnEnabledInputProfilesChanged@InputAppPreloader@KeyboardHosting@@AEAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@45678@@Z
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@$$V@OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7_____lambda_6025d827f52e82c26aa8863d8c32f3a7___
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::InputAppLifecycleController::PreloadInputApp(
        KeyboardHosting::InputAppLifecycleController *this)
{
  KeyboardHosting *v2; // rcx
  KeyboardHosting *v3; // rcx
  __int64 *v4; // rax
  int v5; // eax
  void (*v6)(void); // rax
  unsigned int v7; // edi
  unsigned int v8; // esi
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  int v12; // edi
  Microsoft::WRL::Details *v13; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::Details **v14; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  void **v16; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::Start<>((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v17);
  if ( KeyboardHosting::IsRunningOnServerSku(v2) || !KeyboardHosting::IsInputAppEnabled(v3) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v17,
      -2147024846);
  }
  else
  {
    v13 = 0LL;
    v14 = &v13;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v14);
    v5 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>(
           (__int64)this,
           (volatile signed __int64 **)v4);
    if ( v5 >= 0 )
    {
      v15[0] = (__int64)v13;
      if ( v13 )
      {
        v6 = *(void (**)(void))(*(_QWORD *)v13 + 8LL);
        if ( (char *)v6 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            v13,
            (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
        }
        else
        {
          v6();
        }
      }
      v15[1] = (__int64)this;
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)&v16,
        v17);
      v16 = &TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::`vftable';
      v7 = *((_DWORD *)this + 138);
      v8 = *((_DWORD *)this + 139);
      v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7_____lambda_6025d827f52e82c26aa8863d8c32f3a7___(
             (volatile signed __int32 **)&v14,
             (volatile signed __int32 *)v15);
      v10 = (__int64)*v9;
      *v9 = 0LL;
      v11 = (volatile signed __int32 *)v14;
      if ( v14 )
      {
        v14 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
      }
      v12 = SHTaskPoolQueueTask(3LL, 2LL, v8, v7, v10, 0LL);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_(v15);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          583LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        550LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v5);
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v17,
        0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::~OnPreloadInputAppActivity((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v17);
}
