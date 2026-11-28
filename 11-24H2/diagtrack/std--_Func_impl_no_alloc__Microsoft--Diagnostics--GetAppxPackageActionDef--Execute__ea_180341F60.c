/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180341F60
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18001AC74 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x18015B528 (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     ?ResponseError@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestResult@UIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18026318C (-ResponseError@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestResult@UIWebTo.c)
 */

void *__fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        void *a2)
{
  _QWORD *v3; // rax
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v3 = winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestResult<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>::ResponseError(
         *(__int64 ***)(a1 + 8),
         &v5);
  std::wstring::wstring((__int64)a2, (__int64)v3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v5);
  return a2;
}
