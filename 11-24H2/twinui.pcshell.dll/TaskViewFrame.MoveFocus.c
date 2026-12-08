/*
 * XREFs of ?MoveFocus@TaskViewFrame@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@AEAV_lambda_49e62eb3f931e46ad527edc5ebe4a7b3_@@@?$factory_cache_entry@UFocusManager@Input@Xaml@UI@Windows@winrt@@UIFocusManagerStatics4@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_49e62eb3f931e46ad527edc5ebe4a7b3_@@@Z
 *     ??$call@AEAV_lambda_ff98fc05277ac080bf005904487943da_@@@?$factory_cache_entry@UFocusManager@Input@Xaml@UI@Windows@winrt@@UIFocusManagerStatics4@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_ff98fc05277ac080bf005904487943da_@@@Z
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R_lambda_49e62eb3f931e46ad527edc5ebe4a7b3_@@QEBA@AEBUIFocusManagerStatics4@Input@Xaml@UI@Windows@winrt@@@Z
 *     ??R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?TryActivate@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TaskViewFrame::MoveFocus(TaskViewFrame *this, int a2)
{
  __int64 *v4; // rcx
  const char *v5; // r9
  struct IUnknown *v6; // rdx
  __int64 *v7; // rcx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v8; // rcx
  __int64 v9; // rcx
  signed int v10; // eax
  __int64 result; // rax
  struct IUnknown v12; // [rsp+20h] [rbp-88h] BYREF
  __int64 v13; // [rsp+28h] [rbp-80h] BYREF
  struct IUnknown v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 v15; // [rsp+38h] [rbp-70h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-60h] BYREF
  __int64 *v18; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v20[3]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-30h] BYREF
  __int128 v22; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v24; // [rsp+B0h] [rbp+8h] BYREF
  signed int v25; // [rsp+C0h] [rbp+18h] BYREF
  RTL_SRWLOCK v26; // [rsp+C8h] [rbp+20h] BYREF

  v4 = (__int64 *)((char *)this + 72);
  try
  {
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::TryActivate(v4);
    v6 = (struct IUnknown *)*((_QWORD *)this + 18);
    if ( v6 )
    {
      from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v16, v6);
      v26.Ptr = 0LL;
      v7 = v16;
      if ( a2 == 6 )
      {
        if ( v16 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64 *, void *, __int64 *))*v16)(
            v16,
            &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IDependencyObject>,
            &v24);
          v13 = v24;
        }
        else
        {
          v13 = 0LL;
        }
        v17 = &v13;
        v20[1] = &qword_1809479E8;
        _InterlockedIncrement64(&qword_1809479E8);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Input::FocusManager,winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4> )
        {
          _lambda_e84bcefeb7ed3703767eef0b25e91c21_::operator()(
            &v17,
            &v12,
            (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Input::FocusManager,winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4>);
          _InterlockedDecrement64(&qword_1809479E8);
        }
        else
        {
          _InterlockedDecrement64(&qword_1809479E8);
          winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Input::FocusManager,winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4>::call<_lambda_ff98fc05277ac080bf005904487943da_ &>(
            v7,
            &v12,
            &v17);
        }
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v26, &v12);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
        v8 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13;
      }
      else
      {
        if ( v16 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64 *, void *, __int64 *))*v16)(
            v16,
            &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IDependencyObject>,
            &v24);
          v15 = v24;
        }
        else
        {
          v15 = 0LL;
        }
        v18 = &v15;
        v20[2] = &qword_1809479E8;
        _InterlockedIncrement64(&qword_1809479E8);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Input::FocusManager,winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4> )
        {
          _lambda_49e62eb3f931e46ad527edc5ebe4a7b3_::operator()(
            &v18,
            &v14,
            (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Input::FocusManager,winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4>);
          _InterlockedDecrement64(&qword_1809479E8);
        }
        else
        {
          _InterlockedDecrement64(&qword_1809479E8);
          winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Input::FocusManager,winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4>::call<_lambda_49e62eb3f931e46ad527edc5ebe4a7b3_ &>(
            v7,
            &v14,
            &v18);
        }
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v26, &v14);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
        v8 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v8);
      if ( v26.Ptr )
      {
        v19 = 0LL;
        (**(void (__fastcall ***)(PVOID, void *, __int64 *))v26.Ptr)(
          v26.Ptr,
          &winrt::impl::guid_v<winrt::Windows::UI::Xaml::Controls::IControl>,
          &v19);
        v9 = v19;
        v20[0] = v19;
      }
      else
      {
        v20[0] = 0LL;
        v9 = 0LL;
      }
      if ( v9 )
      {
        LOBYTE(v24) = 0;
        v21 = 0;
        v22 = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 368LL))(v9, 2LL, &v24);
        winrt::check_hresult(&v25, v10, &v21);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x12E,
                     (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
                     v5);
    return (unsigned int)v24;
  }
  return result;
}
