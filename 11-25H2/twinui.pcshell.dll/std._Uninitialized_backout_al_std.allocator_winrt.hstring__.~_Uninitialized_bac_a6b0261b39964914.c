/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_n_winrt::hstring_const___std::allocator_winrt::hstring____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@PEAUhstring@winrt@@PEAU12@@std@@YAXPEAUhstring@winrt@@QEAU12@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<winrt::hstring>>::~_Uninitialized_backout_al<std::allocator<winrt::hstring>>(
        volatile signed __int32 ***a1)
{
  std::_Destroy_range<winrt::hstring *,winrt::hstring *>(*a1, a1[1]);
}
