/*
 * XREFs of ?TryGetForWindowAsync@WindowTabDataModel@Shell@UI@Internal@Windows@winrt@@SA@IAEBUUser@System@56@@Z
 * Callers:
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 * Callees:
 *     ??$call@AEAV_lambda_7591f65f5143d61a379239d524023c94_@@@?$factory_cache_entry@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@UIWindowTabDataModelStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_7591f65f5143d61a379239d524023c94_@@@Z
 *     ?TryGetForWindowAsync@?$consume_Windows_Internal_UI_Shell_IWindowTabDataModelStatics@UIWindowTabDataModelStatics@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@IAEBUUser@System@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::Windows::Internal::UI::Shell::WindowTabDataModel::TryGetForWindowAsync(
        __int64 *a1,
        const struct winrt::Windows::System::User *a2,
        __int64 *a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = (unsigned int)a2;
  v5[0] = &v6;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_18095E948);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics> )
  {
    winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabDataModelStatics<winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics>::TryGetForWindowAsync(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics>,
      a1,
      v6,
      a3);
    _InterlockedDecrement64(&qword_18095E948);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095E948);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics>::call<_lambda_7591f65f5143d61a379239d524023c94_ &>(
      a1,
      a1,
      (__int64)v5);
  }
  return a1;
}
