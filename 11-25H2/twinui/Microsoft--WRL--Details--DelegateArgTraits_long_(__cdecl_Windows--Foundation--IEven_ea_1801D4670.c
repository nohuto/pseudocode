/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_365de650e1ac5599dc266c994eb504c2___1_IInspectable___unsigned_char_::Invoke @ 0x1801D4670
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_365de650e1ac5599dc266c994eb504c2___1_IInspectable___unsigned_char_::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // al
  __int64 v5; // rcx
  char v6; // dl

  v4 = (_BYTE)a3 != 0;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_BYTE *)(v5 + 258);
  if ( *(_QWORD *)(v5 + 240) )
  {
    *(_BYTE *)(v5 + 258) = v4;
    if ( v4 != v6 )
      CEdgeUiManager::_LayoutEdgeUiInputs(v5, 0xBu, a3, a4);
  }
  return 0LL;
}
