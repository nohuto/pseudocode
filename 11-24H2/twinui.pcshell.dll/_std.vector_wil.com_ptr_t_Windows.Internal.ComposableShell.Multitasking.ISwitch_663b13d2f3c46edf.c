/*
 * XREFs of _std::vector_wil::com_ptr_t_Windows::Internal::ComposableShell::Multitasking::ISwitchItem_wil::err_exception_policy__std::allocator_wil::com_ptr_t_Windows::Internal::ComposableShell::Multitasking::ISwitchItem_wil::err_exception_policy_____::_Emplace_reallocate_wil::com_ptr_t_Windows::Internal::ComposableShell::Multitasking::ISwitchItem_wil::err_exception_policy__const_&__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_wil::com_ptr_t_Windows::Internal::ComposableShell::Multitasking::ISwitchItem_wil::err_exception_policy__std::allocator_wil::com_ptr_t_Windows::Internal::ComposableShell::Multitasking::ISwitchItem_wil::err_exception_policy_____::_Emplace_reallocate_wil::com_ptr_t_Windows::Internal::ComposableShell::Multitasking::ISwitchItem_wil::err_exception_policy__const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>>(
    *(volatile signed __int32 ***)(a2 + 112),
    *(volatile signed __int32 ***)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 120)));
  throw;
}
