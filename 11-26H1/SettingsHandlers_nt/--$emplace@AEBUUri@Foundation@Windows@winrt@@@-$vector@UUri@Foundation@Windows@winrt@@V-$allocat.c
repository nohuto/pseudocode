/*
 * XREFs of ??$emplace@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@AEBUUri@Foundation@Windows@winrt@@@Z @ 0x18014ECCC
 * Callers:
 *     ?InsertAt@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z @ 0x180163980 (-InsertAt@-$produce@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Wind.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAAEAUUri@Foundation@Windows@winrt@@AEBU2345@@Z @ 0x18014BD34 (--$_Emplace_back_with_unused_capacity@AEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundatio.c)
 *     ??$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUUri@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z @ 0x18014BF34 (--$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundation@Windows@winrt.c)
 */

__int64 **__fastcall std::vector<winrt::Windows::Foundation::Uri>::emplace<winrt::Windows::Foundation::Uri const &>(
        _QWORD *a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // rdi
  __int64 *v8; // rsi
  __int64 v10[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = (__int64 *)a1[1];
  if ( v4 == (__int64 *)a1[2] )
  {
    *a2 = std::vector<winrt::Windows::Foundation::Uri>::_Emplace_reallocate<winrt::Windows::Foundation::Uri const &>(
            a1,
            (__int64)a3,
            a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<winrt::Windows::Foundation::Uri>::_Emplace_back_with_unused_capacity<winrt::Windows::Foundation::Uri const &>(
        (__int64)a1,
        a4);
    }
    else
    {
      v10[0] = *a4;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
      v8 = v4 - 1;
      *v4 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      a1[1] += 8LL;
      while ( v8 != a3 )
        winrt::Windows::Foundation::IUnknown::operator=(--v4, --v8);
      winrt::Windows::Foundation::IUnknown::operator=(a3, v10);
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v10);
    }
    *a2 = a3;
  }
  return a2;
}
