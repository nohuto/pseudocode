/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Emplace_reallocate_InputDialMenuItem_const_&__::_1_::catch$0 @ 0x1803B97B8
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A88 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Emplace_reallocate_InputDialMenuItem_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(
    *(InputDialMenuItem **)(a2 + 112),
    *(InputDialMenuItem **)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(168LL * *(_QWORD *)(a2 + 136)));
  throw;
}
