/*
 * XREFs of ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$AsWeak@VCJumpViewExperienceManager@@@WRL@Microsoft@@YAJPEAVCJumpViewExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??R_lambda_cdfc71d4e5fb339911b9247de9cec5c2_@@QEBA@AEBUIXamlSourceFocusNavigationRequestFactory@Hosting@Xaml@UI@Microsoft@winrt@@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?get@?$weak_ref@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?revoke_impl@?$event_revoker@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@3@@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_8ce5553f322d0698bc47a5a547d85e4a___
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CJumpViewExperienceManager::RuntimeClassInitialize(
        CJumpViewExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r15
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HRESULT v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v11; // rbx
  unsigned int v12; // eax
  UINT32 v13; // edx
  HRESULT v14; // eax
  __int64 v15; // r8
  unsigned int v16; // r9d
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // rdx
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, char *); // rdi
  __int64 (__fastcall *v22)(_QWORD, GUID *, char *); // rbx
  HRESULT (__cdecl *v23)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v24; // eax
  __int64 v25; // rcx
  HRESULT (__cdecl *v26)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int HostExperiencePriorityManipulator; // eax
  __int64 v29; // rdx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v30; // r8
  _QWORD *v31; // rbx
  __int64 v32; // rax
  __int64 *v33; // rcx
  int v34; // eax
  __int64 *v35; // rax
  int v36; // eax
  void (*v37)(void); // rax
  __int64 v38; // r8
  __int64 *v39; // rax
  __int64 *v40; // rax
  const char *v41; // r9
  ExperienceManagerUtils *v42; // rcx
  __int64 v43; // rcx
  int v44; // [rsp+20h] [rbp-108h]
  unsigned int v45; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v46; // [rsp+38h] [rbp-F0h] BYREF
  ExperienceManagerUtils *v47; // [rsp+40h] [rbp-E8h] BYREF
  struct IUnknown v48; // [rsp+48h] [rbp-E0h] BYREF
  __int128 v49; // [rsp+50h] [rbp-D8h] BYREF
  const wchar_t *v50; // [rsp+60h] [rbp-C8h] BYREF
  Microsoft::WRL::Details *v51; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int *v52; // [rsp+70h] [rbp-B8h] BYREF
  __int64 *v53[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v54; // [rsp+88h] [rbp-A0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-98h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-80h] BYREF
  HSTRING_HEADER v57; // [rsp+B0h] [rbp-78h] BYREF
  HSTRING v58; // [rsp+C8h] [rbp-60h] BYREF
  HSTRING_HEADER v59; // [rsp+D0h] [rbp-58h] BYREF
  HSTRING v60; // [rsp+E8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v4 = (CJumpViewExperienceManager *)((char *)this + 152);
  v58 = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.JumpView", 0x29u, &v57, &v58);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
  }
  v6 = v58;
  string = 0LL;
  v7 = WindowsCreateStringReference(
         L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
         0x37u,
         &hstringHeader,
         &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
  }
  v8 = CSingleViewShellExperience::RuntimeClassInitialize(
         v4,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         string,
         v6);
  if ( v8 < 0 )
  {
    v9 = 235LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v60 = 0LL;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( aStartexperienc_0[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1801438F1LL);
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v11);
  v13 = v12 - 1;
  if ( (unsigned int)v11 < v12 )
  {
    v13 = v11;
  }
  v14 = WindowsCreateStringReference(L"StartExperienceHostVS_ccv6fwk6gx0xp!App", v13, &v59, &v60);
  if ( v14 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
  }
  v8 = CSingleViewShellExperience::AddTestAumid(v4, v60, v15, v16);
  if ( v8 < 0 )
  {
    v9 = 236LL;
    goto LABEL_7;
  }
  *((_DWORD *)this + 53) = *((_DWORD *)this + 128);
  v46 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
          a2,
          &IID_IActiveZBandNotificationForMonitorService,
          &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
          &v46);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 241LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_42:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    return (unsigned int)v8;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v46 + 24LL))(
          v46,
          ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
          (char *)this + 424);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 242LL;
    goto LABEL_22;
  }
  v20 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 49);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v20)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (char *)this + 392);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 244LL;
    goto LABEL_22;
  }
  v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)this + 49);
  v22 = **v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 50);
  v18 = v22(v21, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, (char *)this + 400);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 245LL;
    goto LABEL_22;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 50) + 24LL))(
          *((_QWORD *)this + 50),
          ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
          (char *)this + 416);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 246LL;
    goto LABEL_22;
  }
  v23 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 51);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v23)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          (char *)this + 408);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 248LL;
    goto LABEL_22;
  }
  v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 51) + 24LL))(
          *((_QWORD *)this + 51),
          0LL,
          ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
          (char *)this + 420);
  v8 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      249LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
    v25 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    return (unsigned int)v8;
  }
  v26 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v26)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 384);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 251LL;
    goto LABEL_22;
  }
  v47 = 0LL;
  v27 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, ExperienceManagerUtils **))v27)(
                                        a2,
                                        &unk_1807EAFF0,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &v47);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v29 = 254LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    goto LABEL_42;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v47,
                                        (CJumpViewExperienceManager *)((char *)this + 144),
                                        v30);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v29 = 256LL;
    goto LABEL_41;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 47, (__int64)a2);
  try
  {
    v49 = 0LL;
    winrt::impl::resume_apartment_context::resume_apartment_context((LPVOID *)&v49);
    v31 = (_QWORD *)((char *)this + 920);
    if ( (__int128 *)((char *)this + 920) == &v49 )
    {
      v33 = (__int64 *)v49;
    }
    else
    {
      if ( *v31 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 115);
      }
      v32 = v49;
      v33 = 0LL;
      *(_QWORD *)&v49 = 0LL;
      *v31 = v32;
    }
    v34 = DWORD2(v49);
    DWORD2(v49) = -1;
    *((_DWORD *)this + 232) = v34;
    if ( v33 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v49);
    }
    v45 = 18;
    v52 = &v45;
    v53[1] = &qword_180947348;
    _InterlockedIncrement64(&qword_180947348);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
    {
      _lambda_cdfc71d4e5fb339911b9247de9cec5c2_::operator()(
        &v52,
        &v48,
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>);
      _InterlockedDecrement64(&qword_180947348);
    }
    else
    {
      _InterlockedDecrement64(&qword_180947348);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
        v33,
        &v48,
        &v52);
    }
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 112, &v48);
    if ( v48.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v48);
    }
    v51 = 0LL;
    v53[0] = (__int64 *)&v51;
    v35 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v53);
    v36 = Microsoft::WRL::AsWeak<CJumpViewExperienceManager>(this, (void **)v35);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        265LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v36,
        v44);
    }
    v57.Reserved.Reserved1 = this;
    *(_QWORD *)&v57.Reserved.Reserved2[8] = v51;
    if ( v51 )
    {
      v37 = *(void (**)(void))(*(_QWORD *)v51 + 8LL);
      if ( (char *)v37 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v51,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v37();
      }
    }
    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_8ce5553f322d0698bc47a5a547d85e4a___(
      &v50,
      &v57);
    v39 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
            (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 112,
            (__int64 *)&hstringHeader,
            v38,
            &v50);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 113,
      v39);
    if ( hstringHeader.Reserved.Reserved1 )
    {
      v40 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get(&hstringHeader, &v54);
      _revoke_impl___event_revoker_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_3__Z(
        (__int64)&hstringHeader,
        v40);
      if ( hstringHeader.Reserved.Reserved1 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&hstringHeader);
      }
    }
    if ( v50 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v50);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  }
  catch ( ... )
  {
    v45 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x116,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
            v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    return v45;
  }
  v42 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  return 0LL;
}
