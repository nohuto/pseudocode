/*
 * XREFs of ?Rendered@CompositionTarget@Media@Xaml@UI@Windows@winrt@@SA@Uauto_revoke_t@6@AEBU?$EventHandler@URenderedEventArgs@Media@Xaml@UI@Windows@winrt@@@Foundation@56@@Z
 * Callers:
 *     ?RegisterForEvents@?QXamlBaseViewController@@GuidedSnapAssistViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?RegisterForEvents@?QXamlBaseViewController@@XamlAltTabViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_b9509f33d83c0e476f815cbceb4935ba_@@@?$factory_cache_entry@UCompositionTarget@Media@Xaml@UI@Windows@winrt@@UICompositionTargetStatics3@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_b9509f33d83c0e476f815cbceb4935ba_@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::UI::Xaml::Media::CompositionTarget::Rendered(
        winrt::impl::implements_delegate_base **this,
        __int64 a2,
        winrt::impl::implements_delegate_base *a3)
{
  void (*v5)(void); // rax
  winrt::impl::implements_delegate_base *v6; // rdi
  signed int v7; // eax
  __int64 v8; // r8
  winrt::impl::implements_delegate_base *v9; // rbx
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h]
  winrt::impl::implements_delegate_base *v13; // [rsp+60h] [rbp+18h] BYREF
  winrt::impl::implements_delegate_base *v14; // [rsp+68h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_18095DBE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::CompositionTarget,winrt::Windows::UI::Xaml::Media::ICompositionTargetStatics3> )
  {
    v13 = winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::CompositionTarget,winrt::Windows::UI::Xaml::Media::ICompositionTargetStatics3>;
    v5 = *(void (**)(void))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::CompositionTarget,winrt::Windows::UI::Xaml::Media::ICompositionTargetStatics3>
                          + 8LL);
    if ( (char *)v5 == (char *)winrt::impl::implements_delegate_base::increment_reference )
    {
      winrt::impl::implements_delegate_base::increment_reference(winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::CompositionTarget,winrt::Windows::UI::Xaml::Media::ICompositionTargetStatics3>);
    }
    else
    {
      v5();
    }
    _InterlockedDecrement64(&qword_18095DBE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095DBE8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Media::CompositionTarget,winrt::Windows::UI::Xaml::Media::ICompositionTargetStatics3>::call<_lambda_b9509f33d83c0e476f815cbceb4935ba_ &>(
      0LL,
      &v13,
      a3);
  }
  v14 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v6 = v13;
  v7 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, _QWORD, winrt::impl::implements_delegate_base **))(*(_QWORD *)v13 + 48LL))(
         v13,
         *(_QWORD *)a3,
         &v14);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v11, v8);
  }
  v9 = v14;
  *this = v6;
  winrt::Windows::Foundation::IUnknown::add_ref(this);
  this[1] = v9;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
  return this;
}
