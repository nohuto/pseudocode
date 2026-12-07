/*
 * XREFs of ??1?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@IEAA@XZ
 * Callers:
 *     _std::_Ref_count_obj2_DragTrayShellHostHandler_::_Ref_count_obj2_DragTrayShellHostHandler__enum_DragTrayDataFlags_&__::_1_::dtor$0
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::enable_shared_from_this<DragTrayShellHostHandler>::~enable_shared_from_this<DragTrayShellHostHandler>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decwref(v1);
  }
}
