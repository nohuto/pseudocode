/*
 * XREFs of ?InitializeViewCoordinators@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$insert_or_assign@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@?$map@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@U?$less@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@$$QEAV?$shared_ptr@VInputAppViewCoodinatorHandler@@@1@@Z
 *     ??$make_shared@VInputAppViewCoodinatorHandler@@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@YA?AV?$shared_ptr@VInputAppViewCoodinatorHandler@@@0@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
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
__int64 __fastcall TouchKeyboardExperienceManager::InitializeViewCoordinators(TouchKeyboardExperienceManager *this)
{
  int v2; // r14d
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 *v7; // rbx
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdi
  TouchKeyboardExperienceManager **v12; // rax
  int v13; // r14d
  __int64 v14; // r8
  __int64 *v15; // rax
  TouchKeyboardExperienceManager **v16; // rax
  __int64 v17; // r8
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *i; // rax
  const char *v22; // [rsp+28h] [rbp-D8h]
  TouchKeyboardExperienceManager *v23; // [rsp+30h] [rbp-D0h] BYREF
  TouchKeyboardExperienceManager **v24; // [rsp+38h] [rbp-C8h]
  TouchKeyboardExperienceManager *v25; // [rsp+40h] [rbp-C0h] BYREF
  TouchKeyboardExperienceManager *v26; // [rsp+48h] [rbp-B8h] BYREF
  TouchKeyboardExperienceManager *v27; // [rsp+50h] [rbp-B0h] BYREF
  TouchKeyboardExperienceManager *v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+6Ch] [rbp-94h] BYREF
  const wchar_t *v33; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v34; // [rsp+78h] [rbp-88h] BYREF
  TouchKeyboardExperienceManager **v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h] BYREF
  std::_Ref_count_base *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h] BYREF
  std::_Ref_count_base *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h] BYREF
  std::_Ref_count_base *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v45[2]; // [rsp+D8h] [rbp-28h] BYREF
  char v46[16]; // [rsp+E8h] [rbp-18h] BYREF
  char v47[16]; // [rsp+F8h] [rbp-8h] BYREF
  char v48[16]; // [rsp+108h] [rbp+8h] BYREF
  char v49[72]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]
  int v51; // [rsp+170h] [rbp+70h] BYREF
  int v52; // [rsp+178h] [rbp+78h] BYREF
  int v53; // [rsp+180h] [rbp+80h] BYREF
  int v54; // [rsp+188h] [rbp+88h] BYREF

  v2 = 0;
  v51 = 0;
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0xCE2,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(*((_QWORD *)this + 33) != 0LL),
    (__int64)"Not expect to re-initialize m_viewCoordinatorHandlers",
    v22);
  v51 = 12;
  v3 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v36, &v51);
  v52 = 12;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::insert_or_assign<std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (_QWORD *)this + 32,
    (__int64)v46,
    &v52,
    v3);
  if ( v37 )
  {
    std::_Ref_count_base::_Decref(v37);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl) )
  {
    v53 = 13;
    v4 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v38, &v53);
    v54 = 13;
    std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::insert_or_assign<std::shared_ptr<InputAppViewCoodinatorHandler>>(
      (_QWORD *)this + 32,
      (__int64)v47,
      &v54,
      v4);
    if ( v39 )
    {
      std::_Ref_count_base::_Decref(v39);
    }
  }
  v29 = 14;
  v5 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v40, &v29);
  v30 = 14;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::insert_or_assign<std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (_QWORD *)this + 32,
    (__int64)v48,
    &v30,
    v5);
  if ( v41 )
  {
    std::_Ref_count_base::_Decref(v41);
  }
  v31 = 19;
  v6 = std::make_shared<InputAppViewCoodinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(&v42, &v31);
  v32 = 19;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::insert_or_assign<std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (_QWORD *)this + 32,
    (__int64)v49,
    &v32,
    v6);
  if ( v43 )
  {
    std::_Ref_count_base::_Decref(v43);
  }
  v7 = (__int64 *)**((_QWORD **)this + 32);
  while ( !*((_BYTE *)v7 + 25) )
  {
    v23 = 0LL;
    v35 = &v23;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v35);
    v9 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
           (volatile signed __int64 *)this,
           (Microsoft::WRL::Details **)v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3319LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      return v10;
    }
    v11 = v7[5];
    v25 = this;
    v26 = v23;
    if ( v23 )
    {
      (*(void (__fastcall **)(TouchKeyboardExperienceManager *))(*(_QWORD *)v23 + 8LL))(v23);
    }
    v24 = &v25;
    v12 = (TouchKeyboardExperienceManager **)operator new(32LL);
    v24 = v12;
    *((_DWORD *)v12 + 2) = 1;
    v12[2] = v25;
    v12[3] = 0LL;
    if ( v12 + 3 != &v26 )
    {
      v12[3] = v26;
      v26 = 0LL;
    }
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *v12 = (TouchKeyboardExperienceManager *)off_1807BCB70;
    v33 = (const wchar_t *)v12;
    v13 = v2 | 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
            (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(v11 + 8),
            v44,
            v14,
            &v33);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)(v7[5] + 16),
      v15);
    __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(v44);
    if ( v33 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v33);
    }
    v27 = this;
    v28 = v23;
    if ( v23 )
    {
      (*(void (__fastcall **)(TouchKeyboardExperienceManager *))(*(_QWORD *)v23 + 8LL))(v23);
    }
    v24 = &v27;
    v16 = (TouchKeyboardExperienceManager **)operator new(32LL);
    v24 = v16;
    *((_DWORD *)v16 + 2) = 1;
    v16[2] = v27;
    v16[3] = 0LL;
    if ( v16 + 3 != &v28 )
    {
      v16[3] = v28;
      v28 = 0LL;
    }
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *v16 = (TouchKeyboardExperienceManager *)off_1807BCB90;
    v34 = (const wchar_t *)v16;
    v2 = v13 | 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v18 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
            (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(v11 + 8),
            v45,
            v17,
            &v34);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)(v7[5] + 32),
      v18);
    __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(v45);
    if ( v34 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v34);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v19 = (__int64 *)v7[2];
    if ( *((_BYTE *)v19 + 25) )
    {
      for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        v7 = i;
      }
      v7 = i;
    }
    else
    {
      do
      {
        v7 = v19;
        v19 = (__int64 *)*v19;
      }
      while ( !*((_BYTE *)v19 + 25) );
    }
  }
  return 0LL;
}
