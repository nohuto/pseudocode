/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180199390
 * Callers:
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18014B170 (--$make_shared@VComposition@@Umake_private@1@V-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x1802D6B34 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 *     ??1?$enable_shared_from_this@VComposition@@@std@@IEAA@XZ @ 0x180472580 (--1-$enable_shared_from_this@VComposition@@@std@@IEAA@XZ.c)
 *     ??1DragTrayShellHostHandler@@QEAA@XZ @ 0x1804727AC (--1DragTrayShellHostHandler@@QEAA@XZ.c)
 *     winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___ @ 0x18050E504 (winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--Internal--SharedD3DDev.c)
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18050E5B8 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 *     _lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_ @ 0x18050E888 (_lambda_f4b4397869280bf1d048a7a1335ebec4_--__lambda_f4b4397869280bf1d048a7a1335ebec4_.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::_implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___ @ 0x18050E8A8 (winrt--impl--implements_delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Co.c)
 *     ??1Composition@@QEAA@XZ @ 0x18050E920 (--1Composition@@QEAA@XZ.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x18050ECF8 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
}
