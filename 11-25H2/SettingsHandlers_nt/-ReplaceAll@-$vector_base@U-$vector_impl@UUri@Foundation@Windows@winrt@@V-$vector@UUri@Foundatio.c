/*
 * XREFs of ?ReplaceAll@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXU?$array_view@$$CBUUri@Foundation@Windows@winrt@@@2@@Z @ 0x1801C481C
 * Callers:
 *     ?ReplaceAll@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z @ 0x1801C47D0 (-ReplaceAll@-$produce@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Wi.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Assign_counted_range@PEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAXPEBUUri@Foundation@Windows@winrt@@_K@Z @ 0x1801A250C (--$_Assign_counted_range@PEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundation@Windows@win.c)
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x1801A25E8 (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri>::ReplaceAll(
        volatile signed __int32 *a1,
        __int64 a2)
{
  __int64 v3; // rax
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v4; // rdi
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  _InterlockedIncrement(a1);
  v3 = (__int64)(a1 + 2);
  if ( !a1 )
    v3 = 48LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( &v8 != (__int128 *)v3 )
  {
    v4 = *(winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **)v3;
    *(_QWORD *)&v8 = *(_QWORD *)v3;
    *(_QWORD *)v3 = 0LL;
    v5 = *(winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **)(v3 + 8);
    *((_QWORD *)&v8 + 1) = v5;
    *(_QWORD *)(v3 + 8) = 0LL;
    v6 = *(_QWORD *)(v3 + 16);
    v9 = v6;
    *(_QWORD *)(v3 + 16) = 0LL;
  }
  v7 = (__int64)(a1 + 2);
  if ( !a1 )
    v7 = 48LL;
  std::vector<winrt::Windows::Foundation::Uri>::_Assign_counted_range<winrt::Windows::Foundation::Uri const *>(
    (__int64 *)v7,
    *(_QWORD *)a2,
    *(unsigned int *)(a2 + 8));
  if ( v4 )
  {
    std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(v4, v5);
    std::_Deallocate<16,0>(v4, (v6 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
