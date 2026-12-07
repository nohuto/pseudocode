/*
 * XREFs of _lambda_c69665caff2d50ec203020b961f10e03_::__lambda_c69665caff2d50ec203020b961f10e03_
 * Callers:
 *     _anonymous_namespace_::CreateTileInStoreIfNeeded
 *     wil::details::lambda_call__lambda_c69665caff2d50ec203020b961f10e03___::_lambda_call__lambda_c69665caff2d50ec203020b961f10e03___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall lambda_c69665caff2d50ec203020b961f10e03_::__lambda_c69665caff2d50ec203020b961f10e03_(
        volatile signed __int32 **a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 4);
  std::wstring::_Tidy_deallocate((void **)a1);
}
