/*
 * XREFs of ??1_Reallocation_guard@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ @ 0x1801565B0
 * Callers:
 *     ??$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUUri@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z @ 0x18014BF34 (--$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundation@Windows@winrt.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18014BBB0 (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 */

void __fastcall std::vector<winrt::Windows::Foundation::Uri>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(
      *(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)(a1 + 24),
      *(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), 8LL * *(_QWORD *)(a1 + 16));
  }
}
