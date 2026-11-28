/*
 * XREFs of ?AddRef@?$implements@VSkipOwnerDisableSite@@UIServiceProvider@@@winrt@@UEAAKXZ @ 0x18045C7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<SkipOwnerDisableSite,IServiceProvider>::AddRef(__int64 a1)
{
  return winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef(a1 + 8);
}
