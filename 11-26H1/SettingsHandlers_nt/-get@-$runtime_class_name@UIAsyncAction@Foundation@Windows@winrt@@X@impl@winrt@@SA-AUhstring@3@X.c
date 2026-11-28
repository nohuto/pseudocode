/*
 * XREFs of ?get@?$runtime_class_name@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x1800E42E4
 * Callers:
 *     ?GetRuntimeClassName@?$implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVAddVoicesSingleton@Speech@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@winrt@@EEBA?AUhstring@2@XZ @ 0x1800DE5A0 (-GetRuntimeClassName@-$implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Wind.c)
 *     ?NonDelegatingGetRuntimeClassName@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVAddVoicesSingleton@Speech@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@IEAAHPEAPEAX@Z @ 0x1800DEA1C (-NonDelegatingGetRuntimeClassName@-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncActi.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800DC890 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

winrt::hstring *__fastcall winrt::impl::runtime_class_name<winrt::Windows::Foundation::IAsyncAction,void>::get(
        winrt::hstring *a1)
{
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF

  v3[1] = 31LL;
  v3[0] = L"Windows.Foundation.IAsyncAction";
  winrt::hstring::hstring(a1, (__int64)v3);
  return a1;
}
