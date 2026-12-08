/*
 * XREFs of CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 * Callers:
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_InitCoro$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@PEAU?$delegate@$$V@winrt@@PEAU12@@std@@YAXPEAU?$delegate@$$V@winrt@@QEAU12@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@signal_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@experimental@std@@@Z
 *     ??$single_threaded_vector@UMenuItem@UI@WindowsUdk@winrt@@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@winrt@@YA?AU?$IVector@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@UMenuItem@UI@WindowsUdk@winrt@@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@@Z
 *     ??0?$com_ptr_t@VCLauncherTipContextMenu@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@VCLauncherTipContextMenu@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@PEAVJointResize@@@experimental@std@@UEAA@XZ
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?attach_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?await_ready@signal_awaiter@impl@winrt@@QEBA_NXZ
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_resume@signal_awaiter@impl@winrt@@QEAA_NXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVSnapFlyoutHost@@PEAUHWND__@@W4SnapControlType@SnapComponent@Shell@Internal@34@IW4InputDeviceKind@9UI@WindowsUdk@4@PEAUHMONITOR__@@V?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@W4ShowFlags@5@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateCommand@MenuItem@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@4@0AEBUFontIconInfo@234@AEBU?$TypedEventHandler@UMenuItem@UI@WindowsUdk@winrt@@UMenuItemInvokedArgs@234@@Foundation@Windows@4@@Z
 *     ?CreateContainer@MenuItem@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@4@0AEBUFontIconInfo@234@AEBU?$vector@UMenuItem@UI@WindowsUdk@winrt@@@64@@Z
 *     ?CreateSeparator@MenuItem@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$vector@UMenuItem@UI@WindowsUdk@winrt@@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@QEAAX$$QEAUMenuItem@UI@WindowsUdk@winrt@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_190ccd1a8be9aac816201cee4203407b_::__lambda_190ccd1a8be9aac816201cee4203407b_
 *     _lambda_d6b4118795ae303e935bbd5b6ca0014f_::_lambda_d6b4118795ae303e935bbd5b6ca0014f_
 *     winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_190ccd1a8be9aac816201cee4203407b___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs_::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_d6b4118795ae303e935bbd5b6ca0014f___
 */

// Hidden C++ exception states: #wind=24 #try_helpers=1
void __fastcall CLauncherTipContextMenu::GetMenuItemsAsyncHelper__ResumeCoro_1(__int64 a1, volatile int *a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  struct tagPOINT *v5; // rdx
  __int64 v6; // rax
  const struct winrt::impl::slim_source_location *v7; // rax
  volatile int *v8; // rdx
  const struct winrt::impl::slim_source_location *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rdi
  _RTL_CRITICAL_SECTION **v12; // rbx
  __int64 v13; // r9
  _BOOL8 v14; // r13
  HRESULT v15; // r13d
  __int64 i; // r12
  __int64 v17; // rbx
  __int64 v18; // r9
  __int64 *Separator; // rax
  __int64 *v20; // rdx
  __int64 *Command; // rax
  unsigned __int64 j; // r12
  __int64 v23; // rdi
  const unsigned __int16 *const *v24; // rbx
  __int64 v25; // rcx
  __int64 *v26; // rax
  const unsigned __int16 **v27; // rbx
  struct IUnknown **v28; // rax
  void *v29; // r8
  __int64 *Container; // rax
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v31; // rbx
  __int64 v32; // rcx
  const char *v33; // r9
  __int64 *v34; // rax
  __int64 v35; // rcx
  signed int v36; // eax
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v37; // rbx
  volatile int *v38; // rdx
  __int64 v39; // rdx
  _BYTE pExceptionObject[24]; // [rsp+B0h] [rbp-148h] BYREF
  _BYTE v41[32]; // [rsp+C8h] [rbp-130h] BYREF
  const unsigned __int16 *v43; // [rsp+F0h] [rbp-108h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]
  bool v46; // [rsp+208h] [rbp+10h]
  __int64 v47; // [rsp+210h] [rbp+18h]

  v2 = a1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_55;
    case 2:
      v3 = *(_QWORD **)(a1 + 801);
      *(_QWORD *)(a1 + 16) = v3;
      if ( v3 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v3 + 116), a2);
      }
      v4 = v2 + 24;
      winrt::impl::resume_apartment_context::resume_apartment_context((LPVOID *)(v2 + 24));
      if ( (unsigned int)CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)v3, v5) != -2147483638 )
      {
        goto LABEL_11;
      }
      v6 = v3[44];
      *(_QWORD *)(v2 + 40) = 0LL;
      *(_QWORD *)(v2 + 48) = 0LL;
      *(_QWORD *)(v2 + 56) = 0LL;
      *(_QWORD *)(v2 + 64) = v6;
      *(_DWORD *)(v2 + 72) = 0;
      *(_QWORD *)(v2 + 80) = 0LL;
      *(_DWORD *)(v2 + 88) = 0;
      if ( *(_DWORD *)(v2 - 16) == 2 )
      {
        v7 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v2 + 696);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v7);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      if ( winrt::impl::signal_awaiter::await_ready((HANDLE *)(v2 + 40)) )
      {
LABEL_10:
        winrt::impl::signal_awaiter::await_resume((winrt::impl::signal_awaiter *)(v2 + 40));
        winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(v2 + 40));
        v4 = v2 + 24;
LABEL_11:
        *(_QWORD *)(v2 + 336) = v2 - 112;
        *(_QWORD *)(v2 + 784) = v2 - 112;
        if ( *(_DWORD *)(v2 - 112 + 96) == 2 )
        {
          v9 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v2 + 720);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v41, v9);
          throw (winrt::hresult_canceled *)v41;
        }
        *(_QWORD *)(v2 + 96) = v4;
        *(_QWORD *)(v2 + 104) = 0LL;
        *(_WORD *)(v2 + 8) = 6;
        if ( !winrt::impl::apartment_awaiter::await_suspend(v2 + 96, (void *)v2) )
        {
LABEL_16:
          winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(v2 + 96));
          *(_QWORD *)(v2 + 112) = 0LL;
          *(_QWORD *)(v2 + 120) = 0LL;
          *(_QWORD *)(v2 + 128) = 0LL;
          v11 = *(_QWORD *)(v2 + 801);
          v12 = (_RTL_CRITICAL_SECTION **)(v2 + 136);
          wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)(v2 + 136), (_RTL_CRITICAL_SECTION *)(v11 + 240));
          try
          {
            CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu((CLauncherTipContextMenu *)v11);
            if ( *(_BYTE *)(v11 + 320) )
            {
              LOBYTE(v14) = 0;
              v46 = 0;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
                1u,
                3u,
                v13);
              *(_QWORD *)(v2 + 144) = 0LL;
              Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)(v2 + 144));
              if ( SHGetKnownFolderItem(
                     &FOLDERID_LocalAppData,
                     KF_FLAG_DEFAULT,
                     0LL,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)(v2 + 144)) >= 0 )
              {
                *(_QWORD *)(v2 + 152) = 0LL;
                Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)(v2 + 152));
                v15 = SHCreateItemFromRelativeName(
                        *(IShellItem **)(v2 + 144),
                        L"Microsoft\\WindowsApps\\wt.exe",
                        0LL,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)(v2 + 152));
                Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)(v2 + 152));
                v14 = v15 >= 0;
                v46 = v14;
              }
              Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)(v2 + 144));
              for ( i = *(_QWORD *)(v11 + 184); ; --i )
              {
                v47 = i;
                if ( !i )
                {
                  break;
                }
                v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 801) + 176LL) + 8 * i - 8);
                *(_QWORD *)(v2 + 160) = v17;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v2 + 160));
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
                  1u,
                  3u,
                  v18);
                if ( (*(_DWORD *)(v17 + 112) & 0x800) != 0 && !v14 || (*(_DWORD *)(v17 + 112) & 0x100) != 0 && v14 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                }
                else
                {
                  if ( *(_BYTE *)(v17 + 8) )
                  {
                    winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 168), &pvData);
                    Separator = (__int64 *)winrt::WindowsUdk::UI::MenuItem::CreateSeparator(
                                             (const struct winrt::param::hstring *)(v2 + 200),
                                             (__int64 *)(v2 + 168));
                    std::vector<winrt::WindowsUdk::UI::MenuItem>::push_back(v2 + 112, Separator);
                    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 200));
                  }
                  else
                  {
                    v20 = (__int64 *)lambda_d6b4118795ae303e935bbd5b6ca0014f_::_lambda_d6b4118795ae303e935bbd5b6ca0014f_(
                                       v2 + 216,
                                       *(volatile int **)(v2 + 801),
                                       (__int64 *)(v2 + 16),
                                       (_QWORD *)(v2 + 160),
                                       (__int64 *)(v2 + 24));
                    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs_::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_d6b4118795ae303e935bbd5b6ca0014f___(
                      (__int64 *)(v2 + 208),
                      v20);
                    *(_QWORD *)(v2 + 256) = 0LL;
                    winrt::param::hstring::hstring(
                      (winrt::param::hstring *)(v2 + 264),
                      *(const unsigned __int16 *const *)(v17 + 16));
                    winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 296), &pvData);
                    Command = winrt::WindowsUdk::UI::MenuItem::CreateCommand(
                                (_QWORD *)(v2 + 352),
                                (_QWORD *)(v2 + 296),
                                (_QWORD *)(v2 + 264),
                                (_QWORD *)(v2 + 256),
                                (_QWORD *)(v2 + 208));
                    std::vector<winrt::WindowsUdk::UI::MenuItem>::push_back(v2 + 112, Command);
                    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 352));
                    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 256));
                    if ( *(_QWORD *)(v2 + 208) )
                    {
                      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v2 + 208));
                    }
                  }
                  if ( i == 2 )
                  {
                    *(_QWORD *)(v2 + 360) = 0LL;
                    *(_QWORD *)(v2 + 368) = 0LL;
                    *(_QWORD *)(v2 + 376) = 0LL;
                    for ( j = 0LL; ; ++j )
                    {
                      v23 = *(_QWORD *)(v2 + 801);
                      if ( j >= *(_QWORD *)(v23 + 216) )
                      {
                        break;
                      }
                      v24 = *(const unsigned __int16 *const **)(*(_QWORD *)(v23 + 208) + 8 * j);
                      *(_QWORD *)(v2 + 384) = v24;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v2 + 384));
                      *(_QWORD *)(v2 + 400) = v23;
                      wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
                        (_QWORD *)(v2 + 408),
                        (volatile int *)(v2 + 16));
                      *(_QWORD *)(v2 + 416) = v24;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v2 + 416));
                      *(_OWORD *)(v2 + 424) = *(_OWORD *)(v2 + 809);
                      v25 = *(_QWORD *)(v2 + 24);
                      *(_QWORD *)(v2 + 440) = v25;
                      if ( v25 )
                      {
                        (*(void (**)(void))(*(_QWORD *)v25 + 8LL))();
                      }
                      *(_DWORD *)(v2 + 448) = *(_DWORD *)(v2 + 32);
                      *(_QWORD *)(v2 + 688) = v2 + 400;
                      winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_190ccd1a8be9aac816201cee4203407b___(
                        (_QWORD *)(v2 + 392),
                        v2 + 400);
                      lambda_190ccd1a8be9aac816201cee4203407b_::__lambda_190ccd1a8be9aac816201cee4203407b_((__int64 *)(v2 + 400));
                      *(_QWORD *)(v2 + 456) = 0LL;
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 464), v24[2]);
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 496), &pvData);
                      v26 = winrt::WindowsUdk::UI::MenuItem::CreateCommand(
                              (_QWORD *)(v2 + 528),
                              (_QWORD *)(v2 + 496),
                              (_QWORD *)(v2 + 464),
                              (_QWORD *)(v2 + 456),
                              (_QWORD *)(v2 + 392));
                      std::vector<winrt::WindowsUdk::UI::MenuItem>::push_back(v2 + 360, v26);
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 528));
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 456));
                      if ( *(_QWORD *)(v2 + 392) )
                      {
                        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v2 + 392));
                      }
                      (*((void (__fastcall **)(const unsigned __int16 *const *))*v24 + 2))(v24);
                    }
                    v27 = (const unsigned __int16 **)(v2 + 536);
                    *(_QWORD *)(v2 + 536) = 0LL;
                    *(_QWORD *)(v2 + 544) = 0LL;
                    *(_QWORD *)(v2 + 552) = 0LL;
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                (LPVOID *)(v2 + 536),
                                (HMODULE)&_ImageBase,
                                0x2AB2u) >= 0 )
                    {
                      v28 = (struct IUnknown **)winrt::single_threaded_vector<winrt::WindowsUdk::UI::MenuItem,std::allocator<winrt::WindowsUdk::UI::MenuItem>>(
                                                  (_QWORD *)(v2 + 576),
                                                  v2 + 360);
                      *(_QWORD *)(v2 + 560) = 0LL;
                      *(_BYTE *)(v2 + 568) = 0;
                      winrt::attach_abi((winrt *)(v2 + 560), *v28, v29);
                      *(_QWORD *)(v2 + 584) = 0LL;
                      v43 = *v27;
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 592), v43);
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 624), &pvData);
                      Container = winrt::WindowsUdk::UI::MenuItem::CreateContainer(
                                    (__int64 *)(v2 + 656),
                                    (__int64 *)(v2 + 624),
                                    (__int64 *)(v2 + 592),
                                    (__int64 *)(v2 + 584),
                                    (__int64 *)(v2 + 560));
                      std::vector<winrt::WindowsUdk::UI::MenuItem>::push_back(v2 + 112, Container);
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 656));
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 584));
                      if ( !*(_BYTE *)(v2 + 568) )
                      {
                        *(_QWORD *)(v2 + 560) = 0LL;
                      }
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 560));
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 576));
                      v27 = (const unsigned __int16 **)(v2 + 536);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
                    v31 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 360);
                    if ( v31 )
                    {
                      std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
                        v31,
                        *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 368));
                      std::_Deallocate<16,0>(
                        v31,
                        (const struct std::nothrow_t *)((*(_QWORD *)(v2 + 376) - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF8uLL));
                    }
                    i = v47;
                  }
                  v32 = *(_QWORD *)(v2 + 160);
                  if ( v32 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                  LOBYTE(v14) = v46;
                }
              }
              v12 = (_RTL_CRITICAL_SECTION **)(v2 + 136);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v12);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x71B,
              (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
              v33);
            v2 = a1;
          }
          v34 = winrt::single_threaded_vector<winrt::WindowsUdk::UI::MenuItem,std::allocator<winrt::WindowsUdk::UI::MenuItem>>(
                  (_QWORD *)(v2 + 664),
                  v2 + 112);
          *(_QWORD *)(v2 + 744) = 0LL;
          v35 = *v34;
          *(_DWORD *)(v2 + 752) = 0;
          *(_QWORD *)(v2 + 760) = 0LL;
          *(_QWORD *)(v2 + 768) = 0LL;
          v36 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 64LL))(v35, v2 + 744);
          winrt::check_hresult((signed int *)(v2 + 776), v36, (unsigned int *)(v2 + 752));
          *(_QWORD *)(v2 + 672) = *(_QWORD *)(v2 + 744);
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
            (RTL_SRWLOCK *)(*(_QWORD *)(v2 + 336) + 104LL),
            (struct IUnknown *)(v2 + 672));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 672));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 664));
          v37 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 112);
          if ( v37 )
          {
            std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
              v37,
              *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 120));
            std::_Deallocate<16,0>(
              v37,
              (const struct std::nothrow_t *)((*(_QWORD *)(v2 + 128) - (_QWORD)v37) & 0xFFFFFFFFFFFFFFF8uLL));
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 24));
          wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::~com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
            (__int64 *)(v2 + 16),
            v38);
          *(_QWORD *)(v2 + 680) = *(_QWORD *)(v2 + 784);
          *(_WORD *)(v2 + 8) = 0;
          if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SnapFlyoutHost *,HWND__ *,enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType,unsigned int,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind,HMONITOR__ *,tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>,enum SnapFlyoutHost::ShowFlags>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
                  (__int64 *)(v2 + 680),
                  v39) )
          {
LABEL_55:
            std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,JointResize *>::promise_type::~promise_type(v2 - 112);
            if ( *(_WORD *)(v2 + 10) )
            {
              operator delete((void *)(v2 - 112), (const struct std::nothrow_t *)0x3B0);
            }
          }
        }
      }
      else
      {
        *(_WORD *)(v2 + 8) = 4;
        winrt::impl::signal_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>,PinConsentPromptContent const &>::promise_type>(
          (__int64 *)(v2 + 40),
          v2);
      }
      return;
    case 4:
      goto LABEL_10;
    case 5:
      winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 40));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 24));
      wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::~com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
        (__int64 *)(v2 + 16),
        v8);
      goto LABEL_55;
    case 6:
      goto LABEL_16;
    case 7:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
      wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::~com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
        (__int64 *)(v2 + 16),
        v10);
      goto LABEL_55;
    default:
      __debugbreak();
      return;
  }
}
