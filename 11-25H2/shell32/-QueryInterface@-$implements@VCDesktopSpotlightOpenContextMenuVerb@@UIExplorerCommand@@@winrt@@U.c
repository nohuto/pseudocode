/*
 * XREFs of ?QueryInterface@?$implements@VCDesktopSpotlightOpenContextMenuVerb@@UIExplorerCommand@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045F220
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ @ 0x1801FFAB0 (-AddRef@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhs.c)
 *     ?query_interface_common@?$root_implements@VSkipOwnerDisableSite@@UIServiceProvider@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x1804603E4 (-query_interface_common@-$root_implements@VSkipOwnerDisableSite@@UIServiceProvider@@@impl@winrt@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::implements<CDesktopSpotlightOpenContextMenuVerb,IExplorerCommand>::QueryInterface(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  unsigned int v7; // r9d

  v3 = a1 + 8;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)((a1 & -(__int64)(a1 != -8)) + 8) + 48LL))((a1 & -(__int64)(a1 != -8)) + 8);
  *a3 = v6;
  if ( v6 )
    winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef(v3);
  else
    return (unsigned int)winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>::query_interface_common(
                           v3,
                           a2,
                           a3,
                           0LL);
  return v7;
}
