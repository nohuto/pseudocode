/*
 * XREFs of ?ReplaceAll@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z @ 0x18017A2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z @ 0x18016F93C (--$_Assign_counted_range@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winr.c)
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ @ 0x1801805D0 (-_Tidy@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        struct winrt::hstring *a3)
{
  __int64 v3; // r10
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v3 = (a1 - 16) & -(__int64)(a1 != 0);
  v5 = 0LL;
  v6 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 40));
  if ( &v5 != (__int128 *)((v3 & -(__int64)(v3 != -40)) + 48) )
  {
    *(_QWORD *)&v5 = *(_QWORD *)((v3 & -(__int64)(v3 != -40)) + 0x30);
    *(_QWORD *)((v3 & -(__int64)(v3 != -40)) + 0x30) = 0LL;
    *((_QWORD *)&v5 + 1) = *(_QWORD *)((v3 & -(__int64)(v3 != -40)) + 0x38);
    *(_QWORD *)((v3 & -(__int64)(v3 != -40)) + 0x38) = 0LL;
    v6 = *(_QWORD *)((v3 & -(__int64)(v3 != -40)) + 0x40);
    *(_QWORD *)((v3 & -(__int64)(v3 != -40)) + 0x40) = 0LL;
  }
  try
  {
    std::vector<winrt::hstring>::_Assign_counted_range<winrt::hstring const *>(
      (void **)((v3 & -(__int64)(v3 != -40)) + 48),
      a3,
      a2);
    std::vector<winrt::hstring>::_Tidy(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}
