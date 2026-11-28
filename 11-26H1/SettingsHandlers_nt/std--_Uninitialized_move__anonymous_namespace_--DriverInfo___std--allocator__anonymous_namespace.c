/*
 * XREFs of std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002ACB4
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x180029000 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo__.c)
 * Callees:
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x1800289DC (std--_Destroy_range_std--allocator__anonymous_namespace_--DriverInfo___.c)
 *     std::_Default_allocator_traits_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_ @ 0x18002B104 (std--_Default_allocator_traits_std--allocator__anonymous_namespace_--DriverInfo___--construct__a.c)
 */

__int64 __fastcall std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r10

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(
        a1,
        a3,
        v4);
      a3 += 40LL;
      v4 = v5 + 40;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(a3, a3);
  return a3;
}
