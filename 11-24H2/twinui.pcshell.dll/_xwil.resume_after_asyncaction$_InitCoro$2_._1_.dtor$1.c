/*
 * XREFs of _xwil::resume_after_asyncaction$_InitCoro$2_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UEAA@XZ
 */

__int64 __fastcall xwil::resume_after_asyncaction__InitCoro_2_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type::~promise_type(*(_QWORD *)(a2 + 104) - 112LL);
}
