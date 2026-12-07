/*
 * XREFs of _lambda_202d7a74e62ac920877a732861f560d9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_202d7a74e62ac920877a732861f560d9___::Run
 * Callees:
 *     ??$try_query@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIStartExperienceManager@Experience@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BGI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BIA@AA@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BGI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDockedStartController2@Implementation@StartScreen@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BIA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ?DismissAnimationCompleted@?$consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@UIInspectable@Foundation@Windows@6@@Foundation@Windows@3@@Z
 *     ?Dismissed@?$consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@UIInspectable@Foundation@Windows@6@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_202d7a74e62ac920877a732861f560d9_::operator()(Microsoft::WRL::Details::WeakReferenceImpl **a1)
{
  __int64 *v2; // rdi
  void (__fastcall ****v3)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)); // rsi
  _DWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 *v7; // rax
  void (__fastcall ****v8)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)); // rsi
  _DWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // rax
  wil *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21[5]; // [rsp+50h] [rbp-28h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v22; // [rsp+80h] [rbp+8h] BYREF
  struct IInspectable *v23; // [rsp+88h] [rbp+10h] BYREF
  _DWORD *v24; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v25; // [rsp+98h] [rbp+20h]

  v2 = (__int64 *)(a1 + 1);
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<Windows::Internal::Shell::Experience::IStartExperienceManager>(
    a1 + 1,
    &v23);
  if ( v23 )
  {
    v3 = (void (__fastcall ****)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)))((char *)*a1 + 592);
    v16 = *a1;
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      &v17,
      v2);
    v22 = &v16;
    try
    {
      v4 = operator new(32LL);
      v4[2] = 1;
      *((_QWORD *)v4 + 2) = v16;
      v5 = v17;
      v17 = 0LL;
      *((_QWORD *)v4 + 3) = v5;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v4 = off_1807AD798;
      v24 = v4;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
      v7 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::DismissAnimationCompleted(
                        v3,
                        (__int64)v20,
                        v6,
                        &v24);
      __4__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BGI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)*a1 + 75,
        v7);
      __1__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BGI_AA_impl_winrt__QEAA_XZ(v20);
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v24);
      v8 = (void (__fastcall ****)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)))((char *)*a1 + 592);
      v18 = *a1;
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        &v19,
        v2);
      v25 = &v18;
    }
    catch ( ... )
    {
      LODWORD(v22) = wil::ResultFromCaughtException((wil *)0x20);
      StartExperienceManagerLogging::DockedStartController_CallbackRegistrationFailed<unsigned short const (&)[26],long &>(
        v15,
        &v22);
      goto LABEL_3;
    }
    try
    {
      v9 = operator new(32LL);
      v9[2] = 1;
      *((_QWORD *)v9 + 2) = v18;
      v10 = v19;
      v19 = 0LL;
      *((_QWORD *)v9 + 3) = v10;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v9 = off_1807AD7B8;
      v22 = (Microsoft::WRL::Details::WeakReferenceImpl **)v9;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
      v12 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::Dismissed(
                         v8,
                         (__int64)v21,
                         v11,
                         &v22);
      __4__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BIA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)*a1 + 77,
        v12);
      __1__event_revoker_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UIDockedStartController2_Implementation_StartScreen_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BIA_AA_impl_winrt__QEAA_XZ(v21);
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    }
    catch ( ... )
    {
      LODWORD(v22) = wil::ResultFromCaughtException(v13);
      StartExperienceManagerLogging::DockedStartController_CallbackRegistrationFailed<unsigned short const (&)[10],long &>(
        v14,
        &v22);
    }
  }
LABEL_3:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
}
