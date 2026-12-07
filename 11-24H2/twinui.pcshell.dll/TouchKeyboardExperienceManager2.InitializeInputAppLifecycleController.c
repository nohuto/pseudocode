/*
 * XREFs of ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VInputAppLifecycleController@KeyboardHosting@@V12@PEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVInputAppLifecycleController@KeyboardHosting@@$$QEAPEAUIApplicationStateChangeOutOfProcNotificationService@@$$QEAPEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@4@AEAUITextUIVisibilityController@4@AEAVUwpViewEventObserver@4@AEAVTextUIViewRegistry@4@$$QEAV?$function@$$A6A_NXZ@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InitializePreloader@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VInputAppLifecycleController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall TouchKeyboardExperienceManager2::InitializeInputAppLifecycleController(
        TouchKeyboardExperienceManager2 *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, SID *, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, SID *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  KeyboardHosting::InputAppLifecycleController **v12; // r14
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdi
  KeyboardHosting::InputAppLifecycleController *v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  KeyboardHosting::InputAppLifecycleController **v19; // rcx
  __int64 v20; // [rsp+50h] [rbp-98h] BYREF
  __int64 v21; // [rsp+58h] [rbp-90h] BYREF
  __int64 v22; // [rsp+60h] [rbp-88h] BYREF
  __int64 v23; // [rsp+68h] [rbp-80h] BYREF
  _QWORD v24[8]; // [rsp+70h] [rbp-78h] BYREF
  _OWORD v25[2]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v20 = 0LL;
  v2 = *((_QWORD *)this + 37);
  v3 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v4 = v3(v2, &SID_ProcessLifetimeManagerControl, &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d, &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    v7 = *((_QWORD *)this + 37);
    v8 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v9 = v8(v7, &SID_ProcessLifetimeManagerControl, &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca, &v21);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        997LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v9);
    }
    v24[0] = off_1807A9C08;
    v24[1] = this;
    v24[7] = v24;
    std::wstring::wstring(
      (char **)v25,
      L"MultiViewMode Desktop BlankDefaultViewEnabled StandardViewsEnabled ToolBarEnabled ModernUX SuggestionUIEnabled ");
    v10 = *((_QWORD *)this + 51);
    v11 = *((_QWORD *)this + 53);
    v22 = v20;
    v23 = v21;
    v12 = (KeyboardHosting::InputAppLifecycleController **)((char *)this + 440);
    wil::com_ptr_t<KeyboardHosting::InputAppLifecycleController,wil::err_exception_policy>::reset((__int64 *)this + 55);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::InputAppLifecycleController,KeyboardHosting::InputAppLifecycleController,IApplicationStateChangeOutOfProcNotificationService *,IProcessLifetimeManagerControl *,KeyboardHosting::IInputAppNotificationSink &,KeyboardHosting::ITextUIVisibilityController &,KeyboardHosting::UwpViewEventObserver &,KeyboardHosting::TextUIViewRegistry &,std::function<bool (void)>,std::wstring,unsigned long &>(
            (KeyboardHosting::InputAppLifecycleController **)this + 55,
            &v23,
            &v22,
            (__int64)this + 240,
            (__int64)this + 256,
            v11,
            v10,
            (__int64)v24,
            v25,
            (int *)this + 115);
    std::wstring::_Tidy_deallocate((void **)v25);
    if ( v13 >= 0 )
    {
      v15 = *((_QWORD *)this + 53);
      v16 = *v12;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
      *(_QWORD *)(v15 + 80) = v16;
      v17 = KeyboardHosting::InputAppLifecycleController::TerminateStaleInputApp(*v12);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1022LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v17);
      }
      KeyboardHosting::InputAppLifecycleController::InitializePreloader((KeyboardHosting::InputAppPreloader **)*v12);
      v19 = (KeyboardHosting::InputAppLifecycleController **)*((_QWORD *)*v12 + 70);
      if ( v19 )
      {
        KeyboardHosting::InputAppPreloader::PreloadInputAppIfEnabled(v19);
      }
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        (__int64)v24,
        v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1013LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v13);
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        (__int64)v24,
        v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      return (unsigned int)v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      994LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    return v5;
  }
}
