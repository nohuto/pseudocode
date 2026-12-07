/*
 * XREFs of ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnTargetedMessage@CToastCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??$com_weak_query@PEAVCToastCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCToastCenterExperienceManager@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIBaseExperienceManager@Experience@Shell@Internal@Windows@@PEAUIVisibilityChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreateInstance@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory@UIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?Failed@?$consume_Windows_UI_Notifications_IToastNotification@UIToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UToastNotification@Notifications@UI@Windows@winrt@@UToastFailedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?get@?$weak_ref@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupToastQueue@CToastCenterExperienceManager@@AEAAJXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ReadyToLaunch@ToastCenterTelemetry@@SAXXZ
 *     ?RegisterForDisplayMonitorInfoChangedAsync@CToastCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CCW@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?revoke_impl@?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@winrt@@AEAAXUIConversation@Shell@UI@WindowsUdk@3@@Z
 *     ?SubscribeToCriticalNotificationWnf@CToastCenterExperienceManager@@AEAAJXZ
 *     ?SubscribeToNewNotificationWnf@CToastCenterExperienceManager@@AEAAJXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable___lambda_3c3eef79882b33f453ce48f4c33680cf___
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall CToastCenterExperienceManager::OnShellReady(CToastCenterExperienceManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void *, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, _QWORD); // rdi
  HRESULT v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, char *); // rdi
  __int64 v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // edi
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v22; // rcx
  __int64 *v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // r8
  __int64 *v28; // rax
  __int64 *v29; // rax
  int v30; // eax
  __int64 (__fastcall ***v31)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v32; // rcx
  int v33; // eax
  int v34; // edi
  int v35; // eax
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v37; // rcx
  __int64 (__fastcall ***v38)(_QWORD, GUID *, char *); // [rsp+38h] [rbp-49h] BYREF
  __int64 v39; // [rsp+40h] [rbp-41h] BYREF
  char v40[4]; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v41; // [rsp+4Ch] [rbp-35h] BYREF
  CToastCenterExperienceManager *v42; // [rsp+50h] [rbp-31h] BYREF
  void *v43; // [rsp+58h] [rbp-29h] BYREF
  __int64 v44[2]; // [rsp+60h] [rbp-21h] BYREF
  unsigned int *v45; // [rsp+70h] [rbp-11h] BYREF
  __int64 v46; // [rsp+78h] [rbp-9h]
  __int64 v47[3]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v48; // [rsp+98h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+B8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *((_BYTE *)this + 409) = 1;
  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 46) = 0LL;
  }
  ToastCenterTelemetry::ReadyToLaunch(v2);
  v39 = 0LL;
  v3 = *((_QWORD *)this + 77);
  v4 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  v5 = v4(v3, &unk_1807FA670, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v39);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      647LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    return v6;
  }
  v38 = 0LL;
  v7 = v39;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v39 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  string = 0LL;
  v9 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.ActionCenter", 0x2Du, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
  }
  v10 = v8(v7, string, &v38);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 651LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    goto LABEL_54;
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
  v13 = **v38;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 83);
  v10 = v13(v12, &GUID_fd8022e5_1099_53f9_b49a_b39bf3f15861, (char *)this + 664);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 653LL;
    goto LABEL_9;
  }
  v14 = 0LL;
  v15 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  v43 = v15;
  if ( v15 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>>((__int64)v15);
    v16[2] = this;
    *v16 = &off_1807ACD70;
    v14 = (__int64)v16;
    v43 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____(&v43);
  v47[2] = v14;
  v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 83) + 64LL))(
          *((_QWORD *)this + 83),
          v14,
          (char *)this + 680);
  v20 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      665LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
    if ( v38 )
    {
      v38 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v21)[2])(v21);
    }
    v22 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v20;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CCW>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CCW>::GetImpl'::`2'::impl,
    1u,
    v18,
    v19);
  v41 = 6;
  v45 = &v41;
  v47[1] = (__int64)&qword_18095D5B8;
  _InterlockedIncrement64(&qword_18095D5B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::CreateInstance(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>,
      &v42,
      &v41);
    _InterlockedDecrement64(&qword_18095D5B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095D5B8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
      v24,
      &v42,
      &v45);
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 90, (__int64 *)&v42);
  if ( v42 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v42);
  }
  v46 = 0LL;
  v42 = this;
  v25 = wil::com_weak_query<CToastCenterExperienceManager *>(v47, (__int64 *)&v42);
  v26 = *v25;
  *v25 = 0LL;
  v46 = v26;
  if ( v47[0] )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47[0] + 16LL))(v47[0]);
  }
  hstringHeader.Reserved.Reserved1 = this;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v26;
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
  }
  winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable___lambda_3c3eef79882b33f453ce48f4c33680cf___(
    &v43,
    &hstringHeader);
  v28 = winrt::impl::consume_Windows_UI_Notifications_IToastNotification<winrt::Windows::UI::Notifications::IToastNotification>::Failed(
          (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 90,
          v44,
          v27,
          (const wchar_t **)&v43);
  __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
    (__int64 *)this + 91,
    v28);
  if ( v44[0] )
  {
    v29 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get(v44, &v48);
    _revoke_impl___event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_winrt__AEAAXUIConversation_Shell_UI_WindowsUdk_3__Z(
      (__int64)v44,
      v29);
    if ( v44[0] )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v44);
    }
  }
  if ( v43 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v43);
  }
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v30 = CToastCenterExperienceManager::SubscribeToNewNotificationWnf((PWNF_USER_SUBSCRIPTION *)this);
  v20 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      725LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v31 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
    if ( v38 )
    {
      v38 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v31)[2])(v31);
    }
    v32 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    return v20;
  }
  v33 = CToastCenterExperienceManager::SubscribeToCriticalNotificationWnf((PWNF_USER_SUBSCRIPTION *)this);
  v34 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      728LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v33);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
LABEL_53:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    v6 = v34;
    goto LABEL_54;
  }
  v35 = CToastCenterExperienceManager::LookupToastQueue(this);
  v34 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      730LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v35);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_53;
  }
  CToastCenterExperienceManager::RegisterForDisplayMonitorInfoChangedAsync((__int64)this, v40);
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
  if ( v38 )
  {
    v38 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v36)[2])(v36);
  }
  v37 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  return 0LL;
}
