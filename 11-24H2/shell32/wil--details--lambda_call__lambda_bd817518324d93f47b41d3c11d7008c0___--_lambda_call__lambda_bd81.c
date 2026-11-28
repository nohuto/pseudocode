/*
 * XREFs of wil::details::lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___::_lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___ @ 0x1804BC6A0
 * Callers:
 *     _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$28 @ 0x1805EB907 (_CDesktopBrowser--SetDesktopXamlIslandWorkAreas_--_1_--dtor$28.c)
 * Callees:
 *     ?Close@?$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1804BD69C (-Close@-$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHos.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___::_lambda_call__lambda_bd817518324d93f47b41d3c11d7008c0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return winrt::impl::consume_Windows_Foundation_IClosable<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::Close(*(_QWORD *)a1);
  }
  return result;
}
