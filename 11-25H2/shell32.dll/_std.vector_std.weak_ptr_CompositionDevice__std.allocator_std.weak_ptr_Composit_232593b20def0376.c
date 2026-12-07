/*
 * XREFs of _std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice____::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(*(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 136)));
  throw;
}
