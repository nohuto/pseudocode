/*
 * XREFs of _std::vector_wil::com_ptr_t_ICondition_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_ICondition_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_ICondition_wil::err_returncode_policy__const_&__::_1_::catch$2 @ 0x1805FF2B9
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x180085F1C (--$_Destroy_range@V-$allocator@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wil::com_ptr_t_ICondition_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_ICondition_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_ICondition_wil::err_returncode_policy__const____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
    *(__int64 **)(a2 + 32),
    *(__int64 **)(a2 + 64));
  std::_Deallocate<16,0>(*(void **)(a2 + 72), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 40)));
  throw;
}
