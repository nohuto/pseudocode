/*
 * XREFs of ??1?$enable_shared_from_this@VComposition@@@std@@IEAA@XZ @ 0x1804C7DF4
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$6 @ 0x180600DA7 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$6.c)
 *     _std::_Construct_in_place_Composition_Composition::make_private_wil::com_ptr_t_ID2D1Factory1_wil::err_returncode_policy____::_1_::dtor$0 @ 0x1806029D6 (_std--_Construct_in_place_Composition_Composition--make_private_wil--com_ptr_t_ID2D1Factory1_wil.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$3 @ 0x18060C0C6 (_Composition--_AddNewDevice_--_1_--dtor$3.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$6 @ 0x18060C0D8 (_Composition--_AddNewDevice_--_1_--dtor$6.c)
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$1 @ 0x18060C687 (_TODRuntime--WorkerState--WorkerState_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::enable_shared_from_this<Composition>::~enable_shared_from_this<Composition>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
