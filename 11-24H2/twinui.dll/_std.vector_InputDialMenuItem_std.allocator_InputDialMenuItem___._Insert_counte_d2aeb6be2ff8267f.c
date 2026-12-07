/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem **v3; // rbx

  v3 = *(InputDialMenuItem ***)(a2 + 128);
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(*(InputDialMenuItem **)(a2 + 152), *v3);
  *v3 = *(InputDialMenuItem **)(a2 + 136);
  throw;
}
