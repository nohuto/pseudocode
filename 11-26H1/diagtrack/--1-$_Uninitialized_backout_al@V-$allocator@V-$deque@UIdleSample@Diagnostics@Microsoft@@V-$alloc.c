/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1802AABA4
 * Callers:
 *     _std::_Uninitialized_move_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample______std::allocator_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample________::_1_::dtor$0 @ 0x180383FDE (_std--_Uninitialized_move_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::~_Uninitialized_backout_al<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
        void ***a1)
{
  std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(*a1, a1[1]);
}
