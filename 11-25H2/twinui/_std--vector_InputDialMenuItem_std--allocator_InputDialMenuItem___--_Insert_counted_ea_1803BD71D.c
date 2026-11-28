/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$2 @ 0x1803BD71D
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A28 (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A88 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023DC3C (--$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdi
  InputDialMenuItem *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 *v7; // rdi
  InputDialMenuItem *v8; // rbx

  v3 = a2[19];
  v4 = (InputDialMenuItem *)a2[17];
  std::_Uninitialized_move<InputDialMenuItem *>((__int64)v4 + 168 * v3, (__int64)v4 + 336 * v3, v4);
  v5 = (__int64)v4 + 168 * v3;
  v6 = (__int64)v4 + 336 * v3;
  v7 = (__int64 *)a2[16];
  std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(v6, *v7, v5);
  v8 = (InputDialMenuItem *)a2[5];
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(v8, (InputDialMenuItem *)*v7);
  *v7 = (__int64)v8;
  throw;
}
