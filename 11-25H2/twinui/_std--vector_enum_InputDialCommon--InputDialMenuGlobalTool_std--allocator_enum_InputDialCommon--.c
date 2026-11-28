/*
 * XREFs of _std::vector_enum_InputDialCommon::InputDialMenuGlobalTool_std::allocator_enum_InputDialCommon::InputDialMenuGlobalTool___::_Emplace_reallocate_enum_InputDialCommon::InputDialMenuGlobalTool__::_1_::catch$0 @ 0x1803BCA5A
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_enum_InputDialCommon::InputDialMenuGlobalTool_std::allocator_enum_InputDialCommon::InputDialMenuGlobalTool___::_Emplace_reallocate_enum_InputDialCommon::InputDialMenuGlobalTool__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 88), (struct std::nothrow_t *)(4LL * *(_QWORD *)(a2 + 80)));
  throw;
}
