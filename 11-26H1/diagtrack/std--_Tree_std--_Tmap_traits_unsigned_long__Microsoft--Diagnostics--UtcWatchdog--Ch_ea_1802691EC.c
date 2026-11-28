/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::max_size @ 0x1802691EC
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Check_grow_by_1 @ 0x180267720 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180267720.c)
 * Callees:
 *     ??$min@_K@std@@YAAEB_KAEB_K0@Z @ 0x1801322F8 (--$min@_K@std@@YAAEB_KAEB_K0@Z.c)
 *     ??$_Max_limit@_J@std@@YA_JXZ @ 0x18022A0D8 (--$_Max_limit@_J@std@@YA_JXZ.c)
 */

__int64 __fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::max_size(
        __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v3[4]; // [rsp+38h] [rbp-20h] BYREF

  v3[1] = a1;
  v2 = 0x2E8BA2E8BA2E8BALL;
  v3[0] = std::_Max_limit<__int64>();
  return *std::min<unsigned __int64>(v3, &v2);
}
