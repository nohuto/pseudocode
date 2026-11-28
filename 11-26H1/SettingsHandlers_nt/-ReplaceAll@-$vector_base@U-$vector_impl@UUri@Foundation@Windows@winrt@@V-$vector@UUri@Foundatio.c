/*
 * XREFs of ?ReplaceAll@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXU?$array_view@$$CBUUri@Foundation@Windows@winrt@@@2@@Z @ 0x18016A17C
 * Callers:
 *     ?ReplaceAll@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z @ 0x18016A130 (-ReplaceAll@-$produce@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Wi.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Assign_counted_range@PEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAXPEBUUri@Foundation@Windows@winrt@@_K@Z @ 0x18014BAD4 (--$_Assign_counted_range@PEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundation@Windows@win.c)
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18014BBB0 (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri>::ReplaceAll(
        volatile signed __int32 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v3; // rdi
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v4; // rsi
  __int64 v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  _InterlockedIncrement(a1);
  v2 = (__int64)(a1 + 2);
  if ( !a1 )
    v2 = 48LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( &v6 != (__int128 *)v2 )
  {
    v3 = *(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)v2;
    *(_QWORD *)&v6 = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
    v4 = *(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)(v2 + 8);
    *((_QWORD *)&v6 + 1) = v4;
    *(_QWORD *)(v2 + 8) = 0LL;
    v5 = *(_QWORD *)(v2 + 16);
    v7 = v5;
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  std::vector<winrt::Windows::Foundation::Uri>::_Assign_counted_range<winrt::Windows::Foundation::Uri const *>(
    (__int64 *)v2,
    *(_QWORD *)a2,
    *(unsigned int *)(a2 + 8));
  if ( v3 )
  {
    std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(v3, v4);
    std::_Deallocate<16>(v3, (v5 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
