/*
 * XREFs of ??1?$enable_shared_from_this@VComposition@@@std@@IEAA@XZ
 * Callers:
 *     _Composition::_AddNewDevice_::_1_::dtor$3
 *     _Composition::_AddNewDevice_::_1_::dtor$6
 *     _std::_Construct_in_place_Composition_Composition::make_private_wil::com_ptr_t_ID2D1Factory1_wil::err_returncode_policy____::_1_::dtor$0
 *     _std::_Ref_count_obj2_DragTrayShellHostHandler_::_Ref_count_obj2_DragTrayShellHostHandler__enum_DragTrayDataFlags_&__::_1_::dtor$0
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::enable_shared_from_this<Composition>::~enable_shared_from_this<Composition>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decwref(v1);
  }
}
