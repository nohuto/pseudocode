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
 *     ??2@YAPEAX_K@Z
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
 *     _lambda_8e62af663e814f1ff6f59901b850922a_::__lambda_8e62af663e814f1ff6f59901b850922a_
 *     _lambda_d6b4118795ae303e935bbd5b6ca0014f_::_lambda_d6b4118795ae303e935bbd5b6ca0014f_
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_8e62af663e814f1ff6f59901b850922a___::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_8e62af663e814f1ff6f59901b850922a___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs_::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_d6b4118795ae303e935bbd5b6ca0014f___
 */

// Hidden C++ exception states: #wind=24 #try_helpers=1
void __fastcall CLauncherTipContextMenu::GetMenuItemsAsyncHelper__ResumeCoro_1(__int64 a1, volatile int *a2)
{
  __int64 v2; // r14
  __int64 v3; // r13
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  struct tagPOINT *v6; // rdx
  __int64 v7; // rax
  const struct winrt::impl::slim_source_location *v8; // rax
  volatile int *v9; // rdx
  const struct winrt::impl::slim_source_location *v10; // rax
  volatile int *v11; // rdx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **v12; // r12
  __int64 v13; // rsi
  _RTL_CRITICAL_SECTION **v14; // rbx
  __int64 v15; // r9
  __int64 i; // rax
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 *Separator; // rdx
  __int64 *v21; // rdx
  __int64 *Command; // rdx
  unsigned __int64 j; // rax
  __int64 v24; // rdi
  const unsigned __int16 *const *v25; // rbx
  __int64 v26; // rcx
  void *v27; // rax
  __int64 *v28; // rdx
  struct IUnknown **v29; // rax
  void *v30; // r8
  __int64 *Container; // rdx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v32; // rbx
  __int64 v33; // rcx
  const char *v34; // r9
  __int64 *v35; // rax
  __int64 v36; // rcx
  signed int v37; // eax
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v38; // rbx
  volatile int *v39; // rdx
  __int64 v40; // rdx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **v42; // [rsp+58h] [rbp-1B0h]
  _BYTE pExceptionObject[24]; // [rsp+C0h] [rbp-148h] BYREF
  _BYTE v44[32]; // [rsp+D8h] [rbp-130h] BYREF
  const unsigned __int16 *v46; // [rsp+100h] [rbp-108h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]
  bool v49; // [rsp+218h] [rbp+10h]
  HRESULT v50; // [rsp+218h] [rbp+10h]
  __int64 v51; // [rsp+220h] [rbp+18h]
  unsigned __int64 v52; // [rsp+228h] [rbp+20h]

  v2 = a1;
  v3 = a1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_53;
    case 2:
      *(_DWORD *)(a1 + 720) = 0;
      v4 = *(_QWORD **)(a1 + 769);
      *(_QWORD *)(a1 + 16) = v4;
      if ( v4 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v4 + 116), a2);
      }
      v5 = v2 + 24;
      winrt::impl::resume_apartment_context::resume_apartment_context((LPVOID *)(v2 + 24));
      if ( (unsigned int)CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)v4, v6) != -2147483638 )
      {
        goto LABEL_11;
      }
      v7 = v4[44];
      *(_QWORD *)(v2 + 40) = 0LL;
      *(_QWORD *)(v2 + 48) = 0LL;
      *(_QWORD *)(v2 + 56) = 0LL;
      *(_QWORD *)(v2 + 64) = v7;
      *(_DWORD *)(v2 + 72) = 0;
      *(_QWORD *)(v2 + 80) = 0LL;
      *(_DWORD *)(v2 + 88) = 0;
      if ( *(_DWORD *)(v2 - 16) == 2 )
      {
        v8 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v2 + 672);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v8);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      if ( winrt::impl::signal_awaiter::await_ready((HANDLE *)(v2 + 40)) )
      {
LABEL_10:
        winrt::impl::signal_awaiter::await_resume((winrt::impl::signal_awaiter *)(v2 + 40));
        winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(v2 + 40));
        v5 = v2 + 24;
LABEL_11:
        if ( *(_DWORD *)(v2 - 16) == 2 )
        {
          v10 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v2 + 696);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v44, v10);
          throw (winrt::hresult_canceled *)v44;
        }
        *(_QWORD *)(v2 + 96) = v5;
        *(_QWORD *)(v2 + 104) = 0LL;
        *(_WORD *)(v2 + 8) = 6;
        if ( !winrt::impl::apartment_awaiter::await_suspend(v2 + 96, (void *)v2) )
        {
LABEL_16:
          winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(v2 + 96));
          v12 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 112);
          v42 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 112);
          *(_QWORD *)(v2 + 112) = 0LL;
          *(_QWORD *)(v2 + 120) = 0LL;
          *(_QWORD *)(v2 + 128) = 0LL;
          v13 = *(_QWORD *)(v2 + 769);
          v14 = (_RTL_CRITICAL_SECTION **)(v2 + 136);
          wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)(v2 + 136), (_RTL_CRITICAL_SECTION *)(v13 + 240));
          try
          {
            CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu((CLauncherTipContextMenu *)v13);
            if ( *(_BYTE *)(v13 + 320) )
            {
              v49 = 0;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
                1u,
                3u,
                v15);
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
                v50 = SHCreateItemFromRelativeName(
                        *(IShellItem **)(v2 + 144),
                        L"Microsoft\\WindowsApps\\wt.exe",
                        0LL,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)(v2 + 152));
                Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)(v2 + 152));
                v49 = v50 >= 0;
              }
              Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)(v2 + 144));
              for ( i = *(_QWORD *)(v13 + 184); ; i = v51 - 1 )
              {
                v51 = i;
                if ( !i )
                {
                  break;
                }
                v17 = *(_QWORD *)(v2 + 769);
                v18 = *(_QWORD *)(*(_QWORD *)(v17 + 176) + 8 * i - 8);
                *(_QWORD *)(v2 + 160) = v18;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v2 + 160));
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
                  1u,
                  3u,
                  v19);
                if ( (*(_DWORD *)(v18 + 112) & 0x800) != 0 && !v49 || (*(_DWORD *)(v18 + 112) & 0x100) != 0 && v49 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                }
                else
                {
                  if ( *(_BYTE *)(v18 + 8) )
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
                    v21 = (__int64 *)lambda_d6b4118795ae303e935bbd5b6ca0014f_::_lambda_d6b4118795ae303e935bbd5b6ca0014f_(
                                       v2 + 216,
                                       (volatile int *)v17,
                                       (__int64 *)(v2 + 16),
                                       (_QWORD *)(v2 + 160),
                                       (__int64 *)(v2 + 24));
                    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs_::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_d6b4118795ae303e935bbd5b6ca0014f___(
                      (__int64 *)(v2 + 208),
                      v21);
                    *(_QWORD *)(v2 + 256) = 0LL;
                    winrt::param::hstring::hstring(
                      (winrt::param::hstring *)(v2 + 264),
                      *(const unsigned __int16 *const *)(v18 + 16));
                    winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 296), &pvData);
                    Command = winrt::WindowsUdk::UI::MenuItem::CreateCommand(
                                (_QWORD *)(v2 + 328),
                                (_QWORD *)(v2 + 296),
                                (_QWORD *)(v2 + 264),
                                (_QWORD *)(v2 + 256),
                                (_QWORD *)(v2 + 208));
                    std::vector<winrt::WindowsUdk::UI::MenuItem>::push_back(v2 + 112, Command);
                    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 328));
                    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 256));
                    if ( *(_QWORD *)(v2 + 208) )
                    {
                      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v2 + 208));
                    }
                  }
                  if ( v51 == 2 )
                  {
                    *(_QWORD *)(v2 + 336) = 0LL;
                    *(_QWORD *)(v2 + 344) = 0LL;
                    *(_QWORD *)(v2 + 352) = 0LL;
                    for ( j = 0LL; ; j = v52 + 1 )
                    {
                      v52 = j;
                      v24 = *(_QWORD *)(v2 + 769);
                      if ( j >= *(_QWORD *)(v24 + 216) )
                      {
                        break;
                      }
                      v25 = *(const unsigned __int16 *const **)(*(_QWORD *)(v24 + 208) + 8 * j);
                      *(_QWORD *)(v2 + 360) = v25;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v2 + 360));
                      *(_QWORD *)(v2 + 376) = v24;
                      wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
                        (_QWORD *)(v2 + 384),
                        (volatile int *)(v2 + 16));
                      *(_QWORD *)(v2 + 392) = v25;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v2 + 392));
                      *(_OWORD *)(v2 + 400) = *(_OWORD *)(v2 + 777);
                      v26 = *(_QWORD *)(v2 + 24);
                      *(_QWORD *)(v2 + 416) = v26;
                      if ( v26 )
                      {
                        (*(void (**)(void))(*(_QWORD *)v26 + 8LL))();
                      }
                      *(_DWORD *)(v2 + 424) = *(_DWORD *)(v2 + 32);
                      *(_QWORD *)(v2 + 664) = v2 + 376;
                      v27 = operator new(72LL);
                      *(_QWORD *)(v2 + 368) = winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_8e62af663e814f1ff6f59901b850922a___::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_8e62af663e814f1ff6f59901b850922a___(
                                                (__int64)v27,
                                                v2 + 376);
                      *(_DWORD *)(v2 + 720) |= 1u;
                      lambda_8e62af663e814f1ff6f59901b850922a_::__lambda_8e62af663e814f1ff6f59901b850922a_((__int64 *)(v2 + 376));
                      *(_QWORD *)(v2 + 432) = 0LL;
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 440), v25[2]);
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 472), &pvData);
                      v28 = winrt::WindowsUdk::UI::MenuItem::CreateCommand(
                              (_QWORD *)(v2 + 504),
                              (_QWORD *)(v2 + 472),
                              (_QWORD *)(v2 + 440),
                              (_QWORD *)(v2 + 432),
                              (_QWORD *)(v2 + 368));
                      std::vector<winrt::WindowsUdk::UI::MenuItem>::push_back(v2 + 336, v28);
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 504));
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 432));
                      if ( *(_QWORD *)(v2 + 368) )
                      {
                        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v2 + 368));
                      }
                      (*((void (__fastcall **)(const unsigned __int16 *const *))*v25 + 2))(v25);
                    }
                    *(_QWORD *)(v2 + 512) = 0LL;
                    *(_QWORD *)(v2 + 520) = 0LL;
                    *(_QWORD *)(v2 + 528) = 0LL;
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                (LPVOID *)(v2 + 512),
                                (HMODULE)&_ImageBase,
                                0x2AB2u) >= 0 )
                    {
                      v29 = (struct IUnknown **)winrt::single_threaded_vector<winrt::WindowsUdk::UI::MenuItem,std::allocator<winrt::WindowsUdk::UI::MenuItem>>(
                                                  (_QWORD *)(v2 + 552),
                                                  v2 + 336);
                      *(_QWORD *)(v2 + 536) = 0LL;
                      *(_BYTE *)(v2 + 544) = 0;
                      winrt::attach_abi((winrt *)(v2 + 536), *v29, v30);
                      *(_QWORD *)(v2 + 560) = 0LL;
                      v46 = *(const unsigned __int16 **)(v2 + 512);
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 568), v46);
                      winrt::param::hstring::hstring((winrt::param::hstring *)(v2 + 600), &pvData);
                      Container = winrt::WindowsUdk::UI::MenuItem::CreateContainer(
                                    (__int64 *)(v2 + 632),
                                    (__int64 *)(v2 + 600),
                                    (__int64 *)(v2 + 568),
                                    (__int64 *)(v2 + 560),
                                    (__int64 *)(v2 + 536));
                      std::vector<winrt::WindowsUdk::UI::MenuItem>::push_back(v2 + 112, Container);
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 632));
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 560));
                      if ( !*(_BYTE *)(v2 + 544) )
                      {
                        *(_QWORD *)(v2 + 536) = 0LL;
                      }
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 536));
                      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 552));
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v2 + 512);
                    v32 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 336);
                    if ( v32 )
                    {
                      std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
                        v32,
                        *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 344));
                      std::_Deallocate<16,0>(
                        v32,
                        (const struct std::nothrow_t *)((*(_QWORD *)(v2 + 352) - (_QWORD)v32) & 0xFFFFFFFFFFFFFFF8uLL));
                    }
                  }
                  v33 = *(_QWORD *)(v2 + 160);
                  if ( v33 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                  }
                }
              }
              v14 = (_RTL_CRITICAL_SECTION **)(v2 + 136);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v14);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x761,
              (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
              v34);
            v2 = a1;
            v12 = v42;
            v3 = a1;
          }
          v35 = winrt::single_threaded_vector<winrt::WindowsUdk::UI::MenuItem,std::allocator<winrt::WindowsUdk::UI::MenuItem>>(
                  (_QWORD *)(v2 + 640),
                  (__int64)v12);
          *(_QWORD *)(v2 + 728) = 0LL;
          v36 = *v35;
          *(_DWORD *)(v2 + 736) = 0;
          *(_QWORD *)(v2 + 744) = 0LL;
          *(_QWORD *)(v2 + 752) = 0LL;
          v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 64LL))(v36, v2 + 728);
          winrt::check_hresult((signed int *)(v2 + 760), v37, (unsigned int *)(v2 + 736));
          *(_QWORD *)(v2 + 648) = *(_QWORD *)(v2 + 728);
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(v3 - 8), (__int64 *)(v2 + 648));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 648));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 640));
          v38 = *v12;
          if ( *v12 )
          {
            std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
              v38,
              *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(v2 + 120));
            std::_Deallocate<16,0>(
              v38,
              (const struct std::nothrow_t *)((*(_QWORD *)(v2 + 128) - (_QWORD)v38) & 0xFFFFFFFFFFFFFFF8uLL));
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v2 + 24));
          wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::~com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
            (__int64 *)(v2 + 16),
            v39);
          *(_QWORD *)(v2 + 656) = v2 - 112;
          *(_WORD *)(v2 + 8) = 0;
          if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SnapFlyoutHost *,HWND__ *,enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType,unsigned int,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind,HMONITOR__ *,tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>,enum SnapFlyoutHost::ShowFlags>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
                  (__int64 *)(v2 + 656),
                  v40) )
          {
LABEL_53:
            std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,JointResize *>::promise_type::~promise_type(v2 - 112);
            if ( *(_WORD *)(v2 + 10) )
            {
              operator delete((void *)(v2 - 112), (const struct std::nothrow_t *)0x390);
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
        v9);
      goto LABEL_53;
    case 6:
      goto LABEL_16;
    case 7:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
      wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::~com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
        (__int64 *)(v2 + 16),
        v11);
      goto LABEL_53;
    default:
      __debugbreak();
      return;
  }
}
