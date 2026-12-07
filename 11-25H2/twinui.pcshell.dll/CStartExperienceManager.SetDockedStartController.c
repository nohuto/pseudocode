/*
 * XREFs of ?SetDockedStartController@CStartExperienceManager@@UEAAJPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_weak_query@PEAVCStartExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCStartExperienceManager@@@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BGI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BIA@AA@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BGI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BIA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58065177@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58205615@@@details@wil@@QEAA_NXZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?DismissAnimationCompleted@?$consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@UIInspectable@Foundation@Windows@6@@Foundation@Windows@3@@Z
 *     ?Dismissed@?$consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@UIInspectable@Foundation@Windows@6@@Foundation@Windows@3@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_202d7a74e62ac920877a732861f560d9_____lambda_202d7a74e62ac920877a732861f560d9___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CStartExperienceManager::SetDockedStartController(
        CStartExperienceManager *this,
        struct IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // r8
  volatile signed __int32 **v7; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  DWORD CurrentThreadId; // eax
  int v11; // edi
  _DWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rax
  wil *v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 *v20; // rax
  wil *v21; // rcx
  _DWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // rax
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 *v29; // rax
  int v31; // ebx
  __int64 v32; // rcx
  int v33; // ebx
  __int64 v34; // rcx
  char *v35; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+38h] [rbp-A0h] BYREF
  char *v37; // [rsp+40h] [rbp-98h] BYREF
  __int64 v38; // [rsp+48h] [rbp-90h] BYREF
  char *v39; // [rsp+50h] [rbp-88h] BYREF
  __int64 v40; // [rsp+58h] [rbp-80h] BYREF
  char *v41; // [rsp+60h] [rbp-78h] BYREF
  __int64 v42[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v43[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v44[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v45[2]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v46[6]; // [rsp+A8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  char **v48; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v49; // [rsp+F0h] [rbp+18h] BYREF
  char **v50; // [rsp+F8h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  winrt::copy_from_abi((CStartExperienceManager *)((char *)this + 552), a2, v6);
  v48 = (char **)((char *)this - 40);
  wil::com_weak_query<CStartExperienceManager *>(&v49, (__int64 *)&v48);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_58065177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58065177>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58205615>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58205615>::GetImpl'::`2'::impl) )
    {
      try
      {
        v37 = (char *)this - 40;
        wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
          &v38,
          &v49);
        v50 = &v37;
        v12 = operator new(32LL);
        v12[2] = 1;
        *((_QWORD *)v12 + 2) = v37;
        v13 = v38;
        v38 = 0LL;
        *((_QWORD *)v12 + 3) = v13;
        _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
        *(_QWORD *)v12 = off_1807AD778;
        v50 = (char **)v12;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v38);
        v15 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::DismissAnimationCompleted(
                           (void (__fastcall ****)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)))this
                         + 69,
                           (__int64)v43,
                           v14,
                           &v50);
        __4__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BGI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
          (__int64 *)this + 70,
          v15);
        __1__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BGI_AA_impl_winrt__QEAA_XZ(v43);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v50);
        v39 = (char *)this - 40;
        wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
          &v40,
          &v49);
      }
      catch ( ... )
      {
        v33 = wil::ResultFromCaughtException(v16);
        LODWORD(v48) = v33;
        StartExperienceManagerLogging::DockedStartController_CallbackRegistrationFailed<unsigned short const (&)[26],long &>(
          v34,
          &v48);
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1736LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)(unsigned int)v33);
        }
        v11 = (int)v48;
        goto LABEL_13;
      }
      try
      {
        v42[1] = (__int64)&v39;
        v17 = operator new(32LL);
        v17[2] = 1;
        *((_QWORD *)v17 + 2) = v39;
        v18 = v40;
        v40 = 0LL;
        *((_QWORD *)v17 + 3) = v18;
        _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
        *(_QWORD *)v17 = off_1807AD660;
        v48 = (char **)v17;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v40);
        v20 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::Dismissed(
                           (void (__fastcall ****)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)))this
                         + 69,
                           (__int64)v44,
                           v19,
                           &v48);
        __4__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BIA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
          (__int64 *)this + 72,
          v20);
        __1__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BIA_AA_impl_winrt__QEAA_XZ(v44);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v48);
      }
      catch ( ... )
      {
        v31 = wil::ResultFromCaughtException(v21);
        LODWORD(v48) = v31;
        StartExperienceManagerLogging::DockedStartController_CallbackRegistrationFailed<unsigned short const (&)[10],long &>(
          v32,
          &v48);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1754LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)(unsigned int)v31);
        }
        v11 = (int)v48;
        goto LABEL_13;
      }
    }
    else
    {
      v41 = (char *)this - 40;
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        v42,
        &v49);
      v48 = &v41;
      v22 = operator new(32LL);
      v22[2] = 1;
      *((_QWORD *)v22 + 2) = v41;
      v23 = v42[0];
      v42[0] = 0LL;
      *((_QWORD *)v22 + 3) = v23;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v22 = off_1807AD680;
      v48 = (char **)v22;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v42);
      v25 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::DismissAnimationCompleted(
                         (void (__fastcall ****)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)))this
                       + 69,
                         (__int64)v45,
                         v24,
                         &v48);
      __4__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BGI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)this + 70,
        v25);
      __1__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BGI_AA_impl_winrt__QEAA_XZ(v45);
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v48);
      v35 = (char *)this - 40;
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        &v36,
        &v49);
      v48 = &v35;
      v26 = operator new(32LL);
      v26[2] = 1;
      *((_QWORD *)v26 + 2) = v35;
      v27 = v36;
      v36 = 0LL;
      *((_QWORD *)v26 + 3) = v27;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v26 = off_1807AD640;
      v48 = (char **)v26;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
      v29 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::Dismissed(
                         (void (__fastcall ****)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)))this
                       + 69,
                         (__int64)v46,
                         v28,
                         &v48);
      __4__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BIA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)this + 72,
        v29);
      __1__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BIA_AA_impl_winrt__QEAA_XZ(v46);
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v48);
    }
    goto LABEL_12;
  }
  v35 = (char *)this - 40;
  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
    &v36,
    &v49);
  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_202d7a74e62ac920877a732861f560d9_____lambda_202d7a74e62ac920877a732861f560d9___(
         (volatile signed __int32 **)&v48,
         &v35);
  v8 = (__int64)*v7;
  *v7 = 0LL;
  v9 = (volatile signed __int32 *)v48;
  if ( v48 )
  {
    v48 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v9);
  }
  CurrentThreadId = GetCurrentThreadId();
  v11 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
  if ( v11 >= 0 )
  {
LABEL_12:
    v11 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1716LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_13:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
  return (unsigned int)v11;
}
