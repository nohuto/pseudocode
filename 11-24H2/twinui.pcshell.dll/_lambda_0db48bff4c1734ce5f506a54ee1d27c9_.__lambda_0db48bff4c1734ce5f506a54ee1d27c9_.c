/*
 * XREFs of _lambda_0db48bff4c1734ce5f506a54ee1d27c9_::__lambda_0db48bff4c1734ce5f506a54ee1d27c9_
 * Callers:
 *     _anonymous_namespace_::CreateTileInStoreIfNeeded
 *     wil::details::lambda_call__lambda_0db48bff4c1734ce5f506a54ee1d27c9___::_lambda_call__lambda_0db48bff4c1734ce5f506a54ee1d27c9___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall lambda_0db48bff4c1734ce5f506a54ee1d27c9_::__lambda_0db48bff4c1734ce5f506a54ee1d27c9_(
        volatile signed __int32 **a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 4);
  std::wstring::_Tidy_deallocate((void **)a1);
}
