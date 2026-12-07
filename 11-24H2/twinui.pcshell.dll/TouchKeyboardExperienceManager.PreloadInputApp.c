/*
 * XREFs of ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 * Callers:
 *     ?OnEnabledInputProfilesChanged@InputAppPreloader@KeyboardHosting@@AEAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@45678@@Z
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$Start@$$V@OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1OnPreloadInputAppActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_761651535c728f4384c92fdde2969568___
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchKeyboardExperienceManager::PreloadInputApp(TouchKeyboardExperienceManager *this)
{
  KeyboardHosting *v2; // rcx
  KeyboardHosting *v3; // rcx
  __int64 *v4; // rax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  void (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // r8
  int v13; // ebx
  Microsoft::WRL::Details *v14; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::Details **v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **v17; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::Start<>((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v18);
  if ( KeyboardHosting::IsRunningOnServerSku(v2) || !KeyboardHosting::IsInputAppEnabled(v3) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v18,
      -2147024846);
    goto LABEL_15;
  }
  if ( *((_QWORD *)this + 72) )
  {
    v14 = 0LL;
    v15 = &v14;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v15);
    v5 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
           (volatile signed __int64 *)this,
           (Microsoft::WRL::Details **)v4);
    v6 = retaddr;
    if ( v5 >= 0 )
    {
      v16[0] = (__int64)v14;
      if ( v14 )
      {
        v9 = *(void (**)(void))(*(_QWORD *)v14 + 8LL);
        if ( (char *)v9 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            v14,
            (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
        }
        else
        {
          v9();
        }
      }
      v16[1] = (__int64)this;
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)&v17,
        v18);
      v17 = &TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::`vftable';
      v13 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_761651535c728f4384c92fdde2969568___(
              v11,
              v10,
              v12,
              (volatile signed __int32 *)v16);
      lambda_6025d827f52e82c26aa8863d8c32f3a7_::__lambda_6025d827f52e82c26aa8863d8c32f3a7_(v16);
      v6 = retaddr;
      if ( v13 >= 0 )
      {
        goto LABEL_13;
      }
      v7 = (unsigned int)v13;
      v8 = 1616LL;
    }
    else
    {
      v7 = (unsigned int)v5;
      v8 = 1585LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v6,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)v7);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
LABEL_15:
  TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::~OnPreloadInputAppActivity((TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity *)v18);
}
