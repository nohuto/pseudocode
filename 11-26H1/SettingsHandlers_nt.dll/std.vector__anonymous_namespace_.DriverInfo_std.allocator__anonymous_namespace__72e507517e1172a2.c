/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocation_guard::__Reallocation_guard
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___
 */

void __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocation_guard::__Reallocation_guard(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), 40LL * *(_QWORD *)(a1 + 16));
  }
}
