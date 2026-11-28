/*
 * XREFs of ?Create@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z @ 0x180473C84
 * Callers:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x1804750C0 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 * Callees:
 *     ??R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensionStatics@Internal@Windows@winrt@@@Z @ 0x180373A30 (--R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensio.c)
 *     ??$call@AEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@Z @ 0x18046F80C (--$call@AEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@-$factory_cache_entry@UShellHostComponen.c)
 */

const struct winrt::param::hstring *__fastcall winrt::WindowsUdk::UI::Shell::ShellHostComponent::Create(
        const struct winrt::param::hstring *a1,
        __int64 *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_1807471E8;
  _InterlockedIncrement64(&qword_1807471E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics> )
  {
    _lambda_816e5b17824c2b4f156ead7a588ba683_::operator()(
      &v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>);
    _InterlockedDecrement64(&qword_1807471E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807471E8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::call<_lambda_902df1eabbff13aab795e165dcb2d127_ &>(
      (__int64)a1,
      a1,
      &v4);
  }
  return a1;
}
