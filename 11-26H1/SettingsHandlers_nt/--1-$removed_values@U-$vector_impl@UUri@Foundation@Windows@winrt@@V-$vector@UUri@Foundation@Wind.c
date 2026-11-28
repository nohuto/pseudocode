/*
 * XREFs of ??1?$removed_values@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@X@impl@winrt@@QEAA@XZ @ 0x1801557D4
 * Callers:
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$8 @ 0x180282038 (_LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1_--_1_--dtor$8.c)
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::Windows::Foundation::Uri_std::vector_winrt::Windows::Foundation::Uri_std::allocator_winrt::Windows::Foundation::Uri____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Uri_::ReplaceAll_::_1_::dtor$0 @ 0x180283C07 (_winrt--vector_base_winrt--impl--vector_impl_winrt--Windows--Foundation--Uri_std--v_ea_180283C07.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18014BBB0 (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 */

void __fastcall winrt::impl::removed_values<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,void>::~removed_values<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,void>(
        __int64 a1)
{
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v2; // rcx

  v2 = *(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)a1;
  if ( v2 )
  {
    std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(
      v2,
      *(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
