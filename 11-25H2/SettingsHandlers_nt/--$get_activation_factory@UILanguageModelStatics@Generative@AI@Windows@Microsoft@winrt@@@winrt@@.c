/*
 * XREFs of ??$get_activation_factory@UILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@winrt@@YA?AUILanguageModelStatics@Generative@AI@Windows@Microsoft@0@AEBUhstring@param@0@@Z @ 0x180127554
 * Callers:
 *     ??$call@P6A?AU?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@winrt@@AEBUILanguageModelStatics@Generative@AI@3Microsoft@4@@Z@?$factory_cache_entry@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@UILanguageModelStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@2@AEBUILanguageModelStatics@Generative@AI@5Microsoft@2@@Z@Z @ 0x180126D38 (--$call@P6A-AU-$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundatio.c)
 *     ??$call@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@Z@?$factory_cache_entry@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@UILanguageModelStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@2@@Z@Z @ 0x180127128 (--$call@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@Z@-$factory_cache.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180042F58 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax
  int v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = 0;
  v6 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>,
    (__int64)&v7);
  winrt::check_hresult(&v4, v4, (__int64)&v5);
  result = a1;
  *a1 = v7;
  return result;
}
