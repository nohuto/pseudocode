/*
 * XREFs of wil::details::lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___::_lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___
 * Callers:
 *     _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$28
 * Callees:
 *     ?Close@?$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

void __fastcall wil::details::lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___::_lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    winrt::impl::consume_Windows_Foundation_IClosable<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::Close(*(__int64 (__fastcall *****)(_QWORD, void *, __int64 *))a1);
  }
}
