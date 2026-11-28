/*
 * XREFs of ?deallocate@?$allocator@UTypeDef@bond@@@std@@QEAAXQEAUTypeDef@bond@@_K@Z @ 0x180061908
 * Callers:
 *     _bond::nullable_bond::TypeDef_void_::new_value_bond::TypeDef_const_&__::_1_::catch$0 @ 0x18027987A (_bond--nullable_bond--TypeDef_void_--new_value_bond--TypeDef_const_-__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<bond::TypeDef>::deallocate(__int64 a1, void *a2)
{
  std::_Deallocate<16>(a2, 0x20uLL);
}
