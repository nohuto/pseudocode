/*
 * XREFs of ?OnConversationRequest@SwitcherCommandingBridge@@AEAAXAEBUConversationRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     _lambda_9a8dbbca6b2392636e64847092fd3822_::operator()_winrt::WindowsUdk::UI::Shell::MessageReceiver_const_&_
 * Callees:
 *     ??$cmp_equal@AEAV?$case_insensitive@U?$equal_to@X@std@@@detail@magic_enum@@@detail@magic_enum@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$case_insensitive@U?$equal_to@X@std@@@01@@Z
 *     ??$try_get_value@Uhstring@winrt@@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@ValueSetUtils@@YA?AUhstring@winrt@@AEBU12@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 *     ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?HandleSwitchToWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?HandleWatchWindows@SwitcherCommandingBridge@@AEAAXAEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?StopAsync@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall SwitcherCommandingBridge::OnConversationRequest(
        SwitcherCommandingBridge *this,
        const struct winrt::WindowsUdk::UI::Shell::ConversationRequestedEventArgs *a2)
{
  __int64 v4; // rcx
  signed int v5; // eax
  unsigned __int64 v6; // rbx
  wchar_t **v7; // rsi
  __int64 v8; // rcx
  signed int v9; // eax
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  __int64 *WindowInformation; // rax
  __int128 v15; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int32 *v16[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int128 v19; // [rsp+58h] [rbp-18h]
  __int64 *v20; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
  v21 = 0LL;
  v4 = *(_QWORD *)a2;
  LODWORD(v18) = 0;
  v19 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v21);
  winrt::check_hresult((signed int *)&v20, v5, (unsigned int *)&v18);
  v22 = v21;
  winrt::hstring::hstring((winrt::hstring *)&v20, L"Command");
  ValueSetUtils::try_get_value<winrt::hstring,winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>>(
    (winrt::hstring *)v16,
    (__int64 *)&v20,
    &v22);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
  v6 = 0LL;
  v15 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)v16, &v18);
  v7 = &off_1807D83B0;
  while ( 1 )
  {
    v17 = *(_OWORD *)v7;
    if ( magic_enum::detail::cmp_equal<magic_enum::detail::case_insensitive<std::equal_to<void>> &>(&v15, &v17) )
    {
      break;
    }
    ++v6;
    v7 += 2;
    if ( v6 >= 6 )
    {
      goto LABEL_18;
    }
  }
  v21 = 0LL;
  *(_QWORD *)&v17 = 0LL;
  *(_QWORD *)&v15 = 0LL;
  v8 = *(_QWORD *)a2;
  LODWORD(v18) = 0;
  v19 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v8 + 56LL))(v8, 0LL, &v15);
  winrt::check_hresult((signed int *)&v20, v9, (unsigned int *)&v18);
  v20 = (__int64 *)v15;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  if ( !(_DWORD)v6 )
  {
    WindowInformation = (__int64 *)SwitcherCommandingBridge::GetWindowInformation(
                                     (__int64)this,
                                     (winrt::Windows::Foundation::Collections::ValueSet *)&v17);
    goto LABEL_15;
  }
  v10 = v6 - 1;
  if ( !v10 )
  {
    WindowInformation = (__int64 *)SwitcherCommandingBridge::HandleCloseWindow(
                                     (__int64)this,
                                     (winrt::Windows::Foundation::Collections::ValueSet *)&v17,
                                     &v22);
    goto LABEL_15;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_16;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_16;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    WindowInformation = (__int64 *)SwitcherCommandingBridge::HandleSwitchToWindow(
                                     (__int64)this,
                                     (winrt::Windows::Foundation::Collections::ValueSet *)&v17,
                                     &v22);
LABEL_15:
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v21, WindowInformation);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    goto LABEL_16;
  }
  if ( v13 != 1 )
  {
LABEL_16:
    winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::StopAsync(
      &v20,
      &v17,
      &v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    goto LABEL_17;
  }
  SwitcherCommandingBridge::HandleWatchWindows(this, &v20);
LABEL_17:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
LABEL_18:
  winrt::handle_type<winrt::impl::hstring_traits>::close(v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
}
