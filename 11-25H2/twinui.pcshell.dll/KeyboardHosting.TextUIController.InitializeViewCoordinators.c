/*
 * XREFs of ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$insert_or_assign@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@@?$map@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@U?$less@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@$$QEAV?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@1@@Z
 *     ??$make_shared@VShellViewCoordinatorHandler@KeyboardHosting@@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@YA?AV?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@0@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LVTVD@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShowShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall KeyboardHosting::TextUIController::InitializeViewCoordinators(
        KeyboardHosting::TextUIController *this)
{
  int v2; // r14d
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v10; // rbx
  __int64 (__fastcall ****v11)(__int64, const wchar_t *, __int64 *); // rdi
  _DWORD *v12; // rax
  int v13; // r14d
  __int64 v14; // r8
  __int64 *v15; // rax
  _DWORD *v16; // rax
  __int64 v17; // r8
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *i; // rax
  const char *v22; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  KeyboardHosting::TextUIController *v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  KeyboardHosting::TextUIController *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+64h] [rbp-9Ch] BYREF
  int v30; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+6Ch] [rbp-94h] BYREF
  const wchar_t *v32; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  std::_Ref_count_base *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h] BYREF
  std::_Ref_count_base *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  std::_Ref_count_base *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v44[2]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v45[16]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v46[16]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v47[16]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v48[72]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]
  int v50; // [rsp+170h] [rbp+70h] BYREF
  int v51; // [rsp+178h] [rbp+78h] BYREF
  int v52; // [rsp+180h] [rbp+80h] BYREF
  int v53; // [rsp+188h] [rbp+88h] BYREF

  v2 = 0;
  v50 = 0;
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x718,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(*((_QWORD *)this + 24) != 0LL),
    (__int64)"Not expect to re-initialize m_viewCoordinatorHandlers",
    v22);
  v50 = 12;
  v3 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
         &v35,
         &v50);
  v51 = 12;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
    (__int64 *)this + 23,
    (__int64)v45,
    &v51,
    v3);
  if ( v36 )
  {
    std::_Ref_count_base::_Decref(v36);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl) )
  {
    v52 = 13;
    v4 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
           &v37,
           &v52);
    v53 = 13;
    std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
      (__int64 *)this + 23,
      (__int64)v46,
      &v53,
      v4);
    if ( v38 )
    {
      std::_Ref_count_base::_Decref(v38);
    }
  }
  v28 = 14;
  v5 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
         &v39,
         &v28);
  v29 = 14;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
    (__int64 *)this + 23,
    (__int64)v47,
    &v29,
    v5);
  if ( v40 )
  {
    std::_Ref_count_base::_Decref(v40);
  }
  v30 = 19;
  v6 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
         &v41,
         &v30);
  v31 = 19;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
    (__int64 *)this + 23,
    (__int64)v48,
    &v31,
    v6);
  if ( v42 )
  {
    std::_Ref_count_base::_Decref(v42);
  }
  v23 = 0LL;
  v34 = &v23;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v34);
  v8 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((volatile signed __int64 *)this, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (__int64 *)**((_QWORD **)this + 23);
    while ( !*((_BYTE *)v10 + 25) )
    {
      v11 = (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))v10[5];
      v24 = this;
      v25 = v23;
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
      v12 = operator new(32LL);
      v12[2] = 1;
      *((_QWORD *)v12 + 2) = v24;
      *((_QWORD *)v12 + 3) = 0LL;
      if ( v12 + 6 != (_DWORD *)&v25 )
      {
        *((_QWORD *)v12 + 3) = v25;
        v25 = 0LL;
      }
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v12 = off_1807BD0D8;
      v32 = (const wchar_t *)v12;
      v13 = v2 | 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
              v11,
              v43,
              v14,
              &v32);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)(v10[5] + 8),
        v15);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(v43);
      if ( v32 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v32);
      }
      v26 = this;
      v27 = v23;
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
      v16 = operator new(32LL);
      v16[2] = 1;
      *((_QWORD *)v16 + 2) = v26;
      *((_QWORD *)v16 + 3) = 0LL;
      if ( v16 + 6 != (_DWORD *)&v27 )
      {
        *((_QWORD *)v16 + 3) = v27;
        v27 = 0LL;
      }
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v16 = off_1807BD148;
      v33 = (const wchar_t *)v16;
      v2 = v13 | 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v18 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
              v11,
              v44,
              v17,
              &v33);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)(v10[5] + 24),
        v18);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(v44);
      if ( v33 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v33);
      }
      v19 = (__int64 *)v10[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        {
          v10 = i;
        }
        v10 = i;
      }
      else
      {
        do
        {
          v10 = v19;
          v19 = (__int64 *)*v19;
        }
        while ( !*((_BYTE *)v19 + 25) );
      }
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1837LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v9;
}
