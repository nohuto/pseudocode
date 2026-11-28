/*
 * XREFs of ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x180121530
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ?check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z @ 0x1801292CC (-check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::MoveNext(
        __int64 a1,
        char *a2)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  char v6; // cl
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  _lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(
    &v11,
    (a1 - 16) & -(__int64)(a1 != 0));
  try
  {
    winrt::impl::collection_version::iterator_type::check_version(
      (winrt::impl::collection_version::iterator_type *)(v4 + 24),
      (const struct winrt::impl::collection_version *)(*(_QWORD *)(v4 + 32) + 40LL));
    v5 = a1 + 24;
    v6 = 0;
    if ( !a1 )
      v5 = 40LL;
    v7 = *(_QWORD *)v5;
    v8 = a1 + 32;
    if ( !a1 )
      v8 = 48LL;
    v9 = *(_QWORD *)v8;
    if ( v7 != *(_QWORD *)v8 )
    {
      *(_QWORD *)v5 = v7 + 8;
      if ( v7 + 8 != v9 )
        v6 = 1;
    }
    *a2 = v6;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v11);
  }
  return result;
}
