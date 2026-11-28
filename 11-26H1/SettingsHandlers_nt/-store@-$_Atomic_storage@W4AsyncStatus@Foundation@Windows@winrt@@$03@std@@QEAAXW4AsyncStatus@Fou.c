/*
 * XREFs of ?store@?$_Atomic_storage@W4AsyncStatus@Foundation@Windows@winrt@@$03@std@@QEAAXW4AsyncStatus@Foundation@Windows@winrt@@W4memory_order@2@@Z @ 0x1800E4EC8
 * Callers:
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x180178C90 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_trait_ea_180178C90.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::catch$3 @ 0x180285163 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180285163.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::catch$4 @ 0x18028519A (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18028519A.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Atomic_storage<enum winrt::Windows::Foundation::AsyncStatus,4>::store(_DWORD *a1, int a2)
{
  *a1 = a2;
}
