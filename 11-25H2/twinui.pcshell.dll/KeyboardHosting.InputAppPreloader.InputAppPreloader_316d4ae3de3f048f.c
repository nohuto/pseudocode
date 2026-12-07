/*
 * XREFs of ??0InputAppPreloader@KeyboardHosting@@QEAA@PEAVTouchKeyboardExperienceManager@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAVCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAVCoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@23456@@Foundation@Windows@@VInputAppPreloader@KeyboardHosting@@PEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@789UI@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAVCoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVInputAppPreloader@KeyboardHosting@@P834@EAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@6789Windows@@@Z@Z
 *     ??$GetActivationFactory@UICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@@@wil@@YA?AV?$com_ptr_t@UICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
KeyboardHosting::InputAppPreloader *__fastcall KeyboardHosting::InputAppPreloader::InputAppPreloader(
        KeyboardHosting::InputAppPreloader *this,
        struct TouchKeyboardExperienceManager *a2)
{
  __int64 *v4; // rdi
  const char *v5; // r9
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbp
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, char *); // rbx
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-28h]
  KeyboardHosting *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  v4 = (__int64 *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 13) = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      153LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
      v5);
  }
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      154LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
      v5);
  }
  if ( KeyboardHosting::IsRunningOnServerSku(retaddr) )
  {
    _InterlockedExchange((volatile __int32 *)this + 10, 1);
  }
  else
  {
    wil::GetActivationFactory<Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>(&v19);
    v6 = v19;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 48LL);
    v8 = *v4;
    *v4 = 0LL;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = v7(v6, v4);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        167LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
        (const char *)(unsigned int)v9,
        v16);
    }
    v10 = *v4;
    v11 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v10 + 64LL);
    v12 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager *,Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs *>,KeyboardHosting::InputAppPreloader,Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs *>(
            &v18,
            (__int64)this);
    v13 = v11(v10, *v12, (char *)this + 24);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        171LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
        (const char *)(unsigned int)v13,
        v16);
    }
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
  }
  return this;
}
