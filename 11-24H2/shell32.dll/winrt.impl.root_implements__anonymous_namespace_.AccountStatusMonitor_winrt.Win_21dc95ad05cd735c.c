/*
 * XREFs of winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference
 * Callers:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 *     winrt::impl::produce_base__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_void_::Release
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::_root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_
 *     winrt::impl::root_implements_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncInfo_::subtract_reference
 * Callees:
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 */

__int64 __fastcall winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt
  unsigned __int32 v5; // ebx

  v1 = *(_QWORD *)(a1 + 8);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v1 - 1, v1);
    if ( v3 == v1 )
    {
      return v2;
    }
  }
  v5 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 24));
  if ( !v5 )
  {
    winrt::impl::weak_ref<1,1>::Release((volatile signed __int32 *)(2 * v1));
  }
  return v5;
}
