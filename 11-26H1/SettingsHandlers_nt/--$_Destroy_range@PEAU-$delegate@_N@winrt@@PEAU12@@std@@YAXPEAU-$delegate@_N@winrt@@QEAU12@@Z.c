/*
 * XREFs of ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18014BBB0
 * Callers:
 *     ??$_Assign_counted_range@PEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAXPEBUUri@Foundation@Windows@winrt@@_K@Z @ 0x18014BAD4 (--$_Assign_counted_range@PEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundation@Windows@win.c)
 *     ??$_Uninitialized_copy_n@PEBUUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAPEAUUri@Foundation@Windows@winrt@@PEBU1234@_KPEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z @ 0x18014CB88 (--$_Uninitialized_copy_n@PEBUUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundation@Windows@.c)
 *     ??$_Uninitialized_move@PEAUUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAPEAUUri@Foundation@Windows@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z @ 0x18014CC28 (--$_Uninitialized_move@PEAUUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundation@Windows@wi.c)
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z @ 0x18014F660 (--$make_event_array@U-$delegate@_N@winrt@@@impl@winrt@@YA-AU-$com_ptr@U-$event_array@U-$delegate.c)
 *     ??1?$removed_values@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@X@impl@winrt@@QEAA@XZ @ 0x1801557D4 (--1-$removed_values@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Wind.c)
 *     ??1?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UEAA@XZ @ 0x180155AD0 (--1-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Windows@winrt@@V-$allo.c)
 *     ??1_Reallocation_guard@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ @ 0x1801565B0 (--1_Reallocation_guard@-$vector@UUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundation@Wind.c)
 *     ?Clear@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHXZ @ 0x180159B70 (-Clear@-$produce@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Windows.c)
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1 @ 0x180163A30 (LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1.c)
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXU?$array_view@$$CBUUri@Foundation@Windows@winrt@@@2@@Z @ 0x18016A17C (-ReplaceAll@-$vector_base@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundatio.c)
 *     ?_Change_array@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAXQEAUUri@Foundation@Windows@winrt@@_K1@Z @ 0x18016E830 (-_Change_array@-$vector@UUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundation@Windows@winr.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAX_K@Z @ 0x18016E8A4 (-_Clear_and_reserve_geometric@-$vector@UUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundati.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180173450 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(
        _lambda_12ef4a55c56a96ec7ad58335194b061f_ *this,
        _lambda_12ef4a55c56a96ec7ad58335194b061f_ *a2)
{
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(v3);
      v3 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)((char *)v3 + 8);
    }
    while ( v3 != a2 );
  }
}
