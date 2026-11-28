/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$1 @ 0x1803BDF1F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102CC8 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch_1(
        __int64 a1,
        _QWORD *a2)
{
  InputDialMenuItem *v2; // rbx
  InputDialMenuItem **v3; // rdi

  v2 = (InputDialMenuItem *)a2[17];
  v3 = (InputDialMenuItem **)a2[16];
  std::_Destroy_range<std::allocator<InputDialMenuItem>>((InputDialMenuItem *)((char *)v2 + 168 * a2[19]), *v3);
  *v3 = v2;
  throw;
}
