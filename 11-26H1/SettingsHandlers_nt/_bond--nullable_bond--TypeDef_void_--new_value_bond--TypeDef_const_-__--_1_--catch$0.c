/*
 * XREFs of _bond::nullable_bond::TypeDef_void_::new_value_bond::TypeDef_const_&__::_1_::catch$0 @ 0x18027987A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@UTypeDef@bond@@@std@@QEAAXQEAUTypeDef@bond@@_K@Z @ 0x180061908 (-deallocate@-$allocator@UTypeDef@bond@@@std@@QEAAXQEAUTypeDef@bond@@_K@Z.c)
 */

void __fastcall __noreturn bond::nullable_bond::TypeDef_void_::new_value_bond::TypeDef_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<bond::TypeDef>::deallocate(a1, *(void **)(a2 + 48));
  throw;
}
